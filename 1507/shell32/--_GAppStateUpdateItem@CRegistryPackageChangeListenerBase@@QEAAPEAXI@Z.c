/*
 * XREFs of ??_GAppStateUpdateItem@CRegistryPackageChangeListenerBase@@QEAAPEAXI@Z @ 0x1805A502C
 * Callers:
 *     ?_QueueUpdateItem@CRegistryPackageChangeListenerBase@@CAJPEBGII_N1AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x1805A592C (-_QueueUpdateItem@CRegistryPackageChangeListenerBase@@CAJPEBGII_N1AEAV-$CDPANewMem@UAppStateUpda.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@VCTContainer_PolicyNewMem@@@@CAHPEAUAppStateUpdateItem@CRegistryPackageChangeListenerBase@@PEAX@Z @ 0x1805A5AD0 (-_StandardDestroyCB@-$CDPA_Base@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@VCTConta.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CRegistryPackageChangeListenerBase::AppStateUpdateItem *__fastcall CRegistryPackageChangeListenerBase::AppStateUpdateItem::`scalar deleting destructor'(
        CRegistryPackageChangeListenerBase::AppStateUpdateItem *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  CZeroInitNew::operator delete(this);
  return this;
}
