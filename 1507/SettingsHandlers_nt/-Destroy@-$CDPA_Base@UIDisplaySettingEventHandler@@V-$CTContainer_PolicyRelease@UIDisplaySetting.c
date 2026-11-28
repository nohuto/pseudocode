/*
 * XREFs of ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800C95E0
 * Callers:
 *     ??1?$CDPA@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ @ 0x1800C907C (--1-$CDPA@UIDisplaySettings@@V-$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ.c)
 *     ??1CDisplayData@@UEAA@XZ @ 0x1800C90B8 (--1CDisplayData@@UEAA@XZ.c)
 *     ?RemoveEventHandlers@CDisplayData@@UEAAJXZ @ 0x1800CB970 (-RemoveEventHandlers@CDisplayData@@UEAAJXZ.c)
 *     ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800CE814 (-_Cleanup@CDisplayData@@AEAAXXZ.c)
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800D0674 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x1801FEF70 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1801FEFD0 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(
      v3,
      CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
