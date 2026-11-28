/*
 * XREFs of ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C67D0
 * Callers:
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C65F4 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     WPP_SF_SSd @ 0x1800C5BB0 (WPP_SF_SSd_ea_1800C5BB0.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x1800CFAB0 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHttpRequest::DiscoverProxyInfoForUrl(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct CString *a5,
        struct CString *a6,
        unsigned int *a7)
{
  int v7; // ebx
  void *v8; // rcx
  signed int LastError; // eax
  signed int v10; // ebx
  _UNKNOWN **v11; // rcx
  CString *v12; // r12
  const unsigned __int16 *lpszProxy; // rdx
  unsigned __int16 v14; // dx
  int v15; // r9d
  DWORD dwFlags; // eax
  const wchar_t *v17; // r8
  int v18; // eax
  BOOL ProxyForUrl; // r12d
  unsigned int *v20; // rbx
  signed int v21; // eax
  signed int v22; // r9d
  int v23; // eax
  int v25; // [rsp+38h] [rbp-71h]
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+40h] [rbp-69h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+58h] [rbp-51h] BYREF
  LPCWSTR lpcwszUrl[2]; // [rsp+78h] [rbp-31h] BYREF
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+88h] [rbp-21h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-1h]

  v30 = -2LL;
  pProxyInfo.dwAccessType = 0;
  *(_OWORD *)&pProxyInfo.lpszProxy = 0LL;
  memset(&pAutoProxyOptions, 0, sizeof(pAutoProxyOptions));
  pProxyConfig.fAutoDetect = 0;
  memset(&pProxyConfig.lpszAutoConfigUrl, 0, 24);
  v7 = 0;
  v25 = 0;
  v8 = (void *)*((_QWORD *)this + 35);
  if ( v8 )
  {
    if ( !ImpersonateLoggedOnUser(v8) )
    {
      LastError = GetLastError();
      v10 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v10 = LastError;
      if ( v10 >= 0 )
        v10 = -2147467259;
      v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
          v10);
LABEL_96:
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
        goto LABEL_97;
      }
      goto LABEL_97;
    }
    v25 = 1;
  }
  v12 = a5;
  if ( *(_QWORD *)a5 )
    **(_WORD **)a5 = 0;
  *((_DWORD *)a5 + 3) = 0;
  if ( *(_QWORD *)a6 )
    **(_WORD **)a6 = 0;
  *((_DWORD *)a6 + 3) = 0;
  *a7 = 0;
  if ( !WinHttpGetDefaultProxyConfiguration(&pProxyInfo)
    || (lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy) == 0LL )
  {
    if ( !WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
      goto LABEL_37;
    if ( pProxyConfig.fAutoDetect )
    {
      dwFlags = 1;
      pAutoProxyOptions.dwFlags = 1;
      pAutoProxyOptions.dwAutoDetectFlags = 3;
      v7 = 1;
    }
    else
    {
      dwFlags = pAutoProxyOptions.dwFlags;
    }
    if ( pProxyConfig.lpszAutoConfigUrl )
    {
      pAutoProxyOptions.dwFlags = dwFlags | 2;
      pAutoProxyOptions.lpszAutoConfigUrl = pProxyConfig.lpszAutoConfigUrl;
      v7 = 1;
    }
    if ( !pProxyConfig.fAutoDetect && !pProxyConfig.lpszAutoConfigUrl && !pProxyConfig.lpszProxy )
    {
LABEL_37:
      v7 = 1;
      pAutoProxyOptions.dwAutoDetectFlags = 3;
      pAutoProxyOptions.dwFlags = 1;
    }
    pAutoProxyOptions.fAutoLogonIfChallenged = 1;
    if ( v7 )
    {
      lpcwszUrl[0] = 0LL;
      lpcwszUrl[1] = 0LL;
      v17 = (const wchar_t *)&psz;
      if ( a4 )
        v17 = L"s";
      v18 = CString::Sprintf((CString *)lpcwszUrl, L"http%s://%s/%s", v17, a2, a3);
      v10 = v18;
      if ( v18 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Cu,
            (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
            v18);
        CString::UnInitialize((CString *)lpcwszUrl, 1);
        goto LABEL_27;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
      GetTickCount();
      ProxyForUrl = WinHttpGetProxyForUrl(*(HINTERNET *)this, lpcwszUrl[0], &pAutoProxyOptions, &pProxyInfo);
      GetTickCount();
      if ( ProxyForUrl )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
        v10 = CString::Copy(a5, (const unsigned __int16 *)pProxyInfo.lpszProxy);
        if ( v10 < 0 || (v10 = CString::Copy(a6, (const unsigned __int16 *)pProxyInfo.lpszProxyBypass), v10 < 0) )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Fu,
              (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
              v10);
          CString::UnInitialize((CString *)lpcwszUrl, 1);
          v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
          goto LABEL_94;
        }
        v20 = a7;
        *a7 = pProxyInfo.dwAccessType;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v21 = GetLastError();
          v22 = (unsigned __int16)v21 | 0x80070000;
          if ( v21 <= 0 )
            v22 = v21;
          if ( v22 >= 0 )
            v22 = -2147467259;
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x20u,
            (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
            v22);
        }
        v20 = a7;
      }
      CString::UnInitialize((CString *)lpcwszUrl, 1);
      if ( ProxyForUrl )
        goto LABEL_92;
      v12 = a5;
    }
    else
    {
      v20 = a7;
    }
    if ( !pProxyConfig.lpszProxy )
      goto LABEL_92;
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
      v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( *pProxyConfig.lpszProxy && (*pProxyConfig.lpszProxy != 58 || pProxyConfig.lpszProxy[1]) )
    {
      *v20 = 3;
      v23 = CString::Copy(v12, (const unsigned __int16 *)pProxyConfig.lpszProxy);
      v10 = v23;
      if ( v23 < 0 )
      {
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_94;
        v14 = 34;
        goto LABEL_82;
      }
      v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( !pProxyConfig.lpszProxyBypass
      || !*pProxyConfig.lpszProxyBypass
      || *pProxyConfig.lpszProxyBypass == 58 && !pProxyConfig.lpszProxyBypass[1] )
    {
      goto LABEL_93;
    }
    v23 = CString::Copy(a6, (const unsigned __int16 *)pProxyConfig.lpszProxyBypass);
    v10 = v23;
    if ( v23 >= 0 )
    {
LABEL_92:
      v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_93:
      v10 = 0;
      goto LABEL_94;
    }
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_94;
    v14 = 35;
LABEL_82:
    v15 = v23;
    goto LABEL_26;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
    lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy;
  }
  v10 = CString::Copy(a5, lpszProxy);
  if ( v10 >= 0 )
  {
    v10 = CString::Copy(a6, (const unsigned __int16 *)pProxyInfo.lpszProxyBypass);
    if ( v10 >= 0 )
    {
      *a7 = pProxyInfo.dwAccessType;
      goto LABEL_92;
    }
  }
  v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v14 = 27;
    v15 = v10;
LABEL_26:
    WPP_SF_D((__int64)v11[2], v14, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, v15);
LABEL_27:
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
LABEL_94:
  if ( v25 )
  {
    RevertToSelf();
    goto LABEL_96;
  }
LABEL_97:
  if ( v10 >= 0 && a5 && a6 && a7 && v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 4) != 0 )
    WPP_SF_SSd((__int64)v11[2], 0x24u, (__int64)a5, *(const wchar_t **)a5, *(_WORD **)a6);
  if ( pProxyInfo.lpszProxy )
    GlobalFree(pProxyInfo.lpszProxy);
  if ( pProxyInfo.lpszProxyBypass )
    GlobalFree(pProxyInfo.lpszProxyBypass);
  if ( pProxyConfig.lpszAutoConfigUrl )
    GlobalFree(pProxyConfig.lpszAutoConfigUrl);
  if ( pProxyConfig.lpszProxy )
    GlobalFree(pProxyConfig.lpszProxy);
  if ( pProxyConfig.lpszProxyBypass )
    GlobalFree(pProxyConfig.lpszProxyBypass);
  return (unsigned int)v10;
}
