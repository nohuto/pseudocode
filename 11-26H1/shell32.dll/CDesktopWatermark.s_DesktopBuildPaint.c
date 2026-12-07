/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?IsProductionConfiguration@@YA_NXZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memset_0
 *     SHExtTextOutW
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3, char a4)
{
  HDC v7; // r14
  HGDIOBJ v8; // r13
  unsigned int v9; // r8d
  int v10; // eax
  DWORD SysColor; // eax
  COLORREF v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  LSTATUS ValueW; // eax
  bool v19; // sf
  LONG cx; // ebx
  int v21; // edi
  LONG cy; // ecx
  int v23; // edi
  LSTATUS v24; // eax
  bool v25; // sf
  LONG v26; // edx
  LONG v27; // ecx
  HPAINTBUFFER v28; // r12
  HDC v29; // r15
  __int64 v30; // rdi
  __int64 v31; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD Layout; // eax
  int v35; // esi
  __int64 v36; // rbx
  LONG v37; // edi
  DWORD v38; // eax
  int v39; // edi
  __int64 v40; // rbx
  LONG v41; // esi
  DWORD v42; // eax
  int v43; // esi
  __int64 v44; // rbx
  LONG v45; // edi
  DWORD v46; // eax
  LONG v47; // esi
  LSTATUS v48; // eax
  bool v49; // sf
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // r8
  int v53; // ebx
  LANGID UserDefaultUILanguage; // ax
  WCHAR *v55; // rcx
  __int64 v56; // rcx
  const wchar_t *v57; // r9
  WCHAR *v58; // r8
  wchar_t v59; // ax
  __int64 v60; // rdx
  WCHAR *v61; // rax
  bool v62; // zf
  const WCHAR *NtSystemRoot; // rax
  __int64 v64; // r8
  const WCHAR *v65; // rax
  LONG v66; // ecx
  LONG v67; // r8d
  LONG v68; // ebx
  LONG v69; // edx
  UINT v70; // edi
  int v71; // r10d
  LPDWORD pdwType; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypea; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypeb; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypec; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTyped; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypee; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypef; // [rsp+20h] [rbp-E0h]
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  PVOID pvDataa; // [rsp+28h] [rbp-D8h]
  PVOID pvDatab; // [rsp+28h] [rbp-D8h]
  PVOID pvDatac; // [rsp+28h] [rbp-D8h]
  PVOID pvDatad; // [rsp+28h] [rbp-D8h]
  PVOID pvDatae; // [rsp+28h] [rbp-D8h]
  PVOID pvDataf; // [rsp+28h] [rbp-D8h]
  PVOID pvDatag; // [rsp+28h] [rbp-D8h]
  int pcbData; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDatac; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDatad; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDatae; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDataf; // [rsp+30h] [rbp-D0h]
  INT *lpDx; // [rsp+38h] [rbp-C8h]
  INT *lpDxa; // [rsp+38h] [rbp-C8h]
  INT *lpDxb; // [rsp+38h] [rbp-C8h]
  INT *lpDxc; // [rsp+38h] [rbp-C8h]
  INT *lpDxd; // [rsp+38h] [rbp-C8h]
  INT *lpDxe; // [rsp+38h] [rbp-C8h]
  INT *lpDxf; // [rsp+38h] [rbp-C8h]
  __int64 v101; // [rsp+40h] [rbp-C0h]
  __int64 v102; // [rsp+40h] [rbp-C0h]
  __int64 v103; // [rsp+40h] [rbp-C0h]
  __int64 v104; // [rsp+40h] [rbp-C0h]
  __int64 v105; // [rsp+40h] [rbp-C0h]
  __int64 v106; // [rsp+48h] [rbp-B8h]
  __int64 v107; // [rsp+48h] [rbp-B8h]
  __int64 v108; // [rsp+48h] [rbp-B8h]
  __int64 v109; // [rsp+48h] [rbp-B8h]
  __int64 v110; // [rsp+48h] [rbp-B8h]
  char v111; // [rsp+60h] [rbp-A0h]
  LPCWSTR lpString; // [rsp+68h] [rbp-98h] BYREF
  int c[2]; // [rsp+70h] [rbp-90h]
  __int64 v114; // [rsp+78h] [rbp-88h]
  LPCWSTR v115; // [rsp+80h] [rbp-80h] BYREF
  int v116[2]; // [rsp+88h] [rbp-78h]
  __int64 v117; // [rsp+90h] [rbp-70h]
  int mode; // [rsp+98h] [rbp-68h]
  UINT align; // [rsp+9Ch] [rbp-64h]
  HGDIOBJ h; // [rsp+A0h] [rbp-60h] BYREF
  const struct tagRECT *v121; // [rsp+A8h] [rbp-58h]
  HDC phdc; // [rsp+B0h] [rbp-50h] BYREF
  BP_PAINTPARAMS pPaintParams; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v124; // [rsp+D0h] [rbp-30h] BYREF
  DWORD v125; // [rsp+D4h] [rbp-2Ch] BYREF
  RECT rect; // [rsp+D8h] [rbp-28h] BYREF
  tagSIZE v127; // [rsp+E8h] [rbp-18h] BYREF
  UINT v128; // [rsp+F0h] [rbp-10h] BYREF
  DWORD v129[2]; // [rsp+F8h] [rbp-8h] BYREF
  COLORREF color; // [rsp+100h] [rbp+0h] BYREF
  __int16 v131; // [rsp+104h] [rbp+4h]
  RECT v132; // [rsp+108h] [rbp+8h] BYREF
  tagSIZE v133; // [rsp+118h] [rbp+18h] BYREF
  tagSIZE v134; // [rsp+120h] [rbp+20h] BYREF
  tagSIZE v135; // [rsp+128h] [rbp+28h] BYREF
  tagSIZE v136; // [rsp+130h] [rbp+30h] BYREF
  tagSIZE psizl; // [rsp+138h] [rbp+38h] BYREF
  RECT prcTarget; // [rsp+140h] [rbp+40h] BYREF
  WCHAR String[192]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR v140[192]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR v141[192]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR v142[592]; // [rsp+5D0h] [rbp+4D0h] BYREF

  v121 = a2;
  v7 = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(v7, 1);
  v8 = 0LL;
  String[0] = 0;
  v9 = *(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor;
  if ( (*(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor & 4) == 0 )
  {
    v9 = *(_DWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
                      (wil::details *)Feature_UnsupportedHardwareNotification__descriptor,
                      &h);
  }
  color = 0;
  v131 = 3;
  v128 = 3;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (volatile signed __int32 *)&unk_18072C110,
                       0x1F96A3Cu,
                       (v9 >> 10) & 1,
                       (v9 >> 11) & 1,
                       2u,
                       (__int64)pvData,
                       1,
                       3)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(pcbData) = 0;
    g_wil_details_pfnFeatureLoggingHook(33122876LL, &color, 0LL, 1LL, &v128, 0LL, pcbData, 1LL);
  }
  if ( CDesktopWatermark::s_IsMachineUnsupported() )
  {
    LoadStringW(g_hinst, 0x8163u, String, 192);
  }
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
  {
    if ( String[0] )
    {
      lpString = 0LL;
      *(_QWORD *)c = 0LL;
      v114 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        (__int64)&lpString,
        g_hinst,
        0x8140u);
      v60 = 192LL;
      v61 = String;
      do
      {
        if ( !*v61 )
        {
          break;
        }
        ++v61;
        --v60;
      }
      while ( v60 );
      if ( v60 )
      {
        v56 = 2147483646LL;
        v57 = L". ";
        v58 = &String[192 - v60];
        do
        {
          if ( !v56 )
          {
            break;
          }
          v59 = *v57;
          if ( !*v57 )
          {
            break;
          }
          ++v57;
          *v58++ = v59;
          --v56;
          --v60;
        }
        while ( v60 );
        v55 = v58 - 1;
        if ( v60 )
        {
          v55 = v58;
        }
        *v55 = 0;
      }
      StringCchCatW(String, 192LL, (unsigned __int16 *)lpString);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString);
    }
    else
    {
      LoadStringW(g_hinst, 0x8140u, String, 192);
    }
  }
  if ( !String[0] && CDesktopWatermark::s_IsDUTModeEnabled() )
  {
    LoadStringW(g_hinst, 0x8146u, String, 192);
  }
  memset_0(v140, 0, sizeof(v140));
  memset_0(v142, 0, sizeof(v142));
  v128 = 8;
  if ( CDesktopWatermark::s_showProductAndBuildStrings )
  {
    v125 = 0;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v125, L"Kernel-BrandingInfo") < 0 )
    {
      v125 = 0;
    }
    if ( !IsProductionConfiguration() || (v62 = CDesktopWatermark::s_IsCanPaintDesktopSet() == 0, v10 = 8, !v62) )
    {
      v10 = 4;
    }
    LODWORD(pvDataa) = v10;
    LODWORD(pdwType) = 192;
    if ( !(unsigned int)BrandingLoadStringForEdition(
                          (__int64)L"Basebrd",
                          12LL,
                          v125,
                          (__int64)v140,
                          (__int64)pdwType,
                          (__int64)pvDataa) )
    {
      v140[0] = 0;
    }
    CDesktopWatermark::s_GetProductBuildString(v142);
  }
  CDesktopWatermark::s_GetEvaluationString(v141);
  v134 = 0LL;
  SysColor = GetSysColor(1);
  v12 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
  {
    v12 = 0;
  }
  v127.cx = v12;
  color = SetTextColor(v7, v12);
  h = 0LL;
  if ( a3 )
  {
    h = SelectObject(v7, a3);
  }
  v13 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v53 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
    {
      v53 = IsBiDiLocale(UserDefaultUILanguage);
    }
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v53 != 0);
    v13 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  if ( v13 == 1 )
  {
    v111 = 1;
  }
  else
  {
    v111 = 0;
    v128 = 10;
  }
  psizl = 0LL;
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( String[v14] );
  GetTextExtentPoint32W(v7, String, v14, &psizl);
  v135 = 0LL;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( v140[v15] );
  GetTextExtentPoint32W(v7, v140, v15, &v135);
  v133 = 0LL;
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( v142[v16] );
  GetTextExtentPoint32W(v7, v142, v16, &v133);
  v136 = 0LL;
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( v141[v17] );
  GetTextExtentPoint32W(v7, v141, v17, &v136);
  v124 = 0;
  v125 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v124,
             &v125);
  v19 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v19 = 1;
  }
  if ( !v19 && v124 )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v64 = -1LL;
    do
    {
      ++v64;
    }
    while ( NtSystemRoot[v64] );
    GetTextExtentPoint32W(v7, NtSystemRoot, v64, &v134);
  }
  else
  {
    v134 = 0LL;
  }
  cx = v135.cx;
  if ( psizl.cx >= v135.cx )
  {
    cx = psizl.cx;
  }
  if ( cx < v133.cx )
  {
    cx = v133.cx;
  }
  if ( cx < v136.cx )
  {
    cx = v136.cx;
  }
  v21 = v136.cy + psizl.cy;
  v124 = 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v124, L"shell32-license-ShowProductNameOnDesktop") >= 0
    && !v124
    || v21
    || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v133.cy;
  }
  else
  {
    v133.cx = 0;
    cy = 0;
    v133.cy = 0;
    v142[0] = 0;
  }
  v23 = v135.cy + cy + v21;
  v124 = 0;
  v125 = 4;
  v24 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v124,
          &v125);
  v25 = v24 < 0;
  if ( v24 > 0 )
  {
    v25 = 1;
  }
  if ( !v25 && v124 )
  {
    if ( cx < v134.cx )
    {
      cx = v134.cx;
    }
    v23 += v134.cy;
  }
  v26 = a2->right - 5;
  prcTarget.left = v26 - cx;
  v27 = a2->bottom - 5;
  prcTarget.top = v27 - v23;
  prcTarget.right = v26;
  prcTarget.bottom = v27;
  v28 = 0LL;
  if ( a4
    && (v125 = 33488896,
        pPaintParams.cbSize = 24,
        *(_OWORD *)&pPaintParams.dwFlags = 0LL,
        pPaintParams.dwFlags = 1,
        pPaintParams.pBlendFunction = (const BLENDFUNCTION *)&v125,
        phdc = 0LL,
        (v28 = BeginBufferedPaint(v7, &prcTarget, BPBF_TOPDOWNDIB, &pPaintParams, &phdc)) != 0LL) )
  {
    if ( a3 )
    {
      v8 = SelectObject(phdc, a3);
    }
    v29 = v7;
    v7 = phdc;
  }
  else
  {
    v29 = 0LL;
  }
  rect.left = prcTarget.left;
  rect.top = prcTarget.top;
  rect.right = cx + prcTarget.left;
  rect.bottom = psizl.cy + prcTarget.top;
  SetTextAlign(v7, 0xAu);
  v30 = -1LL;
  v31 = -1LL;
  do
  {
    ++v31;
  }
  while ( String[v31] );
  if ( v28 )
  {
    LODWORD(v106) = 1;
    LODWORD(v101) = 0;
    LODWORD(lpDx) = 0;
    LODWORD(pcbDataa) = 0;
    v47 = v127.cx;
    LODWORD(pvDatab) = v127.cx;
    LODWORD(pdwTypea) = 10;
    DrawTextWithGlow(
      (__int64)v7,
      (__int64)String,
      (unsigned int)v31,
      (__int64)&rect,
      (__int64)pdwTypea,
      (__int64)pvDatab,
      (__int64)pcbDataa,
      (__int64)lpDx,
      v101,
      v106,
      0LL,
      0LL);
    rect.top = rect.bottom;
    rect.bottom += v135.cy;
    v50 = -1LL;
    do
    {
      ++v50;
    }
    while ( v140[v50] );
    LODWORD(v107) = 1;
    LODWORD(v102) = 0;
    LODWORD(lpDxb) = 0;
    LODWORD(pcbDatac) = 0;
    LODWORD(pvDatad) = v47;
    LODWORD(pdwTypec) = 10;
    DrawTextWithGlow(
      (__int64)v7,
      (__int64)v140,
      v50,
      (__int64)&rect,
      (__int64)pdwTypec,
      (__int64)pvDatad,
      (__int64)pcbDatac,
      (__int64)lpDxb,
      v102,
      v107,
      0LL,
      0LL);
    rect.top = rect.bottom;
    rect.bottom += v136.cy;
    v51 = -1LL;
    do
    {
      ++v51;
    }
    while ( v141[v51] );
    LODWORD(v108) = 1;
    LODWORD(v103) = 0;
    LODWORD(lpDxc) = 0;
    LODWORD(pcbDatad) = 0;
    LODWORD(pvDatae) = v47;
    LODWORD(pdwTyped) = 10;
    DrawTextWithGlow(
      (__int64)v7,
      (__int64)v141,
      v51,
      (__int64)&rect,
      (__int64)pdwTyped,
      (__int64)pvDatae,
      (__int64)pcbDatad,
      (__int64)lpDxc,
      v103,
      v108,
      0LL,
      0LL);
    rect.top = rect.bottom;
    rect.bottom += v133.cy;
    v52 = -1LL;
    do
    {
      ++v52;
    }
    while ( v142[v52] );
    LODWORD(v109) = 1;
    LODWORD(v104) = 0;
    LODWORD(lpDxd) = 0;
    LODWORD(pcbDatae) = 0;
    LODWORD(pvDataf) = v47;
    LODWORD(pdwTypee) = 10;
    DrawTextWithGlow(
      (__int64)v7,
      (__int64)v142,
      v52,
      (__int64)&rect,
      (__int64)pdwTypee,
      (__int64)pvDataf,
      (__int64)pcbDatae,
      (__int64)lpDxd,
      v104,
      v109,
      0LL,
      0LL);
  }
  else
  {
    bottom = rect.bottom;
    right = rect.right;
    if ( (_DWORD)v31 )
    {
      Layout = GetLayout(v7);
      if ( Layout != -1 && (Layout & 1) != 0 )
      {
        --right;
      }
    }
    ExtTextOutW(v7, right, bottom, 0, &rect, String, v31, 0LL);
    rect.top = rect.bottom;
    v35 = v135.cy + rect.bottom;
    rect.bottom += v135.cy;
    v36 = -1LL;
    do
    {
      ++v36;
    }
    while ( v140[v36] );
    v37 = rect.right;
    if ( (_DWORD)v36 )
    {
      v38 = GetLayout(v7);
      if ( v38 != -1 && (v38 & 1) != 0 )
      {
        --v37;
      }
    }
    ExtTextOutW(v7, v37, v35, 0, &rect, v140, v36, 0LL);
    rect.top = rect.bottom;
    v39 = v136.cy + rect.bottom;
    rect.bottom += v136.cy;
    v40 = -1LL;
    do
    {
      ++v40;
    }
    while ( v141[v40] );
    v41 = rect.right;
    if ( (_DWORD)v40 )
    {
      v42 = GetLayout(v7);
      if ( v42 != -1 && (v42 & 1) != 0 )
      {
        --v41;
      }
    }
    ExtTextOutW(v7, v41, v39, 0, &rect, v141, v40, 0LL);
    rect.top = rect.bottom;
    v43 = v133.cy + rect.bottom;
    rect.bottom += v133.cy;
    v44 = -1LL;
    do
    {
      ++v44;
    }
    while ( v142[v44] );
    v45 = rect.right;
    if ( (_DWORD)v44 )
    {
      v46 = GetLayout(v7);
      if ( v46 != -1 && (v46 & 1) != 0 )
      {
        --v45;
      }
    }
    ExtTextOutW(v7, v45, v43, 0, &rect, v142, v44, 0LL);
    v30 = -1LL;
    v47 = v127.cx;
  }
  rect.top = rect.bottom;
  v124 = 0;
  v129[0] = 4;
  v48 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v124,
          v129);
  v49 = v48 < 0;
  if ( v48 > 0 )
  {
    v49 = 1;
  }
  if ( v49 )
  {
    v124 = 0;
  }
  else if ( v124 )
  {
    rect.top = rect.bottom;
    rect.bottom += v134.cy;
    v65 = RtlGetNtSystemRoot();
    do
    {
      ++v30;
    }
    while ( v65[v30] );
    if ( v28 )
    {
      LODWORD(v106) = 1;
      LODWORD(v101) = 0;
      LODWORD(lpDxa) = 0;
      LODWORD(pcbDatab) = 0;
      LODWORD(pvDatac) = v47;
      LODWORD(pdwTypeb) = 10;
      DrawTextWithGlow(
        (__int64)v7,
        (__int64)v65,
        (unsigned int)v30,
        (__int64)&rect,
        (__int64)pdwTypeb,
        (__int64)pvDatac,
        (__int64)pcbDatab,
        (__int64)lpDxa,
        v101,
        v106,
        0LL,
        0LL);
    }
    else
    {
      SHExtTextOutW(v7, rect.right, rect.bottom, 0, &rect, v65, v30, (__int64)lpDxa);
    }
  }
  if ( dword_18072C100 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18072C100);
    if ( dword_18072C100 == -1 )
    {
      v127.cx = 1;
      WldpIsProductionConfiguration((__int64)&v127);
      byte_18072C104 = v127.cx != 0;
      Init_thread_footer(&dword_18072C100);
    }
  }
  if ( !byte_18072C104 )
  {
    lpString = 0LL;
    *(_QWORD *)c = 0LL;
    v114 = 0LL;
    v115 = 0LL;
    *(_QWORD *)v116 = 0LL;
    v117 = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)&lpString,
                g_hinst,
                0x815Eu) >= 0
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)&v115,
                g_hinst,
                0x815Fu) >= 0 )
    {
      *(_QWORD *)v129 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      GetTextExtentPoint32W(v7, lpString, c[0], (LPSIZE)v129);
      v127 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v115);
      GetTextExtentPoint32W(v7, v115, v116[0], &v127);
      v66 = v127.cx;
      if ( (int)v129[0] > v127.cx )
      {
        v66 = v129[0];
      }
      v67 = v121->top + 5;
      v132.top = v67;
      if ( v111 )
      {
        v68 = v121->left + 5;
        v132.left = v68;
        v132.right = v66 + v68;
      }
      else
      {
        v69 = v121->right;
        v132.left = v69 - v66 - 5;
        v68 = v69 - 5;
        v132.right = v69 - 5;
      }
      v132.bottom = v67 + v129[1];
      v70 = v128;
      SetTextAlign(v7, v128);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      if ( v28 )
      {
        LODWORD(v106) = 1;
        LODWORD(v101) = 0;
        LODWORD(lpDxa) = 0;
        LODWORD(pcbDatab) = 0;
        LODWORD(pvDatac) = v47;
        LODWORD(pdwTypeb) = v70;
        DrawTextWithGlow(
          (__int64)v7,
          (__int64)lpString,
          (unsigned int)c[0],
          (__int64)&rect,
          (__int64)pdwTypeb,
          (__int64)pvDatac,
          (__int64)pcbDatab,
          (__int64)lpDxa,
          v101,
          v106,
          0LL,
          0LL);
        v132.top = v132.bottom;
        v132.bottom += v127.cy;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v115);
        LODWORD(v110) = 1;
        LODWORD(v105) = 0;
        LODWORD(lpDxf) = 0;
        LODWORD(pcbDataf) = 0;
        LODWORD(pvDatag) = v47;
        LODWORD(pdwTypef) = v70;
        DrawTextWithGlow(
          (__int64)v7,
          (__int64)v115,
          (unsigned int)v116[0],
          (__int64)&rect,
          (__int64)pdwTypef,
          (__int64)pvDatag,
          (__int64)pcbDataf,
          (__int64)lpDxf,
          v105,
          v110,
          0LL,
          0LL);
      }
      else
      {
        SHExtTextOutW(v7, v68, v132.bottom, 0, &v132, lpString, c[0], (__int64)lpDxa);
        v132.top = v132.bottom;
        v132.bottom += v127.cy;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v115);
        SHExtTextOutW(v7, v68, v71, 0, &v132, v115, v116[0], (__int64)lpDxe);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v115);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString);
  }
  if ( v28 )
  {
    if ( v8 )
    {
      SelectObject(v7, v8);
    }
    EndBufferedPaint(v28, 1);
    v7 = v29;
  }
  if ( h )
  {
    SelectObject(v7, h);
  }
  SetBkMode(v7, mode);
  SetTextColor(v7, color);
  SetTextAlign(v7, align);
}
