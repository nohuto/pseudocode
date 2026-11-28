/*
 * XREFs of ParseUserInfo @ 0x14009D49C
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009C9A4 (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009C424 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x14009CE58 (-GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z.c)
 */

__int64 __fastcall ParseUserInfo(
        _DWORD *pAuthBuffer,
        DWORD cbAuthBuffer,
        _DWORD *a3,
        _QWORD *a4,
        unsigned __int16 **a5)
{
  void *v5; // r10
  _DWORD *v6; // rbx
  int v9; // r14d
  void *pszDomainName; // r15
  void *v11; // rsi
  _BYTE *pszPassword; // rdi
  BOOL v13; // eax
  DWORD LastError; // ebx
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  SIZE_T v17; // rbx
  HANDLE ProcessHeap; // rax
  SIZE_T v19; // rbx
  HANDLE v20; // rax
  SIZE_T v21; // rbx
  HANDLE v22; // rax
  __int64 v23; // rcx
  DWORD UnMarshalledUserName; // eax
  DWORD v25; // edi
  __int64 v26; // rdi
  __int64 v27; // rax
  unsigned int v28; // r15d
  unsigned int v29; // ebx
  HANDLE v30; // rax
  int v31; // r9d
  CMachine *v32; // rcx
  unsigned __int16 v33; // dx
  HANDLE v34; // rax
  unsigned __int16 *v35; // rax
  DWORD pcchMaxPassword; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchMaxDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchMaxUserName; // [rsp+58h] [rbp-A8h] BYREF
  int v40; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v41; // [rsp+60h] [rbp-A0h] BYREF
  void *v42; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v43; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v44; // [rsp+78h] [rbp-88h]
  void *v45; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v46; // [rsp+88h] [rbp-78h]
  unsigned __int16 **v47; // [rsp+90h] [rbp-70h]
  WCHAR domain[344]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR user[520]; // [rsp+350h] [rbp+250h] BYREF

  LODWORD(v5) = 0;
  *a3 = 0;
  v6 = a3;
  *a4 = 0LL;
  v46 = a4;
  *a5 = 0LL;
  v9 = 0;
  v44 = a3;
  pszDomainName = 0LL;
  v47 = a5;
  v11 = 0LL;
  v40 = 0;
  pszPassword = 0LL;
  pcchMaxUserName = 0;
  pcchMaxDomainName = 0;
  pcchMaxPassword = 0;
  v42 = 0LL;
  v41 = 0LL;
  v45 = 0LL;
  v43 = 0LL;
  if ( cbAuthBuffer < 0x38 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        cbAuthBuffer);
      LODWORD(v5) = 0;
    }
    goto LABEL_61;
  }
  if ( *pAuthBuffer != 513 && *pAuthBuffer != 2 && *pAuthBuffer != 7 )
  {
LABEL_61:
    LastError = (unsigned int)v5;
    goto LABEL_62;
  }
  v13 = CredUnPackAuthenticationBufferW(
          0,
          pAuthBuffer,
          cbAuthBuffer,
          0LL,
          &pcchMaxUserName,
          0LL,
          &pcchMaxDomainName,
          0LL,
          &pcchMaxPassword);
  v5 = 0LL;
  if ( v13 )
    goto LABEL_57;
  LastError = GetLastError();
  if ( LastError != 122 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 12;
LABEL_27:
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, LastError);
      goto LABEL_62;
    }
    goto LABEL_62;
  }
  if ( pcchMaxDomainName )
  {
    v17 = 2LL * pcchMaxDomainName;
    ProcessHeap = GetProcessHeap();
    pszDomainName = HeapAlloc(ProcessHeap, 8u, v17);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v42);
    v42 = pszDomainName;
    if ( !pszDomainName )
      goto LABEL_21;
  }
  if ( pcchMaxUserName )
  {
    v19 = 2LL * pcchMaxUserName;
    v20 = GetProcessHeap();
    v11 = HeapAlloc(v20, 8u, v19);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v41);
    v41 = v11;
    if ( !v11 )
      goto LABEL_21;
  }
  if ( pcchMaxPassword )
  {
    v21 = 2LL * pcchMaxPassword;
    v22 = GetProcessHeap();
    pszPassword = HeapAlloc(v22, 8u, v21);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v45);
    v45 = pszPassword;
    if ( !pszPassword )
    {
LABEL_21:
      LastError = 14;
      goto LABEL_62;
    }
  }
  if ( CredUnPackAuthenticationBufferW(
         0,
         pAuthBuffer,
         cbAuthBuffer,
         (LPWSTR)v11,
         &pcchMaxUserName,
         (LPWSTR)pszDomainName,
         &pcchMaxDomainName,
         (LPWSTR)pszPassword,
         &pcchMaxPassword) )
  {
    v23 = 2LL * pcchMaxPassword;
    if ( pcchMaxPassword )
    {
      do
      {
        *pszPassword++ = 0;
        --v23;
      }
      while ( v23 );
    }
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v43);
    UnMarshalledUserName = GetUnMarshalledUserName((const WCHAR *)v11, &v40, &v43);
    v5 = 0LL;
    LastError = UnMarshalledUserName;
    if ( UnMarshalledUserName )
      goto LABEL_62;
    v9 = v40;
    if ( !pcchMaxDomainName && !v40 )
    {
      memset_0(user, 0, 0x404uLL);
      memset_0(domain, 0, 0x2A4uLL);
      v25 = CredUIParseUserNameW((PCWSTR)v11, user, 0x202u, domain, 0x152u);
      if ( v25 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEu,
            (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
            v25);
        }
        LastError = v25;
        goto LABEL_62;
      }
      v26 = -1LL;
      v27 = -1LL;
      do
        ++v27;
      while ( user[v27] );
      v28 = v27 + 1;
      v29 = 2 * (v27 + 1);
      v30 = GetProcessHeap();
      v11 = HeapAlloc(v30, 8u, v29);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v41);
      v41 = v11;
      if ( !v11 )
        goto LABEL_21;
      v31 = StringCchCopyW((unsigned __int16 *)v11, v28, (unsigned __int16 *)user);
      if ( v31 )
      {
        v32 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_55;
        }
        v33 = 15;
LABEL_54:
        WPP_SF_d(*((_QWORD *)v32 + 2), v33, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v31);
LABEL_55:
        LastError = 87;
        goto LABEL_62;
      }
      do
        ++v26;
      while ( domain[v26] );
      v34 = GetProcessHeap();
      pszDomainName = HeapAlloc(v34, 8u, 2 * v26 + 2);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v42);
      v42 = pszDomainName;
      if ( !pszDomainName )
        goto LABEL_21;
      v31 = StringCchCopyW((unsigned __int16 *)pszDomainName, (unsigned int)(v26 + 1), (unsigned __int16 *)domain);
      if ( v31 )
      {
        v32 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_55;
        }
        v33 = (_WORD)v5 + 16;
        goto LABEL_54;
      }
    }
    v6 = v44;
LABEL_57:
    v42 = v5;
    *v46 = pszDomainName;
    if ( v9 )
    {
      v35 = v43;
      v43 = (unsigned __int16 *)v5;
    }
    else
    {
      v41 = v5;
      v35 = (unsigned __int16 *)v11;
    }
    *v47 = v35;
    *v6 = 1;
    goto LABEL_61;
  }
  LastError = GetLastError();
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = 13;
    goto LABEL_27;
  }
LABEL_62:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v43);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v45);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v41);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v42);
  return LastError;
}
