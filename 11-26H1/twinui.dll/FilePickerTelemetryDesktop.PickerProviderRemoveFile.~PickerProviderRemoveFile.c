/*
 * XREFs of ??1PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAA@XZ
 * Callers:
 *     ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z
 *     _CFileOpenPickerUIBase::RemoveFile_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall FilePickerTelemetryDesktop::PickerProviderRemoveFile::~PickerProviderRemoveFile(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::PickerProviderRemoveFile::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
