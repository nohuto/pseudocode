/*
 * XREFs of ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x14006E09C
 * Callers:
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x14004DE94 (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$SetEventValue@$0O@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x14006DF98 (--$SetEventValue@$0O@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x14004E07C (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x14004E2E4 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        struct OOBE::Health::details::HealthInfoHeader *a1,
        _BYTE *a2,
        _BYTE *a3)
{
  char *v3; // rdi
  _BYTE *v6; // rbp
  const WCHAR *v8; // rcx
  HKEY v9; // r8

  v3 = (char *)a1 + 200;
  v6 = (char *)a1 + 201;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    a1,
    168,
    (bool *)a1 + 200,
    (const WCHAR *)((char *)a1 + 201),
    L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    *v3 = 1;
    OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
      v8,
      (const BYTE *)a1,
      v9,
      v3,
      v6);
  }
}
