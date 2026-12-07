/*
 * XREFs of DCompositionNotifyAdaptersChanged
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAdaptersChanged@CSynchronizationManager@DirectComposition@@QEAA_NPEBUCSM_TOKEN_ADAPTER_INFO@@I@Z
 */

__int64 __fastcall DCompositionNotifyAdaptersChanged(struct CSM_TOKEN_ADAPTER_INFO *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  DirectComposition::CSynchronizationManager *v5; // rcx

  v4 = 0;
  v5 = *(DirectComposition::CSynchronizationManager **)(W32GetDCompSessionState(a1) + 24);
  if ( v5 )
  {
    LOBYTE(v4) = DirectComposition::CSynchronizationManager::NotifyAdaptersChanged(v5, a1, a2) != 0;
  }
  return v4;
}
