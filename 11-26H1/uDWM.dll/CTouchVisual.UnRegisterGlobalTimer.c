/*
 * XREFs of ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 * Callers:
 *     ?StopDelayTimer@CTetherVisual@@IEAAXXZ
 *     ?StopTimer@CTouchVisual@@MEAAJXZ
 * Callees:
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

__int64 __fastcall CTouchVisual::UnRegisterGlobalTimer(CTouchVisual *this)
{
  if ( *((_BYTE *)this + 208) )
  {
    CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
    *((_BYTE *)this + 208) = 0;
  }
  return 0LL;
}
