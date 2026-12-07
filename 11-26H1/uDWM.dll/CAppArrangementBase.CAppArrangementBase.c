/*
 * XREFs of ??0CAppArrangementBase@@IEAA@_N@Z
 * Callers:
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 * Callees:
 *     ??0CGroupingStoryboard@@QEAA@_N@Z
 */

CAppArrangementBase *__fastcall CAppArrangementBase::CAppArrangementBase(CAppArrangementBase *this)
{
  __int64 v1; // rcx

  CGroupingStoryboard::CGroupingStoryboard(this);
  *(_QWORD *)(v1 + 16) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  *(_QWORD *)v1 = &CAppArrangementBase::`vftable'{for `CBaseObject'};
  *(_QWORD *)(v1 + 152) = 0LL;
  *(_QWORD *)(v1 + 160) = 0LL;
  *(_QWORD *)(v1 + 168) = 0LL;
  *(_DWORD *)(v1 + 176) = 0;
  return (CAppArrangementBase *)v1;
}
