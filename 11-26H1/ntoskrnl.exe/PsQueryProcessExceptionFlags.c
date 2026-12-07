/*
 * XREFs of PsQueryProcessExceptionFlags
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     RtlReadULongFromUser
 */

__int64 __fastcall PsQueryProcessExceptionFlags(ULONG_PTR BugCheckParameter1, int a2, int *a3)
{
  int v5; // edi
  int v6; // r15d
  struct _KTHREAD *CurrentThread; // r14
  unsigned int v8; // ebx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int *v12; // rcx
  char ULongFromUser; // r12
  _OWORD v15[3]; // [rsp+58h] [rbp-60h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    return 3221225712LL;
  }
  v5 = 0;
  if ( !*(_QWORD *)(BugCheckParameter1 + 736) )
  {
    return 3221225711LL;
  }
  v6 = a2 & 1;
  if ( (a2 & 1) != 0 && !*(_QWORD *)(BugCheckParameter1 + 784) )
  {
    return 3221225711LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process == (_KPROCESS *)BugCheckParameter1 )
  {
    v8 = 0;
    if ( CurrentThread->Process != (_KPROCESS *)BugCheckParameter1 )
    {
      v8 = 2;
    }
    if ( v8 < 2 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    v8 = 3;
  }
  --CurrentThread->KernelApcDisable;
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488)) )
  {
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    return 3221225738LL;
  }
LABEL_13:
  if ( (v8 & 1) != 0 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v15);
  }
  if ( v6 )
  {
    v9 = *(__int64 **)(BugCheckParameter1 + 784);
    if ( !v9 || *(_WORD *)(BugCheckParameter1 + 1772) != 0x8664 )
    {
      v11 = 0LL;
      if ( v9 )
      {
        v11 = *v9;
      }
      v12 = (unsigned int *)(v11 + 40);
      goto LABEL_24;
    }
    v10 = *v9;
  }
  else
  {
    v10 = *(_QWORD *)(BugCheckParameter1 + 736);
  }
  v12 = (unsigned int *)(v10 + 80);
LABEL_24:
  ULongFromUser = RtlReadULongFromUser(v12);
  if ( (v8 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64)v15, 0);
  }
  if ( v8 >= 2 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  *a3 = 0;
  if ( (ULongFromUser & 4) != 0 )
  {
    *a3 = 1;
    v5 = 1;
  }
  if ( (ULongFromUser & 8) != 0 )
  {
    *a3 = v5 | 2;
  }
  return 0LL;
}
