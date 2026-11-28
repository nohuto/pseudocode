/*
 * XREFs of ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x18008308C
 * Callers:
 *     ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180078800 (--1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180078A10 (--1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078E70 (--_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?s_SubclassProc@CAdminFlowResizeHelper@DataModel@SystemSettings@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180084440 (-s_SubclassProc@CAdminFlowResizeHelper@DataModel@SystemSettings@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EABE4 (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EFA24 (--1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCJoinCloudDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801862E0 (--_GCJoinCloudDomain@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECJoinDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801863B0 (--_ECJoinDomain@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLeaveDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180186480 (--_ECLeaveDomain@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCPCSystemRenamePC@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180186610 (--_GCPCSystemRenamePC@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FC14 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FCF4 (--1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC66C (--1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC710 (--1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC8A0 (--1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E0C28 (--1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAddExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E0DB0 (--_ECAddExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  void *v2; // rcx

  if ( *((_QWORD *)this + 2) )
  {
    SHRemoveWindowSubclass(
      *((_QWORD *)this + 1),
      SystemSettings::DataModel::CAdminFlowResizeHelper::s_SubclassProc,
      0LL);
    v2 = (void *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 1) = 0LL;
    CloseHandle(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
}
