/*
 * XREFs of PspSetCpuRateControlJobPostCallback
 * Callers:
 *     <none>
 * Callees:
 *     PspGetNextJobProcess
 *     PspSetProcessSchedulingGroup
 */

__int64 __fastcall PspSetCpuRateControlJobPostCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  _KSCHEDULING_GROUP *v4; // rdi
  void *v5; // r9
  _QWORD *NextJobProcess; // rax
  _QWORD *v7; // rbx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]

  v10 = 0LL;
  v2 = a1;
  v9 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v4 = (_KSCHEDULING_GROUP *)((a2 + 128) & -(__int64)(a2 != 0));
  v5 = 0LL;
  while ( 1 )
  {
    NextJobProcess = PspGetNextJobProcess((PESILO)a1, (__int64)CurrentThread, &v9, v5);
    v7 = NextJobProcess;
    if ( !NextJobProcess )
    {
      break;
    }
    PspSetProcessSchedulingGroup((__int64)NextJobProcess, v4);
    v5 = v7;
    a1 = v2;
  }
  return 0LL;
}
