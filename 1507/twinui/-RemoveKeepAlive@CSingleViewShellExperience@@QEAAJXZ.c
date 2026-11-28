/*
 * XREFs of ?RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ @ 0x180018CD4
 * Callers:
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x180048FD0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@RemoveKeepAlive@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x18000E99C (--$Start@PEBGPEBGIAEBQEAUHWND__@@@RemoveKeepAlive@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPE.c)
 *     ??1RemoveKeepAlive@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18000EAF0 (--1RemoveKeepAlive@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?IsWindowCloaked@CSingleViewShellExperience@@AEAA_NPEAUHWND__@@@Z @ 0x180018A90 (-IsWindowCloaked@CSingleViewShellExperience@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x1800600BC (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::RemoveKeepAlive(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  HWND v4; // rdi
  CSingleViewShellExperience *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-198h]
  int v12; // [rsp+20h] [rbp-198h]
  int v13; // [rsp+30h] [rbp-188h] BYREF
  PCWSTR StringRawBuffer; // [rsp+38h] [rbp-180h] BYREF
  PCWSTR v15; // [rsp+40h] [rbp-178h] BYREF
  int v16[2]; // [rsp+48h] [rbp-170h] BYREF
  __int64 v17; // [rsp+50h] [rbp-168h]
  _BYTE v18[320]; // [rsp+60h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v17 = -2LL;
  v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 4);
  if ( !v3 )
  {
    v7 = -2147418113;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x397,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)0x8000FFFFLL,
      v11);
    return v7;
  }
  v4 = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
  *(_QWORD *)v16 = v4;
  v13 = *((_DWORD *)this + 12);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  v15 = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  SingleViewExperienceTelemetry::RemoveKeepAlive::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
    (SingleViewExperienceTelemetry::RemoveKeepAlive *)v18,
    (__int64)&v15,
    (__int64)&StringRawBuffer,
    (__int64)&v13,
    (__int64)v16);
  if ( !v4 )
  {
    v7 = -2147023496;
    v9 = 2147943800LL;
    v10 = 927LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)v9,
      v12);
    goto LABEL_6;
  }
  if ( !CSingleViewShellExperience::IsWindowCloaked(v5, v4) )
  {
    v7 = -2147019873;
    v9 = 2147947423LL;
    v10 = 928LL;
    goto LABEL_12;
  }
  v6 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((char *)this + 80, *((_QWORD *)this + 4), 1LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 929LL;
    goto LABEL_12;
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(v18, 0LL);
  v7 = 0;
LABEL_6:
  SingleViewExperienceTelemetry::RemoveKeepAlive::~RemoveKeepAlive((SingleViewExperienceTelemetry::RemoveKeepAlive *)v18);
  return v7;
}
