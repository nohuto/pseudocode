/*
 * XREFs of ??1?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x1802726D4
 * Callers:
 *     ??1?$CDPA@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x1802726C8 (--1-$CDPA@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x180272764 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1802ADB98 (--1CFilterCondition@@AEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180010D00 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180010D80 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::~CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
