/*
 * XREFs of ??1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ @ 0x1805AD668
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x1805B3C68 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 *     _HomeFolderSettings::GetAndUpdateIsAadAttached_::_1_::dtor$0 @ 0x1805D9D22 (_HomeFolderSettings--GetAndUpdateIsAadAttached_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013B720 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::SetAadAccountAttached::~SetAadAccountAttached(
        FileExplorerTelemetry::SetAadAccountAttached *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SetAadAccountAttached::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
