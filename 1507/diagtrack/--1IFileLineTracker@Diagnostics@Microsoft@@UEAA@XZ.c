/*
 * XREFs of ??1IFileLineTracker@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005BE20
 * Callers:
 *     _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$0 @ 0x1800E50F5 (_Microsoft--Diagnostics--CFileLineTracker--CFileLineTracker_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CoreExtension::CreateMetadataByName_::_1_::dtor$17 @ 0x1800E924A (_Microsoft--Diagnostics--CoreExtension--CreateMetadataByName_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::CoreExtension::CreateMetadataByName_::_1_::dtor$21 @ 0x1800E9264 (_Microsoft--Diagnostics--CoreExtension--CreateMetadataByName_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x1800ED2AF (_Microsoft--Diagnostics--CLastPowerSourceChangeTimeMetadata--CLastPowerSourceChangeTimeMetadata_.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata_::_1_::dtor$3 @ 0x1800ED2EF (_Microsoft--Diagnostics--CBuildStringMetadata--CBuildStringMetadata_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IFileLineTracker::~IFileLineTracker(
        Microsoft::Diagnostics::IFileLineTracker *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
