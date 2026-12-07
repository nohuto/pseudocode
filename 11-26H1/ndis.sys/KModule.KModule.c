/*
 * XREFs of ??0KModule@@QEAA@AEBU_GUID@@$$QEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 * Callers:
 *     CreateKModule
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??0DriverService@@QEAA@$$QEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 */

__int64 __fastcall KModule::KModule(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10

  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 20) = *a2;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(
    (_QWORD *)(a1 + 40),
    a2,
    a3,
    a1);
  DriverService::DriverService((_QWORD *)(v3 + 48), v4);
  *(_QWORD *)(v5 + 96) = v6;
  *(_QWORD *)(v5 + 104) = v6;
  *(_QWORD *)(v5 + 112) = v6;
  *(_BYTE *)(v5 + 136) = v6;
  *(_QWORD *)(v5 + 128) = v5 + 120;
  *(_QWORD *)(v5 + 120) = v5 + 120;
  return v5;
}
