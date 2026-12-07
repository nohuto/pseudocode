/*
 * XREFs of ??0CGroupingStoryboard@@QEAA@_N@Z
 * Callers:
 *     ??0CAppArrangementBase@@IEAA@_N@Z
 *     ??0CLaunchSwitchBase@@QEAA@XZ
 * Callees:
 *     ??0CStoryboard@@IEAA@_N@Z
 */

CGroupingStoryboard *__fastcall CGroupingStoryboard::CGroupingStoryboard(CGroupingStoryboard *this)
{
  CGroupingStoryboard *v1; // rcx

  CStoryboard::CStoryboard(this);
  *((_QWORD *)v1 + 2) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  *(_QWORD *)v1 = &CGroupingStoryboard::`vftable'{for `CBaseObject'};
  *((_QWORD *)v1 + 16) = 0LL;
  *((_QWORD *)v1 + 17) = 0LL;
  *((_QWORD *)v1 + 18) = 0LL;
  return v1;
}
