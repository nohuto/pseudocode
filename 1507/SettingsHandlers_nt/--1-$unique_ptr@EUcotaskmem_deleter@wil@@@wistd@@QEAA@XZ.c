/*
 * XREFs of ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x1801103A8
 * Callers:
 *     _GetCapabilityNameLanguagePair_::_1_::dtor$0 @ 0x18011270E (_GetCapabilityNameLanguagePair_--_1_--dtor$0.c)
 *     _GetCapabilityNameLanguagePair_::_1_::dtor$1 @ 0x18011271A (_GetCapabilityNameLanguagePair_--_1_--dtor$1.c)
 *     _GetCapabilityNameLanguagePair_::_1_::dtor$2 @ 0x180112726 (_GetCapabilityNameLanguagePair_--_1_--dtor$2.c)
 *     _CbsFeature::IsSelfOwned_::_1_::dtor$0 @ 0x1801133C1 (_CbsFeature--IsSelfOwned_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenStatusApp::GetValue_::_1_::dtor$0 @ 0x180152EB1 (_SystemSettings--Personalization--LockScreenStatusApp--GetValue_--_1_--dtor$0.c)
 *     _CbsFeature::Identity_::_1_::dtor$0 @ 0x1802124D4 (_CbsFeature--Identity_--_1_--dtor$0.c)
 *     _RequestFeaturesInstallation_::_1_::dtor$1 @ 0x18021284E (_RequestFeaturesInstallation_--_1_--dtor$1.c)
 *     _RequestFeaturesUninstallation_::_1_::dtor$1 @ 0x180212947 (_RequestFeaturesUninstallation_--_1_--dtor$1.c)
 *     _SendRequest_::_1_::dtor$2 @ 0x180212AE0 (_SendRequest_--_1_--dtor$2.c)
 *     _CWcmListener::GetInterfaceList_::_1_::dtor$0 @ 0x180216396 (_CWcmListener--GetInterfaceList_--_1_--dtor$0.c)
 *     _CWcmListener::GetInterfaceList_::_1_::dtor$2 @ 0x1802163AE (_CWcmListener--GetInterfaceList_--_1_--dtor$2.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$0 @ 0x180217391 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$0.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$1 @ 0x18021739D (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$1.c)
 *     _CWcmListener::_UpdateMap_::_1_::dtor$0 @ 0x1802190EA (_CWcmListener--_UpdateMap_--_1_--dtor$0.c)
 *     _CWcmListener::_UpdateMap_::_1_::dtor$2 @ 0x180219102 (_CWcmListener--_UpdateMap_--_1_--dtor$2.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x18024DAEC (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 *     _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$3 @ 0x18024E003 (_LockTdlHelper--LoadSingleAppFromTDL_--_1_--dtor$3.c)
 *     _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$4 @ 0x18024E00F (_LockTdlHelper--LoadSingleAppFromTDL_--_1_--dtor$4.c)
 *     _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$6 @ 0x18024E027 (_LockTdlHelper--LoadSingleAppFromTDL_--_1_--dtor$6.c)
 *     _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$9 @ 0x18024E04B (_LockTdlHelper--LoadSingleAppFromTDL_--_1_--dtor$9.c)
 *     _LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor$1 @ 0x18024E42C (_LockTdlHelper--LoadSingleTileFromTDL_--_1_--dtor$1.c)
 *     _LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor$3 @ 0x18024E444 (_LockTdlHelper--LoadSingleTileFromTDL_--_1_--dtor$3.c)
 *     _LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor$4 @ 0x18024E450 (_LockTdlHelper--LoadSingleTileFromTDL_--_1_--dtor$4.c)
 *     __lambda_c1505bb87f6b6896005d59598d9bd526_::operator()_::_1_::dtor$0 @ 0x1802551B0 (__lambda_c1505bb87f6b6896005d59598d9bd526_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
