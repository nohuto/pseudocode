/*
 * XREFs of _lambda_7df36a49d8a282eb63a2feb99321f88a_::operator() @ 0x18019FED0
 * Callers:
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A104C (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 * Callees:
 *     ??$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_938f42389b68884e86eaa31eadf660d3_@@@Z @ 0x18019F680 (--$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@-$CSingletonHelper@UPILOT_INFO@DataModel.c)
 *     ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@_N@Z @ 0x1801A0598 (-CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXW4PilotInfoRing@@W4P.c)
 */

void __fastcall lambda_7df36a49d8a282eb63a2feb99321f88a_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  char v3; // [rsp+20h] [rbp-18h]
  __int128 *v4; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_BYTE *)a1[4];
  SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
    *a1,
    *(unsigned int *)a1[1],
    *(unsigned int *)a1[2],
    *(unsigned int *)a1[3],
    v3);
  v2 = *a1;
  v4 = (__int128 *)(*a1 + 256);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::_Notify<_lambda_938f42389b68884e86eaa31eadf660d3_>(
    v2,
    &v4);
}
