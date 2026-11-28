/*
 * XREFs of ?RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x180019060
 * Callers:
 *     ?OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001A030 (-OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 * Callees:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001C500 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800479CC (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::RegisterGlobalBackButton(CCortanaExperienceManager *this)
{
  int v2; // ebp
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  char *v6; // rsi
  __int64 (__fastcall *v7)(__int64, __int64, __int64, char *); // rdi
  int v8; // eax
  __int64 v9; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_DWORD)this + 704;
  if ( *((_DWORD *)this + 176) )
    return 0LL;
  v3 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x85D,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v3,
      v13);
  }
  else
  {
    v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, SID *, GUID *, __int64 *))(**((_QWORD **)this + 77) + 24LL))(
           *((_QWORD *)this + 77),
           &SID_ShellTargetingTracker,
           &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
           &v15);
    v4 = v5;
    if ( v5 < 0 )
    {
      v11 = (unsigned int)v5;
      v12 = 2144LL;
    }
    else
    {
      v6 = (char *)this + 32;
      v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v15 + 24LL);
      v13 = v2;
      if ( (char *)v7 == (char *)ShellTargetingTracker::RegisterContract )
        v8 = ShellTargetingTracker::RegisterContract(v15, 3LL, 1LL, v6);
      else
        v8 = v7(v15, 3LL, 1LL, v6);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v9 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        return 0LL;
      }
      v11 = (unsigned int)v8;
      v12 = 2146LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v11,
      v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  }
  return v4;
}
