/*
 * XREFs of ?UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x180019170
 * Callers:
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18001A2E0 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ @ 0x18024F3C0 (-MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024FC40 (-OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18001C7D0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800479CC (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::UnregisterGlobalBackButton(CCortanaExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // ebp
  __int64 (__fastcall *v6)(ShellTargetingTracker *__hidden, unsigned int); // rsi
  int v7; // eax
  ShellTargetingTracker *v8; // rdi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ShellTargetingTracker *v13; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 176) )
    return 0LL;
  v2 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x86B,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2,
      -2);
  }
  else
  {
    v13 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, SID *, GUID *, ShellTargetingTracker **))(**((_QWORD **)this + 77) + 24LL))(
           *((_QWORD *)this + 77),
           &SID_ShellTargetingTracker,
           &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
           &v13);
    v3 = v4;
    if ( v4 < 0 )
    {
      v10 = (unsigned int)v4;
      v11 = 2158LL;
    }
    else
    {
      v5 = *((_DWORD *)this + 176);
      v6 = *(__int64 (__fastcall **)(ShellTargetingTracker *__hidden, unsigned int))(*(_QWORD *)v13 + 32LL);
      if ( v6 == ShellTargetingTracker::UnregisterContract )
        v7 = ShellTargetingTracker::UnregisterContract(v13, v5);
      else
        v7 = v6(v13, v5);
      v3 = v7;
      if ( v7 >= 0 )
      {
        *((_DWORD *)this + 176) = 0;
        v8 = v13;
        if ( v13 )
        {
          v13 = 0LL;
          (*(void (__fastcall **)(ShellTargetingTracker *))(*(_QWORD *)v8 + 16LL))(v8);
        }
        return 0LL;
      }
      v10 = (unsigned int)v7;
      v11 = 2160LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v10,
      -2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  return v3;
}
