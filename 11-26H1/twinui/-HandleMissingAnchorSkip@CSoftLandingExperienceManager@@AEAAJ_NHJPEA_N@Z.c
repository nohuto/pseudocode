/*
 * XREFs of ?HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z @ 0x18020196C
 * Callers:
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x180204138 (-ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$GuidedTourStepSkipped@AEAIAEAIAEB_NAEAJ@SoftLandingTelemetry@@SAXAEAI0AEB_NAEAJ@Z @ 0x1801FC4BC (--$GuidedTourStepSkipped@AEAIAEAIAEB_NAEAJ@SoftLandingTelemetry@@SAXAEAI0AEB_NAEAJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18021224C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::HandleMissingAnchorSkip(
        CSoftLandingExperienceManager *this,
        char a2,
        unsigned int a3,
        int a4,
        bool *a5)
{
  int v5; // ebx
  const wchar_t *v7; // rax
  HSTRING_HEADER *v8; // rax
  bool v9; // al
  bool v11[8]; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+28h] [rbp-40h] BYREF
  const wchar_t *v13; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v14; // [rsp+38h] [rbp-30h] BYREF

  v5 = a3;
  v12 = a4;
  *a5 = 0;
  if ( *((_DWORD *)this + 114) )
  {
    v5 = *((_DWORD *)this + 114);
  }
  else
  {
    if ( !a2 || !a3 )
      return 0LL;
    *((_DWORD *)this + 115) = *((_DWORD *)this + 110) - a3;
  }
  v7 = L"SkipStepForward";
  if ( v5 <= 0 )
    v7 = L"SkipStepBackward";
  v13 = v7;
  *((_DWORD *)this + 114) = v5;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)&v13, a3);
  v9 = CSingleViewShellExperience::Reactivate(
         (CSoftLandingExperienceManager *)((char *)this + 104),
         (HSTRING)v8[1].Reserved.Reserved1,
         0LL,
         0LL) >= 0;
  *a5 = v9;
  if ( !v9 )
  {
    v11[0] = v5 > 0;
    SoftLandingTelemetry::GuidedTourStepSkipped<unsigned int &,unsigned int &,bool const &,long &>(
      (int *)this + 115,
      (int *)this + 110,
      v11,
      &v12);
    *((_DWORD *)this + 114) = 0;
    *((_DWORD *)this + 115) = 0;
  }
  return 0LL;
}
