/*
 * XREFs of ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801F8254
 * Callers:
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x1801F16C4 (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801F712C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148170 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801F0F94 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801F1B04 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801F9378 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801FE6B8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?_UserChoseMastered@CCDBurn@@CAHPEBG@Z @ 0x1801FF92C (-_UserChoseMastered@CCDBurn@@CAHPEBG@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_s @ 0x1802010D8 (WPP_SF_s_ea_1802010D8.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803EF7A4 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x1803F063C (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803F0EFC (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803F0FDC (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_EnsureUserIntentForDisc(HWND a1, unsigned int a2, const unsigned __int16 *a3, int a4)
{
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // r9d
  unsigned int v12; // r14d
  GUID *v13; // rbx
  __int64 v14; // r8
  const char *v15; // r9
  GUID *v17; // [rsp+30h] [rbp-30h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+3Ch] [rbp-24h] BYREF
  int v20; // [rsp+40h] [rbp-20h] BYREF
  WCHAR pszRoot[2]; // [rsp+48h] [rbp-18h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 21LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids, a2, a4);
  v8 = 1;
  if ( (unsigned int)IsValidMediaPresent(0LL, a2, a4 == 0, 0) != 2 )
    goto LABEL_19;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 22LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids);
  if ( (unsigned int)CCDBurn::_StagingAreaHasFiles(a3) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
      return 3;
    v10 = 23LL;
LABEL_50:
    WPP_SF_(*(_QWORD *)(v9 + 16), v10, &WPP_c976f355a055615e20dd04c029177930_Traceguids);
    return 3;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 24LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids);
  if ( a1 || (v11 = 0, !a4) )
    v11 = 1;
  if ( (unsigned int)IsValidMediaPresent(a1, a2, a4 == 0, v11) == 1 )
  {
LABEL_19:
    v20 = 0;
    pcbData = 4;
    if ( CCDBurn::_GetCachedMediaInfo(a3, L"Set", &v20, 4u) )
    {
      PathBuildRootW(pszRoot, a2);
      if ( pszRoot[0] )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 25LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids);
        CDBurn_OnMediaChange(1, pszRoot);
      }
    }
    CDBurn_IsLiveFS(a3, (int *)pszRoot);
    if ( *(_DWORD *)pszRoot )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 26LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids);
      return 2;
    }
    else
    {
      v19 = 1;
      CCDBurn::_GetCachedMediaInfo(a3, L"Blank Disc", &v19, 4u);
      if ( !v19 || (unsigned int)CCDBurn::_UserChoseMastered(a3) || !a1 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
          return 3;
        v10 = 28LL;
        goto LABEL_50;
      }
      *(_DWORD *)pszRoot = 0;
      pcbData = 4;
      v12 = 0;
      if ( !SHGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
              L"DefaultToMastered",
              0LL,
              pszRoot,
              &pcbData) )
        v12 = *(_DWORD *)pszRoot;
      v13 = (GUID *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      if ( v13 )
      {
        *(_QWORD *)v13->Data4 = 1LL;
        *(_QWORD *)&v13->Data1 = &CSuppressAutoplay::`vftable';
        v13[2].Data1 = 0;
        v13[1] = GUID_NULL;
      }
      else
      {
        v13 = 0LL;
      }
      v17 = v13;
      if ( v13 )
      {
        *(_DWORD *)&v13->Data4[4] = a2;
        v13[1] = CLSID_PrepareDiscCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v13);
      }
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      {
        v15 = "mastered";
        if ( !v12 )
          v15 = "LiveFS";
        WPP_SF_s(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 27LL, v14, v15);
      }
      v8 = CUdfFormatter::ShowPrepareDiscDialog(a1, a2, v12);
      if ( v13 )
      {
        CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v13);
        SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v17);
      }
    }
  }
  return v8;
}
