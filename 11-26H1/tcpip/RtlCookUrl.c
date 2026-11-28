/*
 * XREFs of RtlCookUrl @ 0x14026079C
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x14025EFC8 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     RtlFreeCookedUrlComponents @ 0x140186114 (RtlFreeCookedUrlComponents.c)
 *     UrlpDetectScheme @ 0x140260D3C (UrlpDetectScheme.c)
 *     UrlpLocateAuthorityParts @ 0x1402615EC (UrlpLocateAuthorityParts.c)
 *     UrlpStringToULongLong @ 0x140261854 (UrlpStringToULongLong.c)
 *     UrlpTransferString @ 0x140261910 (UrlpTransferString.c)
 */

__int64 __fastcall RtlCookUrl(unsigned __int16 *a1, int a2, char a3, __int64 a4)
{
  unsigned __int64 v4; // r12
  __int64 v5; // r15
  int v6; // esi
  int v8; // eax
  int v9; // edi
  __int64 v10; // rcx
  int v11; // r8d
  _WORD *v12; // r14
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  _WORD *v15; // rdx
  _WORD *v16; // r14
  int v17; // r13d
  _WORD *v18; // rax
  _WORD *v19; // rcx
  __int64 v20; // r12
  bool v21; // zf
  _WORD *v22; // rax
  _WORD *v23; // r15
  __int64 v24; // r14
  NTSTATUS v25; // edi
  __int64 v26; // r12
  const WCHAR *v27; // r13
  unsigned __int16 v29; // [rsp+60h] [rbp-39h] BYREF
  _WORD *v30; // [rsp+68h] [rbp-31h] BYREF
  int v31; // [rsp+70h] [rbp-29h]
  _WORD *v32; // [rsp+78h] [rbp-21h] BYREF
  int v33; // [rsp+80h] [rbp-19h]
  __int64 v34; // [rsp+88h] [rbp-11h] BYREF
  __int64 v35; // [rsp+90h] [rbp-9h] BYREF
  PCWSTR S; // [rsp+98h] [rbp-1h] BYREF
  _WORD *v37; // [rsp+A0h] [rbp+7h]
  PCWSTR Terminator; // [rsp+100h] [rbp+67h] BYREF
  int v39; // [rsp+108h] [rbp+6Fh] BYREF
  int v40; // [rsp+110h] [rbp+77h] BYREF
  unsigned __int16 v41; // [rsp+118h] [rbp+7Fh] BYREF

  LOBYTE(v40) = a3;
  v39 = a2;
  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v6 = *(_DWORD *)(a4 + 4);
  LOWORD(v40) = v4 >> 1;
  v34 = 0LL;
  LOWORD(Terminator) = 0;
  v35 = 0LL;
  v41 = 0;
  S = 0LL;
  v29 = 0;
  v30 = 0LL;
  LOWORD(v39) = 0;
  *(_DWORD *)(a4 + 4) = 0;
  v8 = UrlpDetectScheme(v5, v4 >> 1, &v40);
  v33 = v8;
  if ( v8 )
  {
    v9 = 80;
    if ( v8 != 1 )
      v9 = 443;
    v10 = 2LL * (unsigned __int16)v40;
    v31 = v9;
    v32 = (_WORD *)(v5 + v10);
    UrlpLocateAuthorityParts(
      v5 + v10,
      ((unsigned int)v4 - v10) >> 1,
      (unsigned int)&v34,
      (unsigned int)&Terminator,
      (__int64)&v35,
      (__int64)&v41,
      (__int64)&S,
      (__int64)&v29,
      (__int64)&v30,
      (__int64)&v39,
      (__int64)&v32);
    v12 = v30;
    if ( !v30 )
    {
LABEL_11:
      v15 = v32;
      v16 = (_WORD *)(v5 + v4);
      v37 = v32;
      v17 = (int)v32;
      if ( v32 == (_WORD *)(v5 + v4) )
      {
        v19 = v32;
      }
      else
      {
        v18 = v32;
        do
        {
          v11 = (unsigned __int16)*v15;
          v19 = v18;
          if ( (_WORD)v11 == 63 )
            break;
          if ( (_WORD)v11 == 35 )
            break;
          v15 = v18 + 1;
          v18 = v15;
          v19 = v15;
        }
        while ( v15 != v16 );
      }
      v40 = 0;
      v20 = v19 - v32;
      if ( v20 <= 0 )
        LOWORD(v20) = 0;
      v21 = *v15 == 63;
      v32 = (_WORD *)v20;
      if ( v21 )
      {
        if ( v19 == v16 )
        {
          v23 = v19;
        }
        else
        {
          v22 = v19;
          do
          {
            v23 = v22;
            if ( *v15 == 35 )
              break;
            v15 = v22 + 1;
            v22 = v15;
            v23 = v15;
          }
          while ( v15 != v16 );
        }
        v30 = v19;
        if ( v23 - v19 > 0 )
          LOWORD(v40) = v23 - v19;
      }
      else
      {
        v30 = 0LL;
        v23 = v19;
      }
      if ( *v15 == 35 )
      {
        v24 = v16 - v23;
      }
      else
      {
        LODWORD(v23) = 0;
        LOWORD(v24) = 0;
      }
      if ( (v6 & 1) != 0 && (_WORD)Terminator )
      {
        v25 = UrlpTransferString(v34, (unsigned __int16)Terminator, v11, 0, a4 + 16);
        if ( v25 < 0 )
          goto LABEL_72;
        *(_DWORD *)(a4 + 4) |= 1u;
      }
      if ( (v6 & 2) != 0 && v41 )
      {
        v25 = UrlpTransferString(v35, v41, v11, 0, a4 + 32);
        if ( v25 < 0 )
          goto LABEL_72;
        *(_DWORD *)(a4 + 4) |= 2u;
      }
      if ( (v6 & 0x1C) != 0 )
      {
        v26 = v29;
        if ( v29 )
        {
          v27 = S;
          if ( (v6 & 8) != 0 && v29 >= 2u && *S == 91 && S[v29 - 1] == 93 )
          {
            Terminator = 0LL;
            v25 = RtlIpv6StringToAddressW(S + 1, &Terminator, (struct in6_addr *)(a4 + 48));
            if ( v25 < 0 )
              goto LABEL_72;
            if ( Terminator != &v27[v26 - 1] )
              return (unsigned int)v25;
            LOBYTE(v6) = v6 & 0xEB;
            *(_DWORD *)(a4 + 4) |= 8u;
          }
          if ( (v6 & 0x10) != 0 )
          {
            Terminator = 0LL;
            if ( RtlIpv4StringToAddressW(v27, 1u, &Terminator, (struct in_addr *)(a4 + 48)) >= 0 )
            {
              LOBYTE(v6) = v6 & 0xFB;
              *(_DWORD *)(a4 + 4) |= 0x10u;
            }
          }
          if ( (v6 & 4) != 0 )
          {
            v25 = UrlpTransferString((_DWORD)v27, (unsigned __int16)v26, v11, 0, a4 + 48);
            if ( v25 < 0 )
              goto LABEL_72;
            *(_DWORD *)(a4 + 4) |= 4u;
          }
          v17 = (int)v37;
        }
        LOWORD(v20) = (_WORD)v32;
      }
      if ( (v6 & 0x20) != 0 && (_WORD)v20 )
      {
        v25 = UrlpTransferString(v17, (unsigned __int16)v20, v11, 0, a4 + 72);
        if ( v25 < 0 )
          goto LABEL_72;
        *(_DWORD *)(a4 + 4) |= 0x20u;
      }
      if ( (v6 & 0x40) != 0 && (_WORD)v40 )
      {
        v25 = UrlpTransferString((_DWORD)v30, v40, v11, 0, a4 + 88);
        if ( v25 < 0 )
          goto LABEL_72;
        *(_DWORD *)(a4 + 4) |= 0x40u;
      }
      if ( (v6 & 0x80u) == 0 || !(_WORD)v24 )
        goto LABEL_70;
      v25 = UrlpTransferString((_DWORD)v23, (unsigned __int16)v24, v11, 0, a4 + 104);
      if ( v25 >= 0 )
      {
        *(_DWORD *)(a4 + 4) |= 0x80u;
LABEL_70:
        v25 = 0;
        *(_DWORD *)(a4 + 8) = v33;
        *(_DWORD *)(a4 + 64) = v31;
        return (unsigned int)v25;
      }
LABEL_72:
      RtlFreeCookedUrlComponents(a4);
      return (unsigned int)v25;
    }
    v13 = (unsigned __int16)v39;
    v30 = 0LL;
    if ( (_WORD)v39 == 1 && *v12 == 42 )
    {
      v31 = -1;
      goto LABEL_11;
    }
    v14 = UrlpStringToULongLong((_DWORD)v12, (unsigned __int16)v39, v11, 0, (__int64)&v30);
    if ( v14 <= 0xFFFF && v30 == &v12[v13] )
    {
      v31 = (unsigned __int16)v14;
      goto LABEL_11;
    }
  }
  return 3221225485LL;
}
