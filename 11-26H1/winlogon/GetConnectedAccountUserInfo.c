/*
 * XREFs of GetConnectedAccountUserInfo @ 0x14009C450
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009C9A4 (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x140065030 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x14009BB34 (-CustomParseLookupName@@YAKPEBGPEAPEAG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009C424 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     IsAdminAccountFromSid @ 0x14009CF7C (IsAdminAccountFromSid.c)
 */

__int64 __fastcall GetConnectedAccountUserInfo(
        WCHAR *lpAccountName,
        _WORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        PSID Sid)
{
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int LastError; // ebx
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  unsigned int v15; // eax
  unsigned __int64 v16; // r14
  HANDLE ProcessHeap; // rax
  WCHAR *v18; // rbx
  int v19; // r9d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // r14
  int v22; // eax
  CMachine *v23; // rcx
  unsigned __int16 v24; // dx
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v26; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int dwBytes; // [rsp+50h] [rbp-B0h] BYREF
  _SID_NAME_USE dwBytes_4; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR *v29; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cbSid; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v31; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v32; // [rsp+70h] [rbp-90h]
  int Source2; // [rsp+78h] [rbp-88h] BYREF
  __int16 v34; // [rsp+7Ch] [rbp-84h]
  int v35; // [rsp+80h] [rbp-80h] BYREF
  __int16 v36; // [rsp+84h] [rbp-7Ch]
  WCHAR ReferencedDomainName[264]; // [rsp+90h] [rbp-70h] BYREF

  v32 = a4;
  cbSid = 68;
  v26 = 0LL;
  v29 = 0LL;
  memset_0(ReferencedDomainName, 0, 0x20AuLL);
  *a4 = 0;
  cchReferencedDomainName = 261;
  dwBytes_4 = 0;
  Source2 = 0;
  v34 = 2816;
  v35 = 0;
  v36 = 3072;
  v31 = 68;
  *a3 = 0;
  if ( !lpAccountName || !*lpAccountName )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v24 = 26;
    goto LABEL_65;
  }
  if ( a2 && *a2 )
  {
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( a2[v11] );
    LastError = 534;
    if ( (unsigned int)v11 >= 0xFFFFFFFE )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v14 = 27;
LABEL_52:
      WPP_SF_d(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, LastError);
LABEL_53:
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v26);
      return LastError;
    }
    do
      ++v10;
    while ( lpAccountName[v10] );
    v15 = v10 + v11 + 2;
    if ( v15 < (unsigned int)v10 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v14 = 28;
      goto LABEL_52;
    }
    dwBytes = v10 + v11 + 2;
    if ( (unsigned int)ULongLongToULong(2LL * v15, &dwBytes) )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v14 = 29;
      goto LABEL_52;
    }
    v16 = dwBytes;
    ProcessHeap = GetProcessHeap();
    v18 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v16);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
    v29 = v18;
    if ( !v18 )
    {
      v13 = WPP_GLOBAL_Control;
      LastError = 14;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v14 = 30;
      goto LABEL_52;
    }
    v19 = StringCchPrintfW((unsigned __int16 *)v18, v16 >> 1, L"%ws\\%ws", a2, lpAccountName);
    if ( v19 )
    {
      LastError = 1359;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
          v19);
      }
      goto LABEL_53;
    }
  }
  else
  {
    v18 = lpAccountName;
  }
  if ( !LookupAccountNameW(0LL, v18, Sid, &cbSid, ReferencedDomainName, &cchReferencedDomainName, &dwBytes_4) )
  {
    LastError = GetLastError();
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_53;
    }
    v14 = 32;
    goto LABEL_52;
  }
  SidIdentifierAuthority = GetSidIdentifierAuthority(Sid);
  if ( RtlCompareMemory(SidIdentifierAuthority, &Source2, 6uLL) == 6 )
  {
    if ( v18 == lpAccountName )
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v26);
      LastError = CustomParseLookupName((const unsigned __int16 *)v18, &v26);
      if ( LastError )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_53;
        }
        v14 = 33;
        goto LABEL_52;
      }
      lpAccountName = (WCHAR *)v26;
    }
    cchReferencedDomainName = 261;
    if ( !LookupAccountNameW(0LL, lpAccountName, Sid, &v31, ReferencedDomainName, &cchReferencedDomainName, &dwBytes_4) )
    {
      LastError = GetLastError();
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v14 = 34;
      goto LABEL_52;
    }
    v22 = IsAdminAccountFromSid(Sid);
    *v32 = v22;
    goto LABEL_56;
  }
  if ( RtlCompareMemory(SidIdentifierAuthority, &v35, 6uLL) == 6 )
  {
LABEL_56:
    *a3 = 1;
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v26);
    return 0LL;
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v24 = 35;
LABEL_65:
    WPP_SF_(*((_QWORD *)v23 + 2), v24, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
LABEL_66:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v26);
  return 1315LL;
}
