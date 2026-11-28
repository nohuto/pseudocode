/*
 * XREFs of ?Destroy@?$CDPA_Base@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180129AA8
 * Callers:
 *     ?_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z @ 0x180106144 (-_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<CRegistryPackageChangeListenerBase::AppStateUpdateItem,CTContainer_PolicyNewMem>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      CDPA_Base<CRegistryPackageChangeListenerBase::AppStateUpdateItem,CTContainer_PolicyNewMem>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
