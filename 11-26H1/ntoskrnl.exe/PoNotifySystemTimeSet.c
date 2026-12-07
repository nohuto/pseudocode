/*
 * XREFs of PoNotifySystemTimeSet
 * Callers:
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     NtSetSystemTime
 *     Phase1InitializationDiscard
 * Callees:
 *     EtwTraceSystemTimeChange
 *     ExNotifyWithProcessing
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PopCheckForWork
 *     PopGetPolicyWorker
 *     PopSstDiagAddResumeTimestampAdjustment
 *     PpmConvertTime
 */

void __fastcall PoNotifySystemTimeSet(__int64 *a1, __int64 *a2, int a3, _QWORD *a4, int a5, int a6, unsigned __int8 a7)
{
  int v7; // ebp
  __int64 *v10; // r11
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // edx
  unsigned __int8 CurrentIrql; // bl

  v7 = ExpRealTimeIsUniversal;
  v10 = a2;
  if ( a3 == 2 )
  {
    v12 = *a1;
    if ( v12 > *a2 )
    {
      v13 = PpmConvertTime(v12 - *a2, 0x989680uLL, PopQpcFrequency);
      PopSstDiagAddResumeTimestampAdjustment(v13);
    }
  }
  if ( PsWin32CalloutsEstablished )
  {
    PopTimeChangeInfo = *a1;
    qword_140F14428 = *v10;
    EtwTraceSystemTimeChange(a1, v10, a3, a4, a5, v7, a7);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
    }
    ExNotifyWithProcessing(ExCbSetSystemTime, 0LL, 0LL, 0LL);
    PopGetPolicyWorker(16);
    PopCheckForWork();
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
