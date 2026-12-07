/*
 * XREFs of xxxSleepThread2
 * Callers:
 *     NtUserRealWaitMessageEx
 *     NtUserWaitMessage
 *     xxxIsDragging
 *     xxxRealDefWindowProc
 *     xxxRealInternalGetMessage
 *     xxxSleepThread
 *     xxxWaitMessageEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 __fastcall xxxSleepThread2(unsigned int a1, unsigned int a2, int a3, int a4, enum SLEEP_STATUS *a5)
{
  int v5; // edi
  unsigned int v10; // ebx

  v5 = 0;
  if ( (a1 & 7) == 7 || (a1 & 6) != 0 && *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 128LL) )
  {
    v5 = 1;
    xxxUpdateInputHangInfo(0LL, 0LL);
  }
  v10 = xxxRealSleepThread(a1, a2, a3, a4, a5);
  if ( v5 )
  {
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  return v10;
}
