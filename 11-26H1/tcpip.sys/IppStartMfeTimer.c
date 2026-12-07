/*
 * XREFs of IppStartMfeTimer
 * Callers:
 *     IppCommitSetAllMfeParameters
 *     IppInsertMfeUnderLock
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     TtStartTimerEx
 *     TtStopTimer
 */

void __fastcall IppStartMfeTimer(__int64 a1)
{
  _QWORD *v1; // rbx
  int v2; // esi
  __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  unsigned int started; // eax

  v1 = (_QWORD *)(a1 + 64);
  v2 = 360;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 808LL);
  if ( *(_DWORD *)(a1 + 88) )
  {
    v2 = *(_DWORD *)(a1 + 88);
  }
  if ( (_QWORD *)*v1 != v1 )
  {
    TtStopTimer(*(_QWORD *)(v3 + 32), (__int64)v1);
  }
  v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  started = TtStartTimerEx(*(_QWORD *)(v3 + 32), (__int64)v1, v4, v2);
  if ( started )
  {
    IppTimerUpdateNextExpirationTick(v4, started);
  }
}
