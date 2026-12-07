/*
 * XREFs of PoShutdownBugCheck
 * Callers:
 *     ExpSystemErrorHandler2
 *     PopInitializeHibernateGlobals
 * Callees:
 *     IoConfigureCrashDump
 *     KeDelayExecutionThread
 *     memset_0
 *     PopInternalAddToDumpFile
 *     PsGetCurrentThreadId
 *     PsGetCurrentThreadProcessId
 *     ZwInitiatePowerAction
 */

void __fastcall __noreturn PoShutdownBugCheck(
        char a1,
        ULONG a2,
        ULONG_PTR a3,
        ULONG_PTR a4,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a6)
{
  SIZE_T v10; // r9
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  unsigned __int64 CurrentThreadProcessId; // rax
  ULONG_PTR v14; // rdi
  ULONG_PTR BugCheckParameter4; // rbx
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-39h] BYREF
  _KPROCESS *Process; // [rsp+38h] [rbp-31h]
  HANDLE CurrentThreadId; // [rsp+40h] [rbp-29h]
  unsigned __int64 v19; // [rsp+48h] [rbp-21h]
  ULONG v20; // [rsp+50h] [rbp-19h]
  ULONG_PTR v21; // [rsp+58h] [rbp-11h]
  ULONG_PTR v22; // [rsp+60h] [rbp-9h]
  ULONG_PTR v23; // [rsp+68h] [rbp-1h]
  ULONG_PTR v24; // [rsp+70h] [rbp+7h]
  LARGE_INTEGER Interval; // [rsp+D0h] [rbp+67h] BYREF

  memset_0(&CurrentThread, 0, 0x48uLL);
  if ( PopCriticalShutdownInProgress )
  {
    Interval.QuadPart = -300000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  PopInternalAddToDumpFile(0LL, 0, 0LL, v10);
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !a1 )
  {
    Process = 0LL;
    IoConfigureCrashDump(0LL, 0LL, v11, v12);
  }
  CurrentThread = KeGetCurrentThread();
  CurrentThreadId = PsGetCurrentThreadId();
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v14 = BugCheckParameter3;
  BugCheckParameter4 = a6;
  v19 = CurrentThreadProcessId;
  v20 = a2;
  v21 = a3;
  v22 = a4;
  v23 = BugCheckParameter3;
  v24 = a6;
  *(_QWORD *)&qword_140F11160 = &CurrentThread;
  ZwInitiatePowerAction(PowerActionShutdownReset, PowerSystemSleeping3, 0xC0000004, 0);
  KeBugCheckEx(a2, a3, a4, v14, BugCheckParameter4);
}
