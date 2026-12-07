/*
 * XREFs of sub_140D0FBB0
 * Callers:
 *     sub_140A7588C
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     KeQueryTimeIncrement
 */

unsigned __int64 sub_140D0FBB0()
{
  signed __int64 v0; // rcx
  unsigned __int64 result; // rax

  KiInitializeMutant(&Mutex, 0, 0, 0LL);
  stru_140EF5280.Header.Size = 6;
  LOWORD(stru_140EF5280.Header.Lock) = 0;
  stru_140EF5280.Header.SignalState = 0;
  stru_140EF5280.Header.WaitListHead.Blink = &stru_140EF5280.Header.WaitListHead;
  stru_140EF5280.Header.WaitListHead.Flink = &stru_140EF5280.Header.WaitListHead;
  v0 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  result = (unsigned __int64)((unsigned __int128)(v0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 63;
  qword_140FD7148 = v0 / 10000;
  g_qwSystemInitTime = v0 / 10000;
  return result;
}
