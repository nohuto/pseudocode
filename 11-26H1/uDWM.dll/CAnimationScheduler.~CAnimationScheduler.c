/*
 * XREFs of ??1CAnimationScheduler@@QEAA@XZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??1CWindowPropertyTracker@@QEAA@XZ
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?StopTrackingAllWindows@CWindowPropertyTracker@@QEAAXXZ
 */

void __fastcall CAnimationScheduler::~CAnimationScheduler(CAnimationScheduler *this)
{
  __int64 i; // rdi
  CStoryboard *v3; // rcx

  *(_QWORD *)this = &CAnimationScheduler::`vftable'{for `IAnimationListener'};
  *((_QWORD *)this + 1) = &CAnimationScheduler::`vftable'{for `IAnimationClockEventListener'};
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
  {
    v3 = *(CStoryboard **)(*((_QWORD *)this + 2) + 8 * i);
    if ( v3 )
    {
      CStoryboard::Release(v3);
    }
  }
  CWindowPropertyTracker::StopTrackingAllWindows((CAnimationScheduler *)((char *)this + 48));
  CWindowPropertyTracker::~CWindowPropertyTracker((CAnimationScheduler *)((char *)this + 48));
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 2);
}
