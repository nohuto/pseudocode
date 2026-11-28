/*
 * XREFs of ??1AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAA@XZ @ 0x1802363D0
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180051FB8 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$0 @ 0x1805CCA46 (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006FF00 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::AddStateRepoVerbs_CloudFiles::~AddStateRepoVerbs_CloudFiles(
        FileExplorerTelemetry::AddStateRepoVerbs_CloudFiles *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::AddStateRepoVerbs_CloudFiles::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
