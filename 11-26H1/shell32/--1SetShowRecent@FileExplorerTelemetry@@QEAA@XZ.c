/*
 * XREFs of ??1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ @ 0x180219BAC
 * Callers:
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x180219BD8 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     _HomeFolderSettings::SetShowRecent_::_1_::dtor$0 @ 0x1805D0F76 (_HomeFolderSettings--SetShowRecent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013B720 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::SetShowRecent::~SetShowRecent(FileExplorerTelemetry::SetShowRecent *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SetShowRecent::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
