/*
 * XREFs of MiInjectThreadForHotPatch
 * Callers:
 *     MiHotPatchProcess
 * Callees:
 *     _tlgKeywordOn
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeWaitForSingleObject
 *     MiLogHotPatchOperationStatus
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetThreadExitStatus
 *     ZwClose
 *     ZwCreateThreadEx
 */

__int64 __fastcall MiInjectThreadForHotPatch(UNICODE_STRING *Argument, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  struct _KTHREAD *v7; // rdi
  _EX_RUNDOWN_REF *p_Blink; // r14
  BOOLEAN v9; // al
  int v10; // esi
  NTSTATUS v11; // eax
  int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // r10
  HANDLE ThreadHandle; // [rsp+60h] [rbp-68h] BYREF
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-58h] BYREF
  PVOID Object; // [rsp+E8h] [rbp+20h] BYREF

  v3 = 0;
  memset(&ObjectAttributes, 0, 44);
  Timeout.QuadPart = 0LL;
  ThreadHandle = 0LL;
  Object = 0LL;
  v7 = 0LL;
  p_Blink = (_EX_RUNDOWN_REF *)&KeGetCurrentThread()->ApcState.Process[1].ProfileListHead.Blink;
  v9 = ExAcquireRundownProtection_0(p_Blink);
  v10 = v9;
  if ( v9 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = ZwCreateThreadEx(
            &ThreadHandle,
            0x1FFFFFu,
            &ObjectAttributes,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            qword_140FC2600,
            Argument,
            0,
            0LL,
            0LL,
            0LL,
            0LL);
    if ( v11 >= 0 )
    {
      v12 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ThreadHandle,
              0x1FFFFFu,
              (__int64)PsThreadType,
              0,
              'pHmM',
              &Object,
              0LL,
              0LL);
      if ( v12 >= 0 )
      {
        ExReleaseRundownProtection_0(p_Blink);
        v7 = (struct _KTHREAD *)Object;
        v10 = 0;
        if ( !*((_BYTE *)Object + 644) && (*((_DWORD *)Object + 30) & 0x4000) == 0 )
        {
          Timeout.QuadPart = -100000000LL;
          if ( KeWaitForSingleObject(Object, WrKernel, 0, 0, &Timeout) != STATUS_TIMEOUT
            && PsGetThreadExitStatus(v7) >= 0 )
          {
            goto LABEL_17;
          }
        }
      }
      else
      {
        v7 = (struct _KTHREAD *)Object;
        v3 = v12;
      }
    }
    else
    {
      v3 = v11;
    }
    if ( *(_QWORD *)&qword_140E369A0
      && **(_DWORD **)&qword_140E369A0
      && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
    {
      MiLogHotPatchOperationStatus(v14, a2, a3, Argument, v13, 3);
    }
  }
  else
  {
    v3 = -1073741558;
  }
  if ( v10 )
  {
    ExReleaseRundownProtection_0(p_Blink);
  }
LABEL_17:
  if ( ThreadHandle )
  {
    ZwClose(ThreadHandle);
  }
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'pHmM');
  }
  return v3;
}
