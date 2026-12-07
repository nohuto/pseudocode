/*
 * XREFs of ?WorkAreaChanged@AccessibilityExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyWorkspaceRect@AccessibilityExperienceManager@@UEAAJXZ
 */

__int64 __fastcall AccessibilityExperienceManager::WorkAreaChanged(
        AccessibilityExperienceManager *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  *(struct tagRECT *)((char *)this + 328) = *a3;
  AccessibilityExperienceManager::NotifyWorkspaceRect((AccessibilityExperienceManager *)((char *)this + 16));
  return 0LL;
}
