/*
 * XREFs of ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802C9C3C
 * Callers:
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x1802C2400 (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1802C8A7C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18002CA7C (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x18002CAE0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CSuppressAutoplay@@QEAA@XZ @ 0x180237D74 (--0CSuppressAutoplay@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1802C18EC (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1802C28C4 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1802CF708 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x1802D18A8 (WPP_SF_dD_ea_1802D18A8.c)
 *     WPP_SF_s @ 0x1802D19D0 (WPP_SF_s_ea_1802D19D0.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803CB404 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x1803CC208 (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803CCB70 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803CCC40 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_EnsureUserIntentForDisc(HWND a1, __int64 a2, const unsigned __int16 *a3, int a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  int v11; // r9d
  unsigned int v12; // ebx
  CSuppressAutoplay *v13; // rax
  __int64 v14; // r8
  CSuppressAutoplay *v15; // rax
  CSuppressAutoplay *v16; // rdi
  const char *v17; // r9
  CSuppressAutoplay *v19; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+38h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-24h] BYREF
  int v22; // [rsp+40h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+48h] [rbp-18h] BYREF

  v6 = a2;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, (unsigned int)a2, a4);
  v8 = 1;
  if ( (unsigned int)IsValidMediaPresent(0LL, v6, a4 == 0, 0) != 2 )
    goto LABEL_19;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
  if ( (unsigned int)CCDBurn::_StagingAreaHasFiles(a3) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      return 3;
    v10 = 23LL;
LABEL_50:
    WPP_SF_(v9[2], v10, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
    return 3;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
  if ( a1 || (v11 = 0, !a4) )
    v11 = 1;
  if ( (unsigned int)IsValidMediaPresent(a1, v6, a4 == 0, v11) == 1 )
  {
LABEL_19:
    v22 = 0;
    pcbData = 4;
    if ( (unsigned int)CCDBurn::_GetCachedMediaInfo(a3, L"Set", &v22, 4u) )
    {
      PathBuildRootW(pszRoot, v6);
      if ( pszRoot[0] )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
        CDBurn_OnMediaChange(1, pszRoot);
      }
    }
    v20 = 0;
    CDBurn_IsLiveFS(a3, &v20);
    if ( v20 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
      return 2;
    }
    else
    {
      v20 = 1;
      CCDBurn::_GetCachedMediaInfo(a3, L"Blank Disc", &v20, 4u);
      if ( !v20
        || (*(_DWORD *)pszRoot = 0, (int)CCDBurn::_GetCachedMediaInfo(a3, L"Mastered", pszRoot, 4u) >= 0)
        && *(_DWORD *)pszRoot
        || !a1 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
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
      v13 = (CSuppressAutoplay *)operator new(0x28uLL);
      v19 = v13;
      if ( v13 )
      {
        v15 = CSuppressAutoplay::CSuppressAutoplay(v13);
        v19 = v15;
        v16 = v15;
        if ( v15 )
        {
          *((_DWORD *)v15 + 3) = v6;
          *((GUID *)v15 + 1) = CLSID_PrepareDiscCancelAutoPlay;
          CSuppressAutoplay::_RegisterAutoplayCanceller(v15);
        }
      }
      else
      {
        v16 = 0LL;
        v19 = 0LL;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v17 = "mastered";
        if ( !v12 )
          v17 = "LiveFS";
        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, v14, v17);
      }
      v8 = CUdfFormatter::ShowPrepareDiscDialog(a1, v6, v12);
      if ( v16 )
      {
        CSuppressAutoplay::_UnregisterAutoplayCanceller(v16);
        SafeRelease<CSuppressAutoplay>(&v19);
      }
    }
  }
  return v8;
}
