/*
 * XREFs of ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 * Callers:
 *     ??$try_wnf_query@K@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??$wnf_query@K@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?GetActiveQuietHoursProfile@GamingOverlayExperienceManager@@UEAAJPEAK@Z
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z
 *     ?GetWallpaper@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?IsLauncherVisible@PerSessionState@@YA_N_N@Z
 *     ?IsSlideShowEnabled@CVirtualDesktopManager@@CA_NXZ
 *     ?PerformDelayedInitialization@FullScreenPositioner@@UEAAJXZ
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::WaitForOobeToComplete$_ResumeCoro$1
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::wnf_query_nothrow<int>(const WNF_STATE_NAME *a1, char *a2, _DWORD *a3, __int64 a4)
{
  char v4; // bl
  NTSTATUS v7; // eax
  unsigned int v8; // edi
  ULONG v10; // eax
  ULONG v11; // ecx
  const char *v12; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG v14; // [rsp+58h] [rbp+10h] BYREF
  ULONG v15; // [rsp+68h] [rbp+20h] BYREF
  int v16; // [rsp+6Ch] [rbp+24h]

  v16 = HIDWORD(a4);
  v15 = 4;
  v4 = 0;
  *a2 = 0;
  v14 = 0;
  v7 = NtQueryWnfStateData(a1, 0LL, 0LL, &v14, a3, &v15);
  v8 = v7 | 0x10000000;
  if ( v7 >= 0 || v8 == -805306333 )
  {
    v10 = v14;
    if ( v14 )
    {
      v11 = v15;
      if ( v15 != 4 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          625LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)0x8000FFFFLL,
          (unsigned __int64)"Inconsistent state data size in wnf_query",
          v12);
        v11 = v15;
        *a3 = 0;
        v10 = v14;
      }
      if ( v10 )
      {
        if ( v11 == 4 )
        {
          v4 = 1;
        }
      }
    }
    *a2 = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      716LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v8);
    return v8;
  }
}
