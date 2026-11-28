/*
 * XREFs of ?WorkAreaMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ @ 0x1802502A0
 * Callers:
 *     <none>
 * Callees:
 *     ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18001A69C (-PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180047EB0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::WorkAreaMayHaveChanged(CCortanaExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 108) != 2 || !*((_BYTE *)this + 689) )
    return 0LL;
  v2 = CCortanaExperienceManager::PositionAlongsideStart(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1F8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = CCortanaExperienceManager::PositionCortanaWindow(this, (CCortanaExperienceManager *)((char *)this + 384));
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1F9,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
