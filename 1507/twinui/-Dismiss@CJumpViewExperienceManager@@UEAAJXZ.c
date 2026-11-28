/*
 * XREFs of ?Dismiss@CJumpViewExperienceManager@@UEAAJXZ @ 0x18000F760
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CJumpViewExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800778C0 (-ActiveZBandChangedForMonitor@CJumpViewExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_C.c)
 *     ?DisplaySettingsChange@CJumpViewExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18025A090 (-DisplaySettingsChange@CJumpViewExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONIT.c)
 *     ?OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18025A8B0 (-OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@P.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CJumpViewExperienceManager::Dismiss(CJumpViewExperienceManager *this)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 42) != 2 )
    return 0LL;
  if ( !*((_QWORD *)this + 18)
    || !*((_QWORD *)this + 19)
    || (v3 = CSingleViewShellExperience::Hide((char *)this + 120, 0LL), v4 = v3, v3 >= 0) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 99) - 1) <= 1 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 136LL))(*((_QWORD *)this + 39));
      if ( v5 < 0 )
      {
        v6 = 317LL;
        goto LABEL_12;
      }
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             0xFFFFLL);
      if ( v5 < 0 )
      {
        v6 = 321LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v6,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          (const char *)(unsigned int)v5,
          v7);
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x138,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (const char *)(unsigned int)v3,
    v7);
  return v4;
}
