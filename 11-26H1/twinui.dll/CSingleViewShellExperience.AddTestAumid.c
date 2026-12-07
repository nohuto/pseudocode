/*
 * XREFs of ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1W4LIGHT_DISMISS_FLAGS@@@Z
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 */

__int64 __fastcall CSingleViewShellExperience::AddTestAumid(
        CSingleViewShellExperience *this,
        HSTRING a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  if ( ExperienceManagerUtils::IsPreReleaseExperience(this, (__int64)a2, a3, a4) )
  {
    if ( *((_QWORD *)this + 23) )
    {
      v5 = -2147023654;
      v6 = 208LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 22, &v11);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        209LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    v5 = CSingleViewShellExperience::RegisterAumid(
           this,
           *((HSTRING *)this + 22),
           (struct EventRegistrationToken *)this + 23);
    if ( v5 < 0 )
    {
      v6 = 210LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
