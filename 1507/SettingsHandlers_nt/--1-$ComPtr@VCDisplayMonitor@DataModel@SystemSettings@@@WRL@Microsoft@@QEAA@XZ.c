/*
 * XREFs of ??1?$ComPtr@VCDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18006CF6C
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingConnectionInfo__::_1_::dtor$0 @ 0x18006B9DA (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingConnectionInfo__--_1_-.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingError__::_1_::dtor$0 @ 0x18006BBC6 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingError__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingErrorLink__::_1_::dtor$0 @ 0x18006BCBE (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingErrorLink__--_1_--dtor.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingStationInfo__::_1_::dtor$0 @ 0x18006BF9E (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingStationInfo__--_1_--dt.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingStatus__::_1_::dtor$0 @ 0x18006C096 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingStatus__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingConnectionInfo::CreateInstance_::_1_::dtor$0 @ 0x18006E286 (_SystemSettings--DataModel--CInternetSharingConnectionInfo--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingError::CreateInstance_::_1_::dtor$0 @ 0x18006E426 (_SystemSettings--DataModel--CInternetSharingError--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingErrorLink::CreateInstance_::_1_::dtor$0 @ 0x18006E4F6 (_SystemSettings--DataModel--CInternetSharingErrorLink--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingStationInfo::CreateInstance_::_1_::dtor$0 @ 0x18006E766 (_SystemSettings--DataModel--CInternetSharingStationInfo--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingStatus::CreateInstance_::_1_::dtor$0 @ 0x18006E836 (_SystemSettings--DataModel--CInternetSharingStatus--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CDisplayMonitor__::_1_::dtor$0 @ 0x1800B5212 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CDisplayMonitor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDisplayMonitor::CreateInstance_::_1_::dtor$0 @ 0x1800BA956 (_SystemSettings--DataModel--CDisplayMonitor--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::MonitorItemForView_::_1_::dtor$2 @ 0x1800C0044 (_SystemSettings--DataModel--MonitorItemForView_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection__::_1_::dtor$0 @ 0x18016E422 (_Microsoft--WRL--Details--Make_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmen.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::CreateInstance_::_1_::dtor$0 @ 0x18016FD56 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--CreateInstance_--.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CUserTileAppList__::_1_::dtor$0 @ 0x1801AFA4E (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CUserTileAppList__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::CreateInstance_::_1_::dtor$0 @ 0x1801B2426 (_SystemSettings--DataModel--CUserTileAppList--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CDisplayMonitor>::~ComPtr<SystemSettings::DataModel::CDisplayMonitor>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 32) + 16LL))(v1 + 32);
  }
  return result;
}
