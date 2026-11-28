/*
 * XREFs of ??1ItemsUnavailableDialog@CloudFilesTelemetry@@QEAA@XZ @ 0x180419D10
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x180070100 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z.c)
 *     _AreAllItemsAvailable_::_1_::dtor$5 @ 0x1805CD3B5 (_AreAllItemsAvailable_--_1_--dtor$5.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18041A158 (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall CloudFilesTelemetry::ItemsUnavailableDialog::~ItemsUnavailableDialog(
        CloudFilesTelemetry::ItemsUnavailableDialog *this)
{
  *(_QWORD *)this = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
