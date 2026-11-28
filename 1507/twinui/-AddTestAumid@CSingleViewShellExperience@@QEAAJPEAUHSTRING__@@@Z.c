/*
 * XREFs of ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800E2198
 * Callers:
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B34DC (-RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B5864 (-RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B87D0 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D344C (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D3700 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D3E4C (-RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CQuickConnectExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1802600F0 (-RuntimeClassInitialize@CQuickConnectExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x1802664B0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004DDF0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x1800E1DE0 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 */

__int64 __fastcall CSingleViewShellExperience::AddTestAumid(
        CSingleViewShellExperience *this,
        HSTRING a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v14; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF

  v14 = a2;
  v4 = dword_18072FD08;
  if ( !dword_18072FD08 )
  {
    v15 = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
      (const WCHAR *)L"PrereleaseExperience",
      a4,
      &v15);
    if ( v15 )
    {
      dword_18072FD08 = 1;
      goto LABEL_7;
    }
    v4 = 2;
    dword_18072FD08 = 2;
  }
  if ( v4 != 1 )
    return 0LL;
LABEL_7:
  if ( *((_QWORD *)this + 20) )
  {
    v7 = -2147023654;
    v8 = 231LL;
    v9 = 2147943642LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)v9);
    return v7;
  }
  v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 19, &v14);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = CSingleViewShellExperience::RegisterAumid(
            this,
            *((HSTRING *)this + 19),
            (struct EventRegistrationToken *)this + 20);
    v7 = v12;
    if ( v12 >= 0 )
      return 0LL;
    v9 = (unsigned int)v12;
    v8 = 233LL;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xE8,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
