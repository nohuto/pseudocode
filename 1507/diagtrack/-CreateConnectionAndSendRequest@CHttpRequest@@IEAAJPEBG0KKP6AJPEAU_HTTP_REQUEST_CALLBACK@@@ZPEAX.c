/*
 * XREFs of ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1800C8718 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800C8940 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     WPP_SF_SS @ 0x1800C5878 (WPP_SF_SS.c)
 *     WPP_SF_SSS @ 0x1800C5A60 (WPP_SF_SSS.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5F64 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5FB4 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x1800C63C0 (-CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C65F4 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x1800C70D8 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x1800CF5A4 (-Lock@CLock@@QEAAJXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x1800CF610 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHttpRequest::CreateConnectionAndSendRequest(
        CHttpRequest *this,
        const WCHAR *a2,
        WCHAR *a3,
        __int16 a4,
        DWORD a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        unsigned __int16 a8,
        unsigned __int64 a9,
        const unsigned __int16 *a10)
{
  int ProxyInfoForUrl; // edi
  __int16 v13; // r14
  void *v14; // rax
  signed int LastError; // eax
  _QWORD *v16; // rcx
  unsigned __int16 v17; // dx
  signed int v18; // eax
  signed int v19; // eax
  signed int v20; // eax
  signed int v21; // eax
  signed int v22; // eax
  _UNKNOWN **v23; // rcx
  unsigned __int16 v24; // dx
  const wchar_t *v25; // r13
  void *v26; // rbx
  signed int v27; // eax
  DWORD TickCount; // ebx
  WCHAR *v29; // r15
  HINTERNET v30; // rax
  signed int v31; // eax
  DWORD v32; // eax
  int v33; // eax
  signed int v34; // eax
  signed int v35; // eax
  signed int v36; // eax
  signed int v37; // eax
  DWORD v38; // ebx
  WINHTTP_STATUS_CALLBACK v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // r8
  signed int v42; // eax
  WCHAR *v43; // rbx
  DWORD v44; // ebx
  DWORD v45; // eax
  int v46; // eax
  int v48; // [rsp+40h] [rbp-C0h] BYREF
  INTERNET_PORT v49; // [rsp+44h] [rbp-BCh]
  unsigned int v50; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pwszObjectName; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v52[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v53[2]; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR pswzServerName; // [rsp+78h] [rbp-88h]
  LPCWSTR lpszHeaders; // [rsp+80h] [rbp-80h]
  _QWORD Buffer[2]; // [rsp+88h] [rbp-78h] BYREF
  int v57; // [rsp+98h] [rbp-68h] BYREF
  void *v58; // [rsp+A0h] [rbp-60h]
  int v59; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v60[16]; // [rsp+C4h] [rbp-3Ch] BYREF
  int v61; // [rsp+D4h] [rbp-2Ch]
  int v62; // [rsp+D8h] [rbp-28h]
  int v63; // [rsp+DCh] [rbp-24h]
  int v64; // [rsp+E0h] [rbp-20h]
  int v65; // [rsp+E4h] [rbp-1Ch]
  int v66; // [rsp+E8h] [rbp-18h]

  Buffer[1] = -2LL;
  pwszObjectName = a3;
  pswzServerName = a2;
  v49 = a8;
  lpszHeaders = (LPCWSTR)a10;
  ProxyInfoForUrl = -2147467259;
  v52[0] = 0LL;
  v52[1] = 0LL;
  v53[0] = 0LL;
  v53[1] = 0LL;
  v50 = 0;
  Buffer[0] = this;
  v48 = 0;
  v13 = a4;
  if ( *(_OWORD *)((char *)this + 8) != 0LL )
  {
    ProxyInfoForUrl = -2147483638;
    goto LABEL_164;
  }
  if ( (a4 & 0x210) != 0 )
    v13 = a4 | 1;
  *((_DWORD *)this + 212) = -1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)&WPP_GLOBAL_Control, (__int64)a3, (const wchar_t *)a2, a3);
  CLock::Lock((CHttpRequest *)((char *)this + 136));
  if ( !*(_QWORD *)this )
  {
    v14 = WinHttpOpen(L"MSDW", (a4 & 0x100) != 0 ? 4 : 1, 0LL, 0LL, 0x10000000u);
    *(_QWORD *)this = v14;
    if ( !v14 )
    {
      LastError = GetLastError();
      ProxyInfoForUrl = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        ProxyInfoForUrl = LastError;
      if ( ProxyInfoForUrl >= 0 )
        ProxyInfoForUrl = -2147467259;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_58;
      v17 = 48;
LABEL_57:
      WPP_SF_D(v16[2], v17, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, ProxyInfoForUrl);
LABEL_58:
      CLock::Unlock((CHttpRequest *)((char *)this + 136));
      goto LABEL_164;
    }
    if ( !WinHttpSetTimeouts(v14, 120000, 60000, 30000, 30000) )
    {
      v18 = GetLastError();
      ProxyInfoForUrl = (unsigned __int16)v18 | 0x80070000;
      if ( v18 <= 0 )
        ProxyInfoForUrl = v18;
      if ( ProxyInfoForUrl >= 0 )
        ProxyInfoForUrl = -2147467259;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_58;
      v17 = 49;
      goto LABEL_57;
    }
    if ( !WinHttpSetOption(*(HINTERNET *)this, 0x2Du, Buffer, 8u) )
    {
      v19 = GetLastError();
      ProxyInfoForUrl = (unsigned __int16)v19 | 0x80070000;
      if ( v19 <= 0 )
        ProxyInfoForUrl = v19;
      if ( ProxyInfoForUrl >= 0 )
        ProxyInfoForUrl = -2147467259;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_58;
      v17 = 50;
      goto LABEL_57;
    }
    v48 = 1;
    if ( !WinHttpSetOption(*(HINTERNET *)this, 0x58u, &v48, 4u) )
    {
      v20 = GetLastError();
      ProxyInfoForUrl = (unsigned __int16)v20 | 0x80070000;
      if ( v20 <= 0 )
        ProxyInfoForUrl = v20;
      if ( ProxyInfoForUrl >= 0 )
        ProxyInfoForUrl = -2147467259;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_58;
      v17 = 51;
      goto LABEL_57;
    }
    v48 = 2048;
    if ( !WinHttpSetOption(*(HINTERNET *)this, 0x54u, &v48, 4u) )
    {
      v21 = GetLastError();
      ProxyInfoForUrl = (unsigned __int16)v21 | 0x80070000;
      if ( v21 <= 0 )
        ProxyInfoForUrl = v21;
      if ( ProxyInfoForUrl >= 0 )
        ProxyInfoForUrl = -2147467259;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_58;
      v17 = 52;
      goto LABEL_57;
    }
    if ( *((_DWORD *)this + 16) && !WinHttpSetOption(*(HINTERNET *)this, 0x63u, (char *)this + 48, 8u) )
    {
      v22 = GetLastError();
      ProxyInfoForUrl = (unsigned __int16)v22 | 0x80070000;
      if ( v22 <= 0 )
        ProxyInfoForUrl = v22;
      if ( ProxyInfoForUrl >= 0 )
        ProxyInfoForUrl = -2147467259;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_58;
      v17 = 53;
      goto LABEL_57;
    }
  }
  CLock::Unlock((CHttpRequest *)((char *)this + 136));
  ResetEvent(*((HANDLE *)this + 4));
  ResetEvent(*((HANDLE *)this + 6));
  *((_DWORD *)this + 216) = 0;
  *((_DWORD *)this + 73) = 0;
  if ( a6 && (v57 = 0, v58 = a7, ProxyInfoForUrl = ((__int64 (__fastcall *)(int *))a6)(&v57), ProxyInfoForUrl < 0) )
  {
    v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v24 = 54;
LABEL_64:
      WPP_SF_D((__int64)v23[2], v24, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, ProxyInfoForUrl);
    }
  }
  else
  {
    v25 = (const wchar_t *)pswzServerName;
    v26 = WinHttpConnect(*(HINTERNET *)this, pswzServerName, v49, 0);
    *((_QWORD *)this + 1) = v26;
    if ( v26 )
    {
      if ( (v13 & 0x80u) != 0 )
      {
        memset_0(v60, 0, 0xD0uLL);
        v59 = 65537;
        v65 = 1;
        v66 = 0;
        v63 = 4;
        v64 = 0;
        v61 = 1;
        v62 = 1;
        if ( !WinHttpSetOption(v26, 0x83u, &v59, 0xD4u)
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x38u,
            (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
            ProxyInfoForUrl);
        }
      }
      TickCount = GetTickCount();
      v29 = (WCHAR *)((unsigned __int64)L"POST" & -(__int64)((v13 & 8) != 0));
      if ( (v13 & 4) != 0 )
        v29 = (WCHAR *)L"PUT";
      if ( (v13 & 2) != 0 )
        v29 = (WCHAR *)L"GET";
      v30 = WinHttpOpenRequest(
              *((HINTERNET *)this + 1),
              v29,
              pwszObjectName,
              0LL,
              0LL,
              0LL,
              (unsigned __int8)(v13 & 1) << 23);
      *((_QWORD *)this + 2) = v30;
      if ( v30 )
      {
        v32 = GetTickCount();
        if ( v32 >= TickCount )
          v33 = v32 - TickCount;
        else
          v33 = v32 - TickCount - 1;
        *((_DWORD *)this + 73) = v33;
        if ( (v13 & 0x10) == 0 || (v48 = 1, WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Du, &v48, 4u)) )
        {
          if ( (v13 & 0x300) == 0 || (v48 = 0, WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Du, &v48, 4u)) )
          {
            if ( (v13 & 1) == 0 || (v48 = 1, WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Fu, &v48, 4u)) )
            {
              if ( !lpszHeaders
                || WinHttpAddRequestHeaders(*((HINTERNET *)this + 2), lpszHeaders, 0xFFFFFFFF, 0x20000000u) )
              {
                v38 = 25034752;
                if ( !*((_DWORD *)this + 16) )
                  v38 = 25037824;
                CHttpRequest::EnterWinHttpRequest(this);
                v39 = WinHttpSetStatusCallback(
                        *((HINTERNET *)this + 2),
                        (WINHTTP_STATUS_CALLBACK)CHttpRequest::Stub_WinHttpCompletionCallback,
                        v38,
                        0LL);
                CHttpRequest::LeaveWinHttpRequest(this);
                if ( v39 == (WINHTTP_STATUS_CALLBACK)-1LL )
                {
                  v42 = GetLastError();
                  ProxyInfoForUrl = (unsigned __int16)v42 | 0x80070000;
                  if ( v42 <= 0 )
                    ProxyInfoForUrl = v42;
                  if ( ProxyInfoForUrl >= 0 )
                    ProxyInfoForUrl = -2147467259;
                  v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                  {
                    v24 = 62;
                    goto LABEL_64;
                  }
                }
                else
                {
                  *((_DWORD *)this + 72) = 0;
                  v43 = (WCHAR *)pwszObjectName;
                  if ( (v13 & 0x120) != 0
                    || (ProxyInfoForUrl = CHttpRequest::GetProxyInfoForUrl(
                                            this,
                                            v25,
                                            (const unsigned __int16 *)pwszObjectName,
                                            v13 & 1,
                                            (struct CString *)v52,
                                            (struct CString *)v53,
                                            &v50),
                        ProxyInfoForUrl >= 0) )
                  {
                    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                    {
                      WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v40, v41, v25, v43, v29);
                    }
                    ProxyInfoForUrl = CHttpRequest::SendRequestWithRetry(
                                        (HINTERNET *)this,
                                        v52[0],
                                        v53[0],
                                        v50,
                                        a5,
                                        v13);
                    if ( ProxyInfoForUrl >= 0 )
                    {
                      if ( (a4 & 0x40) == 0 )
                        goto LABEL_162;
                      v44 = GetTickCount();
                      ProxyInfoForUrl = CHttpRequest::CheckCertForMicrosoftRoot(*((void **)this + 2));
                      v45 = GetTickCount();
                      if ( v45 >= v44 )
                        v46 = v45 - v44;
                      else
                        v46 = v45 - v44 - 1;
                      *((_DWORD *)this + 212) = v46;
                      v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                      {
                        WPP_SF_D(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          0x42u,
                          (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
                          v46);
                        v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
                      }
                      if ( ProxyInfoForUrl >= 0 )
                      {
LABEL_162:
                        ProxyInfoForUrl = 0;
                        goto LABEL_164;
                      }
                      if ( v23 != &WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 2) != 0 )
                      {
                        v24 = 67;
                        goto LABEL_64;
                      }
                    }
                    else
                    {
                      v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                      {
                        v24 = 65;
                        goto LABEL_64;
                      }
                    }
                  }
                  else
                  {
                    v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                    {
                      v24 = 63;
                      goto LABEL_64;
                    }
                  }
                }
              }
              else
              {
                v37 = GetLastError();
                ProxyInfoForUrl = (unsigned __int16)v37 | 0x80070000;
                if ( v37 <= 0 )
                  ProxyInfoForUrl = v37;
                if ( ProxyInfoForUrl >= 0 )
                  ProxyInfoForUrl = -2147467259;
                v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                {
                  v24 = 61;
                  goto LABEL_64;
                }
              }
            }
            else
            {
              v36 = GetLastError();
              ProxyInfoForUrl = (unsigned __int16)v36 | 0x80070000;
              if ( v36 <= 0 )
                ProxyInfoForUrl = v36;
              if ( ProxyInfoForUrl >= 0 )
                ProxyInfoForUrl = -2147467259;
              v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v24 = 60;
                goto LABEL_64;
              }
            }
          }
          else
          {
            v35 = GetLastError();
            ProxyInfoForUrl = (unsigned __int16)v35 | 0x80070000;
            if ( v35 <= 0 )
              ProxyInfoForUrl = v35;
            if ( ProxyInfoForUrl >= 0 )
              ProxyInfoForUrl = -2147467259;
            v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v24 = 59;
              goto LABEL_64;
            }
          }
        }
        else
        {
          v34 = GetLastError();
          ProxyInfoForUrl = (unsigned __int16)v34 | 0x80070000;
          if ( v34 <= 0 )
            ProxyInfoForUrl = v34;
          if ( ProxyInfoForUrl >= 0 )
            ProxyInfoForUrl = -2147467259;
          v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v24 = 58;
            goto LABEL_64;
          }
        }
      }
      else
      {
        v31 = GetLastError();
        ProxyInfoForUrl = (unsigned __int16)v31 | 0x80070000;
        if ( v31 <= 0 )
          ProxyInfoForUrl = v31;
        if ( ProxyInfoForUrl >= 0 )
          ProxyInfoForUrl = -2147467259;
        v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v24 = 57;
          goto LABEL_64;
        }
      }
    }
    else
    {
      v27 = GetLastError();
      ProxyInfoForUrl = (unsigned __int16)v27 | 0x80070000;
      if ( v27 <= 0 )
        ProxyInfoForUrl = v27;
      if ( ProxyInfoForUrl >= 0 )
        ProxyInfoForUrl = -2147467259;
      v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v24 = 55;
        goto LABEL_64;
      }
    }
  }
LABEL_164:
  CString::UnInitialize((CString *)v53, 1);
  CString::UnInitialize((CString *)v52, 1);
  return (unsigned int)ProxyInfoForUrl;
}
