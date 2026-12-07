/*
 * XREFs of ??1MLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

void __fastcall MLOCKOBJ::~MLOCKOBJ(MLOCKOBJ *this)
{
  __int64 SessionState; // rax
  __int64 v2; // r8

  if ( *(_DWORD *)this )
  {
    SessionState = W32GetSessionState(this);
    GreReleaseSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(
      *(_QWORD *)(SessionState + 88),
      (_ERESOURCE *)(**(_QWORD **)(SessionState + 88) + 1512LL),
      v2);
  }
}
