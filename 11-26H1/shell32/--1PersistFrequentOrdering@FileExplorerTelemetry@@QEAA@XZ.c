/*
 * XREFs of ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ @ 0x1802364B8
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803B2E90 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     _CProperTreeHost::PersistChildItemsOrder_::_1_::dtor$0 @ 0x1805D5BA7 (_CProperTreeHost--PersistChildItemsOrder_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013C594 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering(
        FileExplorerTelemetry::PersistFrequentOrdering *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
