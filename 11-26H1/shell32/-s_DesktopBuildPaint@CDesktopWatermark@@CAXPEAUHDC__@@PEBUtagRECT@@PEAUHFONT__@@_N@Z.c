/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180020800
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800F9C68 (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18001F968 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800200E0 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18002015C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180020358 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180020588 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180020628 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800217B0 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800B03B0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1800FA360 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     SHExtTextOutW @ 0x180142200 (SHExtTextOutW.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801ED054 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotif.c)
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ @ 0x180244B60 (-s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const unsigned __int16 *v65; // rax
  LONG v66; // ecx
  int v67; // r8d
  int v68; // ebx
  LONG v69; // edx
  UINT v70; // edi
  int v71; // r10d
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  int pcbData; // [rsp+30h] [rbp-D0h]
  INT *lpDx; // [rsp+38h] [rbp-C8h]
  INT *lpDxa; // [rsp+38h] [rbp-C8h]
  char v76; // [rsp+60h] [rbp-A0h]
  LPCWSTR lpString; // [rsp+68h] [rbp-98h] BYREF
  int c[2]; // [rsp+70h] [rbp-90h]
  __int64 v79; // [rsp+78h] [rbp-88h]
  LPCWSTR v80; // [rsp+80h] [rbp-80h] BYREF
  int v81[2]; // [rsp+88h] [rbp-78h]
  __int64 v82; // [rsp+90h] [rbp-70h]
  int mode; // [rsp+98h] [rbp-68h]
  UINT align; // [rsp+9Ch] [rbp-64h]
  HGDIOBJ h; // [rsp+A0h] [rbp-60h] BYREF
  const struct tagRECT *v86; // [rsp+A8h] [rbp-58h]
  HDC phdc; // [rsp+B0h] [rbp-50h] BYREF
  BP_PAINTPARAMS pPaintParams; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v89; // [rsp+D0h] [rbp-30h] BYREF
  DWORD v90; // [rsp+D4h] [rbp-2Ch] BYREF
  RECT rect; // [rsp+D8h] [rbp-28h] BYREF
  tagSIZE v92; // [rsp+E8h] [rbp-18h] BYREF
  UINT v93; // [rsp+F0h] [rbp-10h] BYREF
  DWORD v94[2]; // [rsp+F8h] [rbp-8h] BYREF
  COLORREF color; // [rsp+100h] [rbp+0h] BYREF
  __int16 v96; // [rsp+104h] [rbp+4h]
  int v97; // [rsp+108h] [rbp+8h] BYREF
  int v98; // [rsp+10Ch] [rbp+Ch]
  int v99; // [rsp+110h] [rbp+10h]
  DWORD v100; // [rsp+114h] [rbp+14h]
  tagSIZE v101; // [rsp+118h] [rbp+18h] BYREF
  tagSIZE v102; // [rsp+120h] [rbp+20h] BYREF
  tagSIZE v103; // [rsp+128h] [rbp+28h] BYREF
  tagSIZE v104; // [rsp+130h] [rbp+30h] BYREF
  tagSIZE psizl; // [rsp+138h] [rbp+38h] BYREF
  RECT prcTarget; // [rsp+140h] [rbp+40h] BYREF
  WCHAR String[192]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR v108[192]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR v109[192]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR v110[592]; // [rsp+5D0h] [rbp+4D0h] BYREF

  v86 = a2;
  v7 = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(v7, 1);
  v8 = 0LL;
  String[0] = 0;
  v9 = *(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor;
  if ( (*(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor & 4) == 0 )
    v9 = *(_DWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
                      Feature_UnsupportedHardwareNotification__descriptor,
                      &h);
  color = 0;
  v96 = 3;
  v93 = 3;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (volatile signed __int32 *)&unk_18072C110,
                       0x1F96A3Cu,
                       (v9 >> 10) & 1,
                       (v9 >> 11) & 1,
                       2u,
                       (__int64)pvData,
                       1u,
                       3)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(pcbData) = 0;
    g_wil_details_pfnFeatureLoggingHook(33122876LL, &color, 0LL, 1LL, &v93, 0LL, pcbData, 1LL);
  }
  if ( CDesktopWatermark::s_IsMachineUnsupported() )
    LoadStringW(g_hinst, 0x8163u, String, 192);
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
  {
    if ( String[0] )
    {
      lpString = 0LL;
      *(_QWORD *)c = 0LL;
      v79 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        &lpString,
        g_hinst,
        33088LL);
      v60 = 192LL;
      v61 = String;
      do
      {
        if ( !*v61 )
          break;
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
            break;
          v59 = *v57;
          if ( !*v57 )
            break;
          ++v57;
          *v58++ = v59;
          --v56;
          --v60;
        }
        while ( v60 );
        v55 = v58 - 1;
        if ( v60 )
          v55 = v58;
        *v55 = 0;
      }
      StringCchCatW(String, 0xC0uLL, lpString);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString);
    }
    else
    {
      LoadStringW(g_hinst, 0x8140u, String, 192);
    }
  }
  if ( !String[0] && CDesktopWatermark::s_IsDUTModeEnabled() )
    LoadStringW(g_hinst, 0x8146u, String, 192);
  memset_0(v108, 0, sizeof(v108));
  memset_0(v110, 0, sizeof(v110));
  v93 = 8;
  if ( CDesktopWatermark::s_showProductAndBuildStrings )
  {
    v90 = 0;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v90, L"Kernel-BrandingInfo") < 0 )
      v90 = 0;
    if ( !IsProductionConfiguration() || (v62 = !CDesktopWatermark::s_IsCanPaintDesktopSet(), v10 = 8, !v62) )
      v10 = 4;
    if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v90, v108, 192, v10) )
      v108[0] = 0;
    CDesktopWatermark::s_GetProductBuildString(v110);
  }
  CDesktopWatermark::s_GetEvaluationString(v109);
  v102 = 0LL;
  SysColor = GetSysColor(1);
  v12 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
    v12 = 0;
  v92.cx = v12;
  color = SetTextColor(v7, v12);
  h = 0LL;
  if ( a3 )
    h = SelectObject(v7, a3);
  v13 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v53 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
      v53 = IsBiDiLocale(UserDefaultUILanguage);
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v53 != 0);
    v13 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  if ( v13 == 1 )
  {
    v76 = 1;
  }
  else
  {
    v76 = 0;
    v93 = 10;
  }
  psizl = 0LL;
  v14 = -1LL;
  do
    ++v14;
  while ( String[v14] );
  GetTextExtentPoint32W(v7, String, v14, &psizl);
  v103 = 0LL;
  v15 = -1LL;
  do
    ++v15;
  while ( v108[v15] );
  GetTextExtentPoint32W(v7, v108, v15, &v103);
  v101 = 0LL;
  v16 = -1LL;
  do
    ++v16;
  while ( v110[v16] );
  GetTextExtentPoint32W(v7, v110, v16, &v101);
  v104 = 0LL;
  v17 = -1LL;
  do
    ++v17;
  while ( v109[v17] );
  GetTextExtentPoint32W(v7, v109, v17, &v104);
  v89 = 0;
  v90 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v89,
             &v90);
  v19 = ValueW < 0;
  if ( ValueW > 0 )
    v19 = 1;
  if ( !v19 && v89 )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v64 = -1LL;
    do
      ++v64;
    while ( NtSystemRoot[v64] );
    GetTextExtentPoint32W(v7, NtSystemRoot, v64, &v102);
  }
  else
  {
    v102 = 0LL;
  }
  cx = v103.cx;
  if ( psizl.cx >= v103.cx )
    cx = psizl.cx;
  if ( cx < v101.cx )
    cx = v101.cx;
  if ( cx < v104.cx )
    cx = v104.cx;
  v21 = v104.cy + psizl.cy;
  v89 = 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v89, L"shell32-license-ShowProductNameOnDesktop") >= 0
    && !v89
    || v21
    || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v101.cy;
  }
  else
  {
    v101.cx = 0;
    cy = 0;
    v101.cy = 0;
    v110[0] = 0;
  }
  v23 = v103.cy + cy + v21;
  v89 = 0;
  v90 = 4;
  v24 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v89,
          &v90);
  v25 = v24 < 0;
  if ( v24 > 0 )
    v25 = 1;
  if ( !v25 && v89 )
  {
    if ( cx < v102.cx )
      cx = v102.cx;
    v23 += v102.cy;
  }
  v26 = a2->right - 5;
  prcTarget.left = v26 - cx;
  v27 = a2->bottom - 5;
  prcTarget.top = v27 - v23;
  prcTarget.right = v26;
  prcTarget.bottom = v27;
  v28 = 0LL;
  if ( a4
    && (v90 = 33488896,
        pPaintParams.cbSize = 24,
        *(_OWORD *)&pPaintParams.dwFlags = 0LL,
        pPaintParams.dwFlags = 1,
        pPaintParams.pBlendFunction = (const BLENDFUNCTION *)&v90,
        phdc = 0LL,
        (v28 = BeginBufferedPaint(v7, &prcTarget, BPBF_TOPDOWNDIB, &pPaintParams, &phdc)) != 0LL) )
  {
    if ( a3 )
      v8 = SelectObject(phdc, a3);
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
    ++v31;
  while ( String[v31] );
  if ( v28 )
  {
    v47 = v92.cx;
    DrawTextWithGlow(v7, String, v31, &rect, 0xAu, v92.cx, 0, 0, 0, 1, 0LL, 0LL);
    rect.top = rect.bottom;
    rect.bottom += v103.cy;
    v50 = -1LL;
    do
      ++v50;
    while ( v108[v50] );
    DrawTextWithGlow(v7, v108, v50, &rect, 0xAu, v47, 0, 0, 0, 1, 0LL, 0LL);
    rect.top = rect.bottom;
    rect.bottom += v104.cy;
    v51 = -1LL;
    do
      ++v51;
    while ( v109[v51] );
    DrawTextWithGlow(v7, v109, v51, &rect, 0xAu, v47, 0, 0, 0, 1, 0LL, 0LL);
    rect.top = rect.bottom;
    rect.bottom += v101.cy;
    v52 = -1LL;
    do
      ++v52;
    while ( v110[v52] );
    DrawTextWithGlow(v7, v110, v52, &rect, 0xAu, v47, 0, 0, 0, 1, 0LL, 0LL);
  }
  else
  {
    bottom = rect.bottom;
    right = rect.right;
    if ( (_DWORD)v31 )
    {
      Layout = GetLayout(v7);
      if ( Layout != -1 && (Layout & 1) != 0 )
        --right;
    }
    ExtTextOutW(v7, right, bottom, 0, &rect, String, v31, 0LL);
    rect.top = rect.bottom;
    v35 = v103.cy + rect.bottom;
    rect.bottom += v103.cy;
    v36 = -1LL;
    do
      ++v36;
    while ( v108[v36] );
    v37 = rect.right;
    if ( (_DWORD)v36 )
    {
      v38 = GetLayout(v7);
      if ( v38 != -1 && (v38 & 1) != 0 )
        --v37;
    }
    ExtTextOutW(v7, v37, v35, 0, &rect, v108, v36, 0LL);
    rect.top = rect.bottom;
    v39 = v104.cy + rect.bottom;
    rect.bottom += v104.cy;
    v40 = -1LL;
    do
      ++v40;
    while ( v109[v40] );
    v41 = rect.right;
    if ( (_DWORD)v40 )
    {
      v42 = GetLayout(v7);
      if ( v42 != -1 && (v42 & 1) != 0 )
        --v41;
    }
    ExtTextOutW(v7, v41, v39, 0, &rect, v109, v40, 0LL);
    rect.top = rect.bottom;
    v43 = v101.cy + rect.bottom;
    rect.bottom += v101.cy;
    v44 = -1LL;
    do
      ++v44;
    while ( v110[v44] );
    v45 = rect.right;
    if ( (_DWORD)v44 )
    {
      v46 = GetLayout(v7);
      if ( v46 != -1 && (v46 & 1) != 0 )
        --v45;
    }
    ExtTextOutW(v7, v45, v43, 0, &rect, v110, v44, 0LL);
    v30 = -1LL;
    v47 = v92.cx;
  }
  rect.top = rect.bottom;
  v89 = 0;
  v94[0] = 4;
  v48 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v89,
          v94);
  v49 = v48 < 0;
  if ( v48 > 0 )
    v49 = 1;
  if ( v49 )
  {
    v89 = 0;
  }
  else if ( v89 )
  {
    rect.top = rect.bottom;
    rect.bottom += v102.cy;
    v65 = RtlGetNtSystemRoot();
    do
      ++v30;
    while ( v65[v30] );
    if ( v28 )
      DrawTextWithGlow(v7, v65, v30, &rect, 0xAu, v47, 0, 0, 0, 1, 0LL, 0LL);
    else
      SHExtTextOutW((_DWORD)v7, rect.right, rect.bottom, 0, (unsigned int)&rect, (_DWORD)v65, v30, (__int64)lpDx);
  }
  if ( dword_18072C100 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18072C100);
    if ( dword_18072C100 == -1 )
    {
      v92.cx = 1;
      WldpIsProductionConfiguration((int *)&v92);
      byte_18072C104 = v92.cx != 0;
      Init_thread_footer(&dword_18072C100);
    }
  }
  if ( !byte_18072C104 )
  {
    lpString = 0LL;
    *(_QWORD *)c = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    *(_QWORD *)v81 = 0LL;
    v82 = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &lpString,
                g_hinst,
                33118LL) >= 0
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &v80,
                g_hinst,
                33119LL) >= 0 )
    {
      *(_QWORD *)v94 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      GetTextExtentPoint32W(v7, lpString, c[0], (LPSIZE)v94);
      v92 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v80);
      GetTextExtentPoint32W(v7, v80, v81[0], &v92);
      v66 = v92.cx;
      if ( (int)v94[0] > v92.cx )
        v66 = v94[0];
      v67 = v86->top + 5;
      v98 = v67;
      if ( v76 )
      {
        v68 = v86->left + 5;
        v97 = v68;
        v99 = v66 + v68;
      }
      else
      {
        v69 = v86->right;
        v97 = v69 - v66 - 5;
        v68 = v69 - 5;
        v99 = v69 - 5;
      }
      v100 = v67 + v94[1];
      v70 = v93;
      SetTextAlign(v7, v93);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      if ( v28 )
      {
        DrawTextWithGlow(v7, lpString, c[0], &rect, v70, v47, 0, 0, 0, 1, 0LL, 0LL);
        v98 = v100;
        v100 += v92.cy;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v80);
        DrawTextWithGlow(v7, v80, v81[0], &rect, v70, v47, 0, 0, 0, 1, 0LL, 0LL);
      }
      else
      {
        SHExtTextOutW((_DWORD)v7, v68, v100, 0, (unsigned int)&v97, (_DWORD)lpString, c[0], (__int64)lpDx);
        v98 = v100;
        v100 += v92.cy;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v80);
        SHExtTextOutW((_DWORD)v7, v68, v71, 0, (unsigned int)&v97, (_DWORD)v80, v81[0], (__int64)lpDxa);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v80);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString);
  }
  if ( v28 )
  {
    if ( v8 )
      SelectObject(v7, v8);
    EndBufferedPaint(v28, 1);
    v7 = v29;
  }
  if ( h )
    SelectObject(v7, h);
  SetBkMode(v7, mode);
  SetTextColor(v7, color);
  SetTextAlign(v7, align);
}
