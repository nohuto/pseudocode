/*
 * XREFs of ?ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18001A538
 * Callers:
 *     ?SetPositioningAnchorForNotificationAnimation@CCortanaExperienceManager@@AEAAJXZ @ 0x180019278 (-SetPositioningAnchorForNotificationAnimation@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18001A69C (-PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x180047CA4 (-GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEU.c)
 *     ?SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z @ 0x180049E50 (-SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180062D28 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CCortanaExperienceManager::ComputeAndSetPositioningAnchorRect(
        CCortanaExperienceManager *this,
        HMONITOR a2)
{
  int v2; // edi
  int MonitorInformation; // eax
  HMONITOR v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rcx
  LONG v8; // ebx
  float v9; // xmm6_4
  LANGID ThreadUILanguage; // ax
  float right; // xmm0_4
  __int64 v13; // rdx
  int v14; // [rsp+28h] [rbp-49h]
  bool v15; // [rsp+48h] [rbp-29h] BYREF
  _DWORD v16[3]; // [rsp+4Ch] [rbp-25h] BYREF
  struct tagRECT v17; // [rsp+58h] [rbp-19h] BYREF
  struct tagRECT v18; // [rsp+68h] [rbp-9h] BYREF
  _DWORD v19[4]; // [rsp+78h] [rbp+7h] BYREF
  struct tagRECT v20; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = (int)a2;
  MonitorInformation = CCortanaExperienceManager::GetMonitorInformation(
                         this,
                         a2,
                         &v18,
                         &v17,
                         &v20,
                         (enum EDGEUI_TRAYSTUCKPLACE *)v16,
                         &v15);
  v6 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v13 = 446LL;
  }
  else
  {
    v7 = 320LL;
    v8 = v18.right - v18.left;
    if ( v18.right - v18.left >= 1196 )
      v7 = 344LL;
    v9 = (float)(int)ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v7, v2, v5);
    if ( v16[0] == 2
      || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) && v16[0] )
    {
      right = (float)v20.left - v9;
    }
    else
    {
      right = (float)v20.right;
    }
    *(float *)v19 = right;
    *(float *)&v19[1] = (float)v20.top;
    *(float *)&v17.left = (float)v18.left;
    *(float *)&v19[2] = v9;
    *(float *)&v19[3] = (float)(v20.bottom - v20.top);
    *(float *)&v17.top = (float)v18.top;
    *(float *)&v17.right = (float)v8;
    *(float *)&v17.bottom = (float)(v18.bottom - v18.top);
    MonitorInformation = CCortanaExperienceManager::SetPositioningAnchorRect(this, &v17, v19);
    v6 = MonitorInformation;
    if ( MonitorInformation >= 0 )
      return 0LL;
    v13 = 469LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)MonitorInformation,
    v14);
  return v6;
}
