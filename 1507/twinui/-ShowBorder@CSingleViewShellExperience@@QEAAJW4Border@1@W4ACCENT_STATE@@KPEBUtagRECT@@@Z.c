/*
 * XREFs of ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18006E028
 * Callers:
 *     ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x180046CEC (-_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z.c)
 *     ?OnViewHidden@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067610 (-OnViewHidden@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067670 (-OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800697D4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180252BE0 (-OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AAA0 (-OnViewHidden@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AED0 (-OnViewUncloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180265C30 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x1802666F4 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::ShowBorder(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r15
  __int64 v9; // rbx
  int v10; // eax
  const char *v11; // r9
  int updated; // eax
  __int64 v14; // rdi
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  int v16; // [rsp+28h] [rbp-48h] BYREF
  int v17; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-38h]
  int v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  _QWORD v21[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v20 = -2LL;
  v8 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
  if ( v8 )
  {
    v15 = 0LL;
    if ( (**v8)(v8, &GUID_05e09815_e232_4cf4_8f2a_e5565368f312, &v15) < 0
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, &v16) < 0 )
    {
      v14 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v9 = 0LL;
    }
    else
    {
      v9 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    v21[0] = a3;
    v10 = 1024;
    v21[1] = a4;
    if ( a5 )
      v10 = 3584;
    HIDWORD(v21[0]) = v10;
    if ( (a2 & 1) != 0 )
    {
      v10 |= 0x20u;
      HIDWORD(v21[0]) = v10;
    }
    if ( (a2 & 2) != 0 )
    {
      v10 |= 0x40u;
      HIDWORD(v21[0]) = v10;
    }
    if ( (a2 & 4) != 0 )
    {
      v10 |= 0x80u;
      HIDWORD(v21[0]) = v10;
    }
    if ( (a2 & 8) != 0 )
      HIDWORD(v21[0]) = v10 | 0x100;
    v17 = 19;
    v18 = v21;
    v19 = 16;
    if ( !(unsigned int)SetWindowCompositionAttribute(v9, &v17) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x234,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        v11);
    if ( a5 )
    {
      updated = DwmpUpdateAccentBlurRect(v9, a5);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x238,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (const char *)(unsigned int)updated);
    }
  }
  return 0LL;
}
