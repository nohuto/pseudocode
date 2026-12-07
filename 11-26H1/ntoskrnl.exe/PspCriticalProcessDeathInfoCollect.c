/*
 * XREFs of PspCriticalProcessDeathInfoCollect
 * Callers:
 *     PspCatchCriticalBreak
 * Callees:
 *     KeInitializeTriageDumpDataArray
 *     KeRegisterBugCheckReasonCallback
 *     memset_0
 *     PspCriticalProcessDeathInfoCollectScheduleApc
 */

BOOLEAN __fastcall PspCriticalProcessDeathInfoCollect(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  memset_0((void *)a3, 0, 0x20C0uLL);
  KeInitializeTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)(a3 + 48), 0x2090u);
  memset_0(a4, 0, 0x88uLL);
  *a4 = 1129333809;
  a4[1] = 136;
  *((_QWORD *)a4 + 6) = a3;
  a4[30] = a2;
  if ( a1 )
  {
    *((_QWORD *)a4 + 7) = a1;
    PspCriticalProcessDeathInfoCollectScheduleApc((__int64)a4);
  }
  return KeRegisterBugCheckReasonCallback(
           (PKBUGCHECK_REASON_CALLBACK_RECORD)a3,
           PspCriticalProcessDeathBugcheckCallback,
           KbCallbackTriageDumpData,
           (PUCHAR)"CriticalProcessDeath");
}
