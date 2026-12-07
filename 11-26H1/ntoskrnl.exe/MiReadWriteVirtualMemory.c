/*
 * XREFs of MiReadWriteVirtualMemory
 * Callers:
 *     DifNtReadVirtualMemoryExWrapper
 *     NtReadVirtualMemory
 *     NtReadVirtualMemoryEx
 *     NtWriteVirtualMemory
 * Callees:
 *     EtwTiLogReadWriteVm
 *     MiCopyVirtualMemory
 *     MiModeCopyExceptionFilterEx
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsIsProcessLoggingEnabled
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MiReadWriteVirtualMemory(
        ULONG_PTR a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7)
{
  char v8; // si
  unsigned int v9; // r12d
  char PreviousMode; // r13
  unsigned __int64 v11; // rax
  __int64 *v13; // rdi
  __int64 ULong64FromUser; // rax
  __int64 v15; // r15
  int v16; // ebx
  struct _KTHREAD *Process; // r10
  _KPROCESS *v18; // r14
  void *v19; // rsi
  int v20; // eax
  __int64 v21; // r10
  unsigned __int64 v22; // rax
  char v23; // [rsp+38h] [rbp-60h]
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  PVOID Object; // [rsp+50h] [rbp-48h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-40h]
  ULONG_PTR BugCheckParameter1; // [rsp+A0h] [rbp+8h]

  BugCheckParameter1 = a1;
  Object = 0LL;
  v8 = a7;
  if ( (a7 & 0xFFFFFFFC) != 0 )
  {
    return 3221225485LL;
  }
  if ( (a7 & 1) != 0 )
  {
    if ( (a7 & 2) == 0 )
    {
      v9 = a6;
      if ( (_DWORD)a6 != 16 )
      {
        return 3221225485LL;
      }
      goto LABEL_6;
    }
    return 3221225485LL;
  }
  v9 = a6;
  if ( (a7 & 2) == 0 )
  {
    if ( (_DWORD)a6 == 16 )
    {
      v8 = a7 | 1;
    }
    goto LABEL_6;
  }
  if ( (_DWORD)a6 != 16 )
  {
    return 3221225485LL;
  }
LABEL_6:
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v11 = a2 + a4;
    if ( a2 + a4 <= a2 )
    {
      if ( a4 || v11 >= 0x7FFFFFFF0000LL )
      {
        return 3221225477LL;
      }
    }
    else if ( v11 > 0x7FFFFFFF0000LL )
    {
      return 3221225477LL;
    }
    v22 = a3 + a4;
    if ( a3 + a4 <= a3 )
    {
      if ( a4 || v22 >= 0x7FFFFFFF0000LL )
      {
        return 3221225477LL;
      }
    }
    else if ( v22 > 0x7FFFFFFF0000LL )
    {
      return 3221225477LL;
    }
    v13 = a5;
    if ( a5 )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)a5);
      RtlWriteULong64ToUser(a5, ULong64FromUser);
    }
    a1 = BugCheckParameter1;
  }
  else
  {
    v13 = a5;
  }
  v15 = 0LL;
  v24 = 0LL;
  v16 = 0;
  if ( a4 )
  {
    v16 = ObpReferenceObjectByHandleWithTag(a1, v9, (__int64)PsProcessType, PreviousMode, 'mVmM', &Object, 0LL, 0LL);
    if ( v16 >= 0 )
    {
      Process = (struct _KTHREAD *)CurrentThread->ApcState.Process;
      CurrentThread = Process;
      v18 = (_KPROCESS *)Object;
      if ( (*((_BYTE *)Object + 368) & 1) == 0 || Process == Object || *((_QWORD *)Object + 97) )
      {
        if ( v9 == 16 )
        {
          v23 = v8;
          v19 = (void *)a2;
          v20 = MiCopyVirtualMemory((__int64)Object, a2, (__int64)Process, a3, a4, PreviousMode, &v24, v23);
        }
        else
        {
          v19 = (void *)a2;
          v20 = MiCopyVirtualMemory((__int64)Process, a3, (__int64)Object, a2, a4, PreviousMode, &v24, 0);
        }
        v16 = v20;
        v15 = v24;
        Process = CurrentThread;
      }
      else
      {
        v16 = -1073741819;
        v19 = (void *)a2;
      }
      if ( PsIsProcessLoggingEnabled((__int64)Process, (__int64)v18, v9) )
      {
        EtwTiLogReadWriteVm(v16, v21, v18, v9, v19, v15);
      }
      ObfDereferenceObjectWithTag(v18, 'mVmM');
    }
  }
  if ( v13 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(v13, v15);
    }
    else
    {
      *v13 = v15;
    }
  }
  return (unsigned int)v16;
}
