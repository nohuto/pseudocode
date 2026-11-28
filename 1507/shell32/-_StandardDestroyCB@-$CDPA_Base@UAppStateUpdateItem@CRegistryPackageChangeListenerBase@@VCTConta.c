/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@VCTContainer_PolicyNewMem@@@@CAHPEAUAppStateUpdateItem@CRegistryPackageChangeListenerBase@@PEAX@Z @ 0x1805A5AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GAppStateUpdateItem@CRegistryPackageChangeListenerBase@@QEAAPEAXI@Z @ 0x1805A502C (--_GAppStateUpdateItem@CRegistryPackageChangeListenerBase@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CDPA_Base<CRegistryPackageChangeListenerBase::AppStateUpdateItem,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        CRegistryPackageChangeListenerBase::AppStateUpdateItem *p,
        void *pData)
{
  if ( p )
    CRegistryPackageChangeListenerBase::AppStateUpdateItem::`scalar deleting destructor'(p);
  return 1LL;
}
