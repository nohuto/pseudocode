/*
 * XREFs of PsSetProcessTelemetryAppState
 * Callers:
 *     DbgkForwardException
 *     EtwpPsProvProcessEnumCallback
 *     PspExitProcess
 *     PsSetProcessFaultInformation
 * Callees:
 *     EtwTraceAppStateChange
 *     PsGetProcessDeepFreezeStats
 *     PspLockProcessExclusive
 *     PspUnlockProcessExclusive
 */

__int64 __fastcall PsSetProcessTelemetryAppState(PEPROCESS Process, int a2)
{
  struct _KTHREAD *CurrentThread; // r12
  __int64 v5; // r13
  unsigned int v6; // esi
  __int64 v7; // r14
  unsigned __int64 ReadyTime; // rcx
  __int64 v9; // r15
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-49h] BYREF
  __int128 v14; // [rsp+30h] [rbp-39h]
  _QWORD v15[2]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 UserTime; // [rsp+50h] [rbp-19h]
  __int64 v17; // [rsp+58h] [rbp-11h]
  __int64 v18; // [rsp+60h] [rbp-9h]
  __int64 v19; // [rsp+68h] [rbp-1h]
  int v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+74h] [rbp+Bh]

  CurrentThread = KeGetCurrentThread();
  UserTime = 0LL;
  v13 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  v20 = 0;
  do
  {
    PsGetProcessDeepFreezeStats((__int64)Process, &v13);
    v5 = *((_QWORD *)&v13 + 1);
    v6 = 0;
    v7 = *((_QWORD *)&v13 + 1) - (unsigned __int64)Process[3].SchedulingGroup - v14;
    PspLockProcessExclusive((__int64)Process, (__int64)CurrentThread);
    ReadyTime = Process[3].ReadyTime;
    v9 = v13;
    v10 = ReadyTime >> 61;
    if ( ReadyTime >> 61 != 3 && Process[3].UserTime <= (unsigned __int64)v13 )
    {
      UserTime = Process[3].UserTime;
      v11 = ReadyTime & 0x1FFFFFFFFFFFFFFFLL;
      v20 = v10;
      v17 = v11;
      if ( a2 == 5 && v10 == 1 )
      {
        a2 = 6;
      }
      v6 = 1;
      Process[3].UserTime = v13;
      Process[3].ReadyTime = v7 ^ (v7 ^ (v11 | ((__int64)a2 << 61))) & 0xE000000000000000uLL;
    }
    PspUnlockProcessExclusive((__int64)Process, (__int64)CurrentThread);
  }
  while ( Process[3].ReadyTime >> 61 != 3 && !v6 );
  if ( v6 )
  {
    v19 = v14;
    v15[0] = v9;
    v15[1] = v5;
    v18 = v7;
    v21 = a2;
    EtwTraceAppStateChange(Process, (__int64)v15);
  }
  return v6;
}
