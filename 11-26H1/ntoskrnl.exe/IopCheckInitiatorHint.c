/*
 * XREFs of IopCheckInitiatorHint
 * Callers:
 *     IopAllocRealFileObject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetInitiatorProcess
 *     IopAllocateFileObjectExtension
 *     IopSetFileObjectExtensionFlag
 *     IopSetTypeSpecificFoExtension
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlIsSandboxedToken
 *     RtlReadULong64FromUser
 */

__int64 __fastcall IopCheckInitiatorHint(__int64 a1, struct _FILE_OBJECT *a2)
{
  int FileObjectExtension; // ebx
  struct _KTHREAD *CurrentThread; // r8
  void *Teb; // rdi
  __int64 v8; // rax
  char v9; // r15
  struct _KPROCESS *v10; // rdi
  _QWORD *v11; // rsi
  PVOID v12; // rbx
  _QWORD *v13; // r8
  PVOID Pool2; // r8
  __int64 ULong64FromUser; // [rsp+38h] [rbp-50h]
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF

  FileObjectExtension = 0;
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
  {
    Teb = 0LL;
  }
  else
  {
    Teb = CurrentThread->Teb;
  }
  ULong64FromUser = RtlReadULong64FromUser((__int64)Teb + 72);
  if ( (ULong64FromUser | 1) != RtlReadULong64FromUser((__int64)Teb + 2016) )
  {
    return (unsigned int)FileObjectExtension;
  }
  if ( RtlIsSandboxedToken(0LL, KeGetCurrentThread()->PreviousMode) )
  {
    return (unsigned int)FileObjectExtension;
  }
  v8 = RtlReadULong64FromUser((__int64)Teb + 2008);
  v9 = v8 & 1;
  Object = 0LL;
  FileObjectExtension = ObReferenceObjectByHandle(
                          (HANDLE)(v8 & 0xFFFFFFFFFFFFFFFEuLL),
                          1u,
                          (POBJECT_TYPE)PsProcessType,
                          1,
                          &Object,
                          0LL);
  if ( FileObjectExtension < 0 )
  {
    return (unsigned int)FileObjectExtension;
  }
  v10 = (struct _KPROCESS *)Object;
  v11 = 0LL;
  Object = 0LL;
  FileObjectExtension = IopAllocateFileObjectExtension((PFILE_OBJECT)a1, (__int64 **)&Object, 0);
  if ( FileObjectExtension >= 0 )
  {
    v12 = Object;
    v13 = (_QWORD *)*((_QWORD *)Object + 2);
    if ( v13 )
    {
LABEL_11:
      v11 = v13;
      FileObjectExtension = 0;
      goto LABEL_14;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'EFoI');
    if ( Pool2 )
    {
      if ( (int)IopSetTypeSpecificFoExtension((__int64)v12, 1u, (signed __int64)Pool2) < 0 )
      {
        ExFreePoolWithTag(v13, 0);
        v13 = *(_QWORD **)(a1 + 208);
        if ( v13 )
        {
          v13 = (_QWORD *)v13[2];
        }
      }
      goto LABEL_11;
    }
    FileObjectExtension = -1073741670;
  }
LABEL_14:
  if ( FileObjectExtension >= 0 )
  {
    if ( a2 && IoGetInitiatorProcess(a2) != v10 )
    {
      FileObjectExtension = -1073741811;
      ObfDereferenceObjectWithTag(v10, 'tlfD');
    }
    if ( FileObjectExtension >= 0 )
    {
      v11[1] = v10;
      if ( v9 )
      {
        *(_DWORD *)(a1 + 80) |= 0x20000000u;
        IopSetFileObjectExtensionFlag((PFILE_OBJECT)a1, 8u);
      }
    }
  }
  else
  {
    ObfDereferenceObjectWithTag(v10, 'tlfD');
  }
  return (unsigned int)FileObjectExtension;
}
