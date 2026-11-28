/*
 * XREFs of ??1SetShowFrequent@FileExplorerTelemetry@@QEAA@XZ @ 0x18021A24C
 * Callers:
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x180219E28 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     _HomeFolderSettings::SetShowFrequent_::_1_::dtor$0 @ 0x1805D0F9A (_HomeFolderSettings--SetShowFrequent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013B720 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::SetShowFrequent::~SetShowFrequent(FileExplorerTelemetry::SetShowFrequent *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SetShowFrequent::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
