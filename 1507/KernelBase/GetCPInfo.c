/*
 * XREFs of GetCPInfo @ 0x180050A00
 * Callers:
 *     StrCmpNA @ 0x180004810 (StrCmpNA.c)
 *     StrChrA @ 0x180050720 (StrChrA.c)
 *     StrStrA @ 0x1800507A0 (StrStrA.c)
 *     UrlGetLocationA @ 0x18009C340 (UrlGetLocationA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800AB3CC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x18001B750 (GetCPHashNode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     GetMacCodePage @ 0x1800A3634 (GetMacCodePage.c)
 *     UTFCPInfo @ 0x1800A777C (UTFCPInfo.c)
 */

BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
{
  UINT MacCodePage; // edi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO); // rsi
  __int16 v7; // dx
  __int64 v8; // rdx
  BYTE *LeadByte; // rax
  int *v11; // rax
  LCID CurrentLocale; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  MacCodePage = CodePage;
  if ( BasepIsSecureProcess )
  {
    SetLastError_0(0x32u);
    return 0;
  }
  if ( CodePage >= 0xEA60 )
    return UTFCPInfo(CodePage, lpCPInfo, 0LL);
  if ( CodePage == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v11 = NlsValidateLocale((int *)&CurrentLocale, 0);
    if ( !v11 )
      goto LABEL_5;
    MacCodePage = *(unsigned __int16 *)(*((_QWORD *)v11 + 4) + 110LL);
  }
  if ( !MacCodePage )
  {
    MacCodePage = gAnsiCodePage;
    v4 = gpACPHashN;
    goto LABEL_7;
  }
LABEL_5:
  if ( MacCodePage == gAnsiCodePage )
  {
    v4 = gpACPHashN;
    goto LABEL_7;
  }
  if ( MacCodePage == 1 )
  {
    MacCodePage = gOemCodePage;
    v4 = gpOEMCPHashN;
  }
  else
  {
    if ( MacCodePage == gOemCodePage )
    {
      v4 = gpOEMCPHashN;
      goto LABEL_7;
    }
    if ( MacCodePage == 42 )
      goto LABEL_31;
    if ( MacCodePage != 2 )
    {
      if ( !(unsigned int)GetCPHashNode(MacCodePage, &v13) )
      {
        v4 = v13;
        goto LABEL_7;
      }
LABEL_31:
      SetLastError_0(0x57u);
      return 0;
    }
    MacCodePage = GetMacCodePage();
    v4 = gpMACCPHashN;
  }
LABEL_7:
  if ( !v4 )
    goto LABEL_31;
  v5 = *(_QWORD *)(v4 + 16);
  if ( !v5 && !*(_QWORD *)(v4 + 8) )
    goto LABEL_31;
  if ( !lpCPInfo )
    goto LABEL_31;
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO))(v4 + 8);
  if ( v6 )
    return v6(MacCodePage, 0x10000000LL, 0LL, 0LL, 0LL, 0, lpCPInfo);
  lpCPInfo->MaxCharSize = *(unsigned __int16 *)(v5 + 2);
  v7 = *(_WORD *)(v5 + 4);
  if ( HIBYTE(v7) )
  {
    lpCPInfo->DefaultChar[0] = HIBYTE(v7);
    lpCPInfo->DefaultChar[1] = v7;
  }
  else
  {
    *(_WORD *)lpCPInfo->DefaultChar = v7;
  }
  v8 = 12LL;
  LeadByte = lpCPInfo->LeadByte;
  do
  {
    *LeadByte = LeadByte[v5 + 12 - (_QWORD)lpCPInfo - 6];
    ++LeadByte;
    --v8;
  }
  while ( v8 );
  return 1;
}
