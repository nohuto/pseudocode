/*
 * XREFs of ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x180204138
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802033E0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x1800435C8 (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x18004386C (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180086478 (--1RoVariant@@QEAA@XZ.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800AC3A8 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$GuidedTourStepSkipped@AEAIAEAIAEB_NJ@SoftLandingTelemetry@@SAXAEAI0AEB_N$$QEAJ@Z @ 0x1801FC584 (--$GuidedTourStepSkipped@AEAIAEAIAEB_NJ@SoftLandingTelemetry@@SAXAEAI0AEB_N$$QEAJ@Z.c)
 *     ?HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z @ 0x18020196C (-HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z.c)
 *     ?UpdateAnchorFromQuery@CSoftLandingExperienceManager@@AEAAJPEBG_N@Z @ 0x180206FD4 (-UpdateAnchorFromQuery@CSoftLandingExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18021224C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CSoftLandingExperienceManager::ProcessGuidedToursAnchorUpdate(
        CSoftLandingExperienceManager *this,
        __int64 a2,
        bool a3,
        int a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8)
{
  bool v10; // si
  bool v11; // r14
  __int64 (__fastcall *v12)(__int64, HSTRING, struct IInspectable **); // rbx
  int v13; // eax
  int updated; // ebx
  __int64 (__fastcall *v15)(__int64, HSTRING, struct IInspectable **); // rbx
  int Boolean; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  const unsigned __int16 *StringRawBuffer; // rax
  int v20; // eax
  int v21; // eax
  bool v23; // [rsp+30h] [rbp-81h] BYREF
  unsigned __int8 v24; // [rsp+31h] [rbp-80h] BYREF
  bool v25; // [rsp+32h] [rbp-7Fh]
  int v26; // [rsp+34h] [rbp-7Dh] BYREF
  RoVariant *v27; // [rsp+38h] [rbp-79h] BYREF
  struct IInspectable *v28; // [rsp+40h] [rbp-71h] BYREF
  HSTRING string; // [rsp+48h] [rbp-69h] BYREF
  RoVariant *v30; // [rsp+50h] [rbp-61h] BYREF
  int v31; // [rsp+58h] [rbp-59h]
  RoVariant *v32; // [rsp+60h] [rbp-51h] BYREF
  int v33; // [rsp+68h] [rbp-49h]
  _BYTE *v34; // [rsp+70h] [rbp-41h]
  _BYTE *v35; // [rsp+78h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-31h] BYREF
  HSTRING v37; // [rsp+98h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]

  v26 = a4;
  v25 = a3;
  v34 = a7;
  v35 = a8;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  string = 0LL;
  v10 = 0;
  v11 = 0;
  v32 = 0LL;
  v33 = 0;
  v12 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
  v27 = (RoVariant *)&v32;
  v28 = 0LL;
  v37 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NewAnchorQuery", 0xFu, 0xEu);
  LODWORD(v12) = v12(a2, v37, &v28);
  v37 = 0LL;
  RoVariant::Attach((RoVariant *)&v32, v28);
  if ( (int)v12 < 0 || !v32 )
  {
LABEL_6:
    v30 = 0LL;
    v31 = 0;
    v15 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
    v27 = (RoVariant *)&v30;
    v28 = 0LL;
    v37 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AnchorUseRawTreeWalker", 0x17u, 0x16u);
    LODWORD(v15) = v15(a2, v37, &v28);
    v37 = 0LL;
    RoVariant::Attach(v27, v28);
    if ( (int)v15 >= 0 && v30 )
    {
      v24 = 0;
      v27 = v30;
      LODWORD(v28) = v31;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&v27, &v24);
      updated = Boolean;
      if ( Boolean < 0 )
      {
        v17 = 1526LL;
LABEL_10:
        v18 = (unsigned int)Boolean;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v18);
        RoVariant::~RoVariant((RoVariant *)&v30);
        goto LABEL_30;
      }
      v11 = v24 != 0;
    }
    if ( v10 )
    {
      *v34 = 1;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      if ( StringRawBuffer )
      {
        updated = CSoftLandingExperienceManager::UpdateAnchorFromQuery(this, StringRawBuffer, v11);
        if ( updated < 0 )
        {
          if ( updated != -2147023728 && updated != -2147319765 && updated != -2147467259 )
          {
            v18 = (unsigned int)updated;
            v17 = 1579LL;
            goto LABEL_11;
          }
          v23 = 0;
          Boolean = CSoftLandingExperienceManager::HandleMissingAnchorSkip(this, v25, v26, updated, &v23);
          updated = Boolean;
          if ( Boolean < 0 )
          {
            v17 = 1567LL;
            goto LABEL_10;
          }
          if ( !v23 )
          {
            v37 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AnchorMissing", 0xEu, 0xDu);
            v21 = CSingleViewShellExperience::Reactivate(
                    (CSoftLandingExperienceManager *)((char *)this + 104),
                    v37,
                    0LL,
                    0LL);
            if ( v21 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x624,
                (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
          }
          *v35 = 1;
        }
        else
        {
          *a5 = 1;
          *((_BYTE *)this + 452) = 0;
          *a6 = 1;
          v20 = *((_DWORD *)this + 114);
          if ( v20 )
          {
            v23 = v20 > 0;
            v26 = 0;
            SoftLandingTelemetry::GuidedTourStepSkipped<unsigned int &,unsigned int &,bool const &,long>(
              (int *)this + 115,
              (int *)this + 110,
              &v23,
              &v26);
          }
          *((_QWORD *)this + 57) = 0LL;
        }
      }
    }
    RoVariant::~RoVariant((RoVariant *)&v30);
    updated = 0;
    goto LABEL_30;
  }
  v27 = v32;
  LODWORD(v28) = v33;
  WindowsDeleteString(string);
  string = 0LL;
  v13 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v27, &string);
  updated = v13;
  if ( v13 >= 0 )
  {
    v10 = WindowsGetStringLen(string) != 0;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5ED,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_30:
  RoVariant::~RoVariant((RoVariant *)&v32);
  WindowsDeleteString(string);
  return (unsigned int)updated;
}
