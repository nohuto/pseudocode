/*
 * XREFs of MultiByteToWideChar @ 0x1800144D0
 * Callers:
 *     K32GetDeviceDriverBaseNameW @ 0x18000EC60 (K32GetDeviceDriverBaseNameW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180016330 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180070CD4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     SHRegOpenUSKeyA @ 0x180072160 (SHRegOpenUSKeyA.c)
 *     UnicodeFromAnsi @ 0x18009A1D4 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x18009A3B0 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x18009A740 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x18009A7D0 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x18009A880 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x18009A910 (SHRegGetBoolUSValueA.c)
 *     InternetTimeFromSystemTimeW @ 0x18009CE90 (InternetTimeFromSystemTimeW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800AB320 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800B01C0 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x18001B750 (GetCPHashNode.c)
 *     InsertLegacyDecomposedCharacter @ 0x1800540D8 (InsertLegacyDecomposedCharacter.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     GetMacCodePage @ 0x1800A3634 (GetMacCodePage.c)
 *     GetWCDecomposedMB @ 0x1800A3790 (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800A3830 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800A3920 (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800A75F8 (UTF7ToUnicode.c)
 */

int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  WCHAR *v6; // r15
  int v7; // r13d
  unsigned __int64 UTF8StringByteCount; // rsi
  LPCCH v9; // rbx
  UINT v11; // edi
  _QWORD *v12; // r13
  DWORD v13; // ecx
  const CHAR *v15; // r11
  __int64 v16; // rsi
  WCHAR *v17; // r12
  LPWSTR v18; // rdi
  int v19; // eax
  __int64 v20; // r12
  int v21; // edx
  int v22; // r14d
  __int64 v23; // rax
  UINT v24; // edi
  NTSTATUS v25; // ebx
  ULONG v26; // eax
  _WORD *v28; // rdx
  __int64 v29; // rcx
  LPCCH v30; // rax
  __int64 v31; // rcx
  LPCCH v32; // rax
  DWORD v33; // ecx
  WCHAR v34; // cx
  __int64 v35; // r10
  __int64 v36; // rax
  __int16 v37; // cx
  __int64 v38; // rax
  int inserted; // eax
  unsigned __int64 v40; // r15
  __int64 v41; // r10
  unsigned __int16 v42; // dx
  int v43; // edx
  __int64 v44; // r11
  __int16 v45; // cx
  _BYTE *v46; // r11
  __int64 v47; // rdi
  __int64 v48; // rax
  __int64 v49; // rdx
  unsigned __int16 v50; // r8
  WCHAR v51; // cx
  int v52; // eax
  unsigned __int8 v53; // cl
  __int64 v54; // r8
  unsigned __int16 v55; // r9
  int v56; // eax
  unsigned __int8 v57; // cl
  __int64 v58; // rdx
  unsigned __int16 v59; // r11
  _BYTE *v60; // r10
  __int64 v61; // rax
  int v62; // r11d
  __int64 v63; // rdx
  __int64 v64; // rax
  UINT MacCodePage; // eax
  unsigned __int64 v66; // r15
  int v67; // eax
  int v68; // eax
  int v69; // eax
  int WCDecomposedSBErr; // eax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  WCHAR v73; // cx
  __int64 v74; // rdx
  __int64 v75; // rdx
  CHAR v76; // al
  WCHAR v77; // cx
  LPCCH v78; // [rsp+40h] [rbp-38h] BYREF
  int v79; // [rsp+48h] [rbp-30h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+4Ch] [rbp-2Ch] BYREF
  _QWORD *v81; // [rsp+50h] [rbp-28h] BYREF
  _WORD v82[6]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v83[4]; // [rsp+64h] [rbp-14h] BYREF

  v6 = lpWideCharStr;
  v7 = 0;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v9 = lpMultiByteStr;
  v11 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    if ( CodePage - 65000 > 1
      || !cbMultiByte
      || cchWideChar < 0
      || !lpMultiByteStr
      || cchWideChar && (!lpWideCharStr || lpMultiByteStr == (LPCCH)lpWideCharStr) )
    {
      goto LABEL_71;
    }
    if ( CodePage == 65001 )
    {
      if ( (dwFlags & 0xFFFFFFF7) != 0 )
      {
        v33 = 1004;
        goto LABEL_72;
      }
    }
    else if ( dwFlags )
    {
      v33 = 1004;
      goto LABEL_72;
    }
    if ( cbMultiByte <= -1 )
    {
      v31 = 0x7FFFFFFFLL;
      v32 = lpMultiByteStr;
      while ( *v32 )
      {
        ++v32;
        if ( !--v31 )
          goto LABEL_71;
      }
      UTF8StringByteCount = 0x7FFFFFFF - v31 + 1;
      if ( UTF8StringByteCount > 0x7FFFFFFF )
      {
LABEL_71:
        v33 = 87;
LABEL_72:
        SetLastError_0(v33);
        return v7;
      }
    }
    v24 = v11 - 65000;
    if ( !v24 )
      return UTF7ToUnicode(lpMultiByteStr, (unsigned int)UTF8StringByteCount, lpWideCharStr, (unsigned int)cchWideChar);
    if ( v24 != 1 )
      return v7;
    UnicodeStringActualByteCount = 0;
    if ( !cchWideChar )
      v6 = 0LL;
    v25 = RtlUTF8ToUnicodeN(v6, 2 * cchWideChar, &UnicodeStringActualByteCount, lpMultiByteStr, UTF8StringByteCount);
    if ( v25 < 0 )
    {
      v33 = 87;
      if ( v25 == -1073741789 )
        v33 = 122;
      goto LABEL_72;
    }
    v26 = UnicodeStringActualByteCount;
    if ( !UnicodeStringActualByteCount )
    {
      SetLastError_0(0);
      v26 = UnicodeStringActualByteCount;
    }
    if ( v25 == 263 && (dwFlags & 8) != 0 )
    {
      SetLastError_0(0x459u);
      return v7;
    }
    if ( v26 > 0x7FFFFFFF )
      goto LABEL_71;
    return v26 >> 1;
  }
  if ( !cbMultiByte
    || cchWideChar < 0
    || !lpMultiByteStr
    || cchWideChar && (!lpWideCharStr || lpMultiByteStr == (LPCCH)lpWideCharStr) )
  {
    goto LABEL_64;
  }
  if ( cbMultiByte <= -1 )
  {
    v29 = 0x7FFFFFFFLL;
    v30 = lpMultiByteStr;
    while ( *v30 )
    {
      ++v30;
      if ( !--v29 )
        goto LABEL_64;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v29 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
      goto LABEL_64;
  }
  if ( v11 == 3 )
  {
    LODWORD(v78) = NtCurrentTeb()->CurrentLocale;
    v38 = NlsValidateLocale(&v78);
    if ( !v38 )
      goto LABEL_53;
    v11 = *(unsigned __int16 *)(*(_QWORD *)(v38 + 32) + 110LL);
  }
  if ( !v11 )
  {
    v11 = gAnsiCodePage;
    v12 = (_QWORD *)gpACPHashN;
    goto LABEL_12;
  }
LABEL_53:
  if ( v11 == gAnsiCodePage )
  {
    v12 = (_QWORD *)gpACPHashN;
  }
  else if ( v11 == 1 )
  {
    v11 = gOemCodePage;
    v12 = (_QWORD *)gpOEMCPHashN;
  }
  else if ( v11 == gOemCodePage )
  {
    v12 = (_QWORD *)gpOEMCPHashN;
  }
  else
  {
    if ( v11 == 42 )
      goto LABEL_211;
    if ( v11 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v12 = (_QWORD *)gpMACCPHashN;
      v11 = MacCodePage;
    }
    else
    {
      if ( (unsigned int)GetCPHashNode(v11, &v81) )
      {
LABEL_210:
        if ( v11 != 42 )
        {
LABEL_64:
          v13 = 87;
          goto LABEL_17;
        }
LABEL_211:
        if ( !dwFlags )
        {
          if ( cchWideChar )
          {
            if ( cchWideChar < (int)UTF8StringByteCount )
              goto LABEL_89;
            v75 = (int)UTF8StringByteCount;
            if ( (int)UTF8StringByteCount > 0 )
            {
              do
              {
                v76 = *v9;
                if ( *v9 >= 0x20u )
                  v77 = (unsigned __int8)v76 | 0xF000;
                else
                  v77 = v76;
                *v6 = v77;
                ++v9;
                ++v6;
                --v75;
              }
              while ( v75 );
            }
          }
          return UTF8StringByteCount;
        }
LABEL_16:
        v13 = 1004;
LABEL_17:
        SetLastError_0(v13);
        return 0;
      }
      v12 = v81;
    }
  }
LABEL_12:
  if ( !v12 )
    goto LABEL_210;
  v81 = (_QWORD *)v12[1];
  if ( v81 )
  {
    if ( (dwFlags & 0xFFFFFFF7) == 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, LPWSTR, int, _QWORD))v81)(
               v11,
               dwFlags | 0x40000000,
               v9,
               (unsigned int)UTF8StringByteCount,
               lpWideCharStr,
               cchWideChar,
               0LL);
    goto LABEL_16;
  }
  if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
    goto LABEL_16;
  v15 = &v9[(int)UTF8StringByteCount];
  v78 = v15;
  if ( (dwFlags & 4) == 0 || (v16 = v12[4]) == 0 )
    v16 = v12[3];
  if ( cchWideChar )
  {
    v17 = &lpWideCharStr[cchWideChar];
    v18 = lpWideCharStr;
    if ( *(_WORD *)(v12[2] + 2LL) == 1 )
    {
      if ( (dwFlags & 2) == 0 )
      {
        v19 = (_DWORD)v15 - (_DWORD)v9;
        v20 = (2LL * cchWideChar) >> 1;
        v21 = (_DWORD)v15 - (_DWORD)v9;
        v78 = (LPCCH)((int)v15 - (int)v9);
        if ( (dwFlags & 8) == 0 )
        {
          if ( v20 < v19 )
          {
            v21 = (2LL * cchWideChar) >> 1;
            v78 = (LPCCH)(unsigned int)v20;
          }
          v22 = (int)v78;
          if ( (int)v78 > 0 )
          {
            do
            {
              v23 = *(unsigned __int8 *)v9;
              ++v18;
              ++v9;
              --v21;
              *(v18 - 1) = *(_WORD *)(v16 + 2 * v23);
            }
            while ( v21 > 0 );
          }
          goto LABEL_29;
        }
        if ( v20 < v19 )
        {
          v21 = (2LL * cchWideChar) >> 1;
          v78 = (LPCCH)(unsigned int)v20;
        }
        v22 = (int)v78;
        if ( (int)v78 <= 0 )
        {
LABEL_29:
          if ( v9 >= v15 )
            return v22;
LABEL_89:
          v13 = 122;
          goto LABEL_17;
        }
        while ( 1 )
        {
          v34 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
          *v18 = v34;
          v35 = v12[2];
          if ( v34 == *(_WORD *)(v35 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v35 + 10) )
            break;
          if ( (unsigned __int16)(v34 + 0x2000) <= 0x18FFu )
            break;
          ++v9;
          ++v18;
          if ( --v21 <= 0 )
            goto LABEL_29;
        }
LABEL_163:
        v13 = 1113;
        goto LABEL_17;
      }
      if ( (dwFlags & 8) != 0 )
      {
        if ( v9 < v15 )
        {
          do
          {
            if ( v18 >= v17 )
              break;
            WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v12, v16, (_DWORD)v9, (_DWORD)v18, (__int64)v17);
            if ( !WCDecomposedSBErr )
              return 0;
            v15 = v78;
            ++v9;
            v18 += WCDecomposedSBErr;
          }
          while ( v9 < v78 );
        }
      }
      else if ( v9 < v15 )
      {
        do
        {
          if ( v18 >= v17 )
            break;
          *v18 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
          inserted = InsertLegacyDecomposedCharacter(v18, v17);
          v15 = v78;
          ++v9;
          v18 += inserted;
        }
        while ( v9 < v78 );
      }
      goto LABEL_94;
    }
    if ( (dwFlags & 2) != 0 )
    {
      if ( (dwFlags & 8) != 0 )
      {
        if ( v9 < v15 )
        {
          do
          {
            if ( v18 >= v17 )
              break;
            WCDecomposedMBErr = GetWCDecomposedMBErr(
                                  (_DWORD)v12,
                                  v16,
                                  (_DWORD)v9,
                                  (_DWORD)v15,
                                  (__int64)v18,
                                  (__int64)v17,
                                  (__int64)&v79);
            if ( !WCDecomposedMBErr )
              return 0;
            v15 = v78;
            v9 += v79;
            v18 += WCDecomposedMBErr;
          }
          while ( v9 < v78 );
        }
      }
      else if ( v9 < v15 )
      {
        do
        {
          if ( v18 >= v17 )
            break;
          WCDecomposedMB = GetWCDecomposedMB(
                             (_DWORD)v12,
                             v16,
                             (_DWORD)v9,
                             (_DWORD)v15,
                             (__int64)v18,
                             (__int64)v17,
                             (__int64)&v79);
          v15 = v78;
          v9 += v79;
          v18 += WCDecomposedMB;
        }
        while ( v9 < v78 );
      }
      goto LABEL_94;
    }
    if ( (dwFlags & 8) != 0 )
    {
      if ( v9 < v15 )
      {
        while ( v18 < v17 )
        {
          v58 = v12[6];
          if ( v58 && (v59 = *(_WORD *)(v58 + 2LL * *(unsigned __int8 *)v9)) != 0 )
          {
            v60 = v9 + 1;
            if ( v9 + 1 == v78 )
              goto LABEL_163;
            if ( !*v60 )
              goto LABEL_163;
            v61 = v59;
            v62 = 2;
            LOWORD(v61) = *(_WORD *)(v58 + 2 * (v61 + (unsigned __int8)*v60));
            *v18 = v61;
            v63 = v12[2];
            if ( (_WORD)v61 == *(_WORD *)(v63 + 6) && _byteswap_ushort(*(_WORD *)v9) != *(_WORD *)(v63 + 10) )
              goto LABEL_163;
          }
          else
          {
            v62 = 1;
            v73 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
            *v18 = v73;
            v74 = v12[2];
            if ( v73 == *(_WORD *)(v74 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v74 + 10)
              || (unsigned __int16)(v73 + 0x2000) <= 0x18FFu )
            {
              goto LABEL_163;
            }
          }
          v64 = v62;
          ++v18;
          v15 = v78;
          v9 += v64;
          if ( v9 >= v78 )
            goto LABEL_94;
        }
      }
      goto LABEL_94;
    }
    if ( v9 >= v15 )
    {
LABEL_94:
      v22 = v18 - lpWideCharStr;
      goto LABEL_29;
    }
    while ( 1 )
    {
      if ( v18 >= v17 )
        goto LABEL_94;
      v49 = v12[6];
      if ( v49 && (v50 = *(_WORD *)(v49 + 2LL * *(unsigned __int8 *)v9)) != 0 )
      {
        if ( v9 + 1 != v15 )
        {
          v53 = v9[1];
          if ( v53 )
          {
            *v18 = *(_WORD *)(v49 + 2 * (v50 + (unsigned __int64)v53));
            v52 = 2;
            goto LABEL_133;
          }
        }
        v51 = *(_WORD *)(v12[2] + 6LL);
      }
      else
      {
        v51 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
      }
      v52 = 1;
      *v18 = v51;
LABEL_133:
      ++v18;
      v9 += v52;
      if ( v9 >= v15 )
        goto LABEL_94;
    }
  }
  v28 = (_WORD *)v12[2];
  if ( v28[1] != 1 )
  {
    if ( (dwFlags & 2) != 0 )
    {
      if ( (dwFlags & 8) != 0 )
      {
        v22 = 0;
        if ( v9 < v15 )
        {
          while ( 1 )
          {
            v68 = GetWCDecomposedMBErr(
                    (_DWORD)v12,
                    v16,
                    (_DWORD)v9,
                    (_DWORD)v15,
                    (__int64)v82,
                    (__int64)v83,
                    (__int64)&v79);
            if ( !v68 )
              break;
            v22 += v68;
            LODWORD(v15) = (_DWORD)v78;
            v9 += v79;
            if ( v9 >= v78 )
              return v22;
          }
          return 0;
        }
      }
      else
      {
        v22 = 0;
        if ( v9 < v15 )
        {
          do
          {
            v69 = GetWCDecomposedMB(
                    (_DWORD)v12,
                    v16,
                    (_DWORD)v9,
                    (_DWORD)v15,
                    (__int64)v82,
                    (__int64)v83,
                    (__int64)&v79);
            LODWORD(v15) = (_DWORD)v78;
            v22 += v69;
            v9 += v79;
          }
          while ( v9 < v78 );
        }
      }
      return v22;
    }
    if ( (dwFlags & 8) != 0 )
    {
      v22 = 0;
      if ( v9 >= v15 )
        return v22;
      v41 = v12[6];
      do
      {
        if ( v41 && (v42 = *(_WORD *)(v41 + 2LL * *(unsigned __int8 *)v9)) != 0 )
        {
          v46 = v9 + 1;
          if ( v9 + 1 == v78 )
            goto LABEL_163;
          if ( !*v46 )
            goto LABEL_163;
          v47 = v12[2];
          v48 = v42;
          v43 = 2;
          v82[0] = *(_WORD *)(v41 + 2 * (v48 + (unsigned __int8)*v46));
          if ( v82[0] == *(_WORD *)(v47 + 6) && _byteswap_ushort(*(_WORD *)v9) != *(_WORD *)(v47 + 10) )
            goto LABEL_163;
        }
        else
        {
          v43 = 1;
          v44 = v12[2];
          v45 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
          v82[0] = v45;
          if ( v45 == *(_WORD *)(v44 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v44 + 10)
            || (unsigned __int16)(v45 + 0x2000) <= 0x18FFu )
          {
            goto LABEL_163;
          }
        }
        ++v22;
        v9 += v43;
      }
      while ( v9 < v78 );
      return v22;
    }
    v22 = 0;
    if ( v9 >= v15 )
      return v22;
    v54 = v12[6];
    while ( 1 )
    {
      if ( v54 && (v55 = *(_WORD *)(v54 + 2LL * *(unsigned __int8 *)v9)) != 0 )
      {
        if ( v9 + 1 != v15 )
        {
          v57 = v9[1];
          if ( v57 )
          {
            v82[0] = *(_WORD *)(v54 + 2 * (v55 + (unsigned __int64)v57));
            v56 = 2;
            goto LABEL_144;
          }
        }
        v82[0] = v28[3];
      }
      else
      {
        v82[0] = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
      }
      v56 = 1;
LABEL_144:
      ++v22;
      v9 += v56;
      if ( v9 >= v15 )
        return v22;
    }
  }
  if ( (dwFlags & 2) == 0 )
  {
    if ( (dwFlags & 8) == 0 )
      return (_DWORD)v15 - (_DWORD)v9;
    v22 = (_DWORD)v15 - (_DWORD)v9;
    if ( v9 < v15 )
    {
      while ( 1 )
      {
        v36 = *(unsigned __int8 *)v9;
        v37 = *(_WORD *)(v16 + 2 * v36);
        v82[0] = v37;
        if ( v37 == v28[3] && (_WORD)v36 != v28[5] )
          break;
        if ( (unsigned __int16)(v37 + 0x2000) <= 0x18FFu )
          break;
        if ( ++v9 >= v15 )
          return v22;
      }
      goto LABEL_163;
    }
    return v22;
  }
  if ( (dwFlags & 8) != 0 )
  {
    v22 = 0;
    if ( v9 < v15 )
    {
      v66 = (unsigned __int64)v78;
      while ( 1 )
      {
        v67 = GetWCDecomposedSBErr((_DWORD)v12, v16, (_DWORD)v9, (unsigned int)v82, (__int64)v83);
        if ( !v67 )
          break;
        ++v9;
        v22 += v67;
        if ( (unsigned __int64)v9 >= v66 )
          return v22;
      }
      return 0;
    }
    return v22;
  }
  v22 = 0;
  if ( v9 >= v15 )
    return v22;
  v40 = (unsigned __int64)v78;
  do
  {
    v82[0] = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
    v22 += InsertLegacyDecomposedCharacter(v82, v83);
    ++v9;
  }
  while ( (unsigned __int64)v9 < v40 );
  return v22;
}
