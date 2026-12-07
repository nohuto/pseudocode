/*
 * XREFs of ??$SetEventValue@$0O@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z
 * Callers:
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z
 * Callees:
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<14,long>(__int64 a1, int a2)
{
  int v3; // edi
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  WCHAR *v5; // rcx
  HKEY v6; // r8
  const WCHAR *v7; // rcx
  HKEY v8; // r8
  bool v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2 < 0;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
    (struct OOBE::Health::details::HealthInfoHeader *)byte_1400DFBE0,
    byte_1400DFBEF,
    &v10);
  v3 = dword_1400DFC44 + 1;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v4,
    (struct OOBE::Health::details::HealthInfoHeader *)byte_1400DFBE0,
    168,
    &byte_1400DFCA8,
    byte_1400DFCA9,
    L"Health");
  if ( v3 != dword_1400DFC44 )
  {
    dword_1400DFC44 = v3;
    byte_1400DFCA8 = 1;
    OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
      v5,
      byte_1400DFBE0,
      v6,
      &byte_1400DFCA8,
      byte_1400DFCA9);
  }
  if ( a2 < 0 )
  {
    OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
      (OOBE::Health::details::OOBEScenarioEvents *)v5,
      (struct OOBE::Health::details::HealthInfoHeader *)byte_1400DFBE0,
      168,
      &byte_1400DFCA8,
      byte_1400DFCA9,
      L"Health");
    if ( a2 != dword_1400DFC40 )
    {
      dword_1400DFC40 = a2;
      byte_1400DFCA8 = 1;
      OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
        v7,
        byte_1400DFBE0,
        v8,
        &byte_1400DFCA8,
        byte_1400DFCA9);
    }
  }
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate((OOBE::Health::details::OOBEScenarioEvents *)byte_1400DFBE0);
}
