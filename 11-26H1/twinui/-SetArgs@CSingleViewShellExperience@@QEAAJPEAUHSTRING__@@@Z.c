/*
 * XREFs of ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1801013EC
 * Callers:
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1801E1030 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801EC344 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA144 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180206D60 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x180230180 (-ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18009077C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CSingleViewShellExperience::SetArgs(HSTRING *this, HSTRING a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = Microsoft::WRL::Wrappers::HString::Set(this, &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x474,
    (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
