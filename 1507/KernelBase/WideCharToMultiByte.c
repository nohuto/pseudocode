/*
 * XREFs of WideCharToMultiByte @ 0x180017EE0
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003F3C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180015C68 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180015F60 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     GetLocaleInfoA @ 0x180018ED0 (GetLocaleInfoA.c)
 *     K32GetModuleBaseNameA @ 0x180051DD0 (K32GetModuleBaseNameA.c)
 *     QueryFullProcessImageNameA @ 0x18005FE70 (QueryFullProcessImageNameA.c)
 *     GetAcceptLanguagesA @ 0x18009A650 (GetAcceptLanguagesA.c)
 *     sub_18009C9BC @ 0x18009C9BC (sub_18009C9BC.c)
 *     LCMapStringA @ 0x18009D340 (LCMapStringA.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800A0ACC (NlsEnumUnicodeToAnsi.c)
 *     vhwprintf_s @ 0x1800AAE38 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x1800B0260 (CallBackConvertToAscii.c)
 *     K32GetModuleFileNameExA @ 0x1800B0640 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800B0A10 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800B0BB0 (K32GetMappedFileNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetMBNoDefault @ 0x1800183D0 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x180018680 (GetMBDefault.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x18001B750 (GetCPHashNode.c)
 *     GetLegacyComposition @ 0x18005537C (GetLegacyComposition.c)
 *     GetMBDefaultComp @ 0x180058138 (GetMBDefaultComp.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     GetMacCodePage @ 0x1800A3634 (GetMacCodePage.c)
 *     UnicodeToUTF7 @ 0x1800A77F0 (UnicodeToUTF7.c)
 */

int __stdcall WideCharToMultiByte(
        UINT CodePage,
        DWORD dwFlags,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte,
        LPCCH lpDefaultChar,
        LPBOOL lpUsedDefaultChar)
{
  __int64 v8; // rsi
  int v9; // ebx
  CHAR *v10; // r14
  UINT v12; // edi
  _QWORD *v13; // r10
  int v14; // r9d
  char *i; // rbx
  __int64 (__fastcall *v16)(_QWORD, _QWORD, LPSTR, _QWORD, CHAR *, int, _QWORD); // r15
  unsigned __int16 *v17; // r15
  LPBOOL v18; // r12
  int v19; // r13d
  ULONG v21; // edx
  CHAR *v22; // r10
  UINT v23; // edi
  NTSTATUS v24; // ebx
  ULONG v25; // ecx
  __int16 v26; // dx
  LPBOOL v27; // rcx
  int v28; // r8d
  int v29; // r9d
  int MBDefaultComp; // eax
  int v31; // ebx
  __int64 v32; // rax
  DWORD v33; // ecx
  __int64 v34; // rax
  DWORD v35; // ecx
  int LegacyComposition; // eax
  UINT MacCodePage; // eax
  LPSTR v38; // rdx
  unsigned __int16 v39; // ax
  int UnicodeStringByteCount; // [rsp+20h] [rbp-68h]
  LCID CurrentLocale; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v42; // [rsp+48h] [rbp-40h] BYREF
  PVOID P; // [rsp+50h] [rbp-38h] BYREF
  _QWORD *v44; // [rsp+58h] [rbp-30h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+90h] [rbp+8h] BYREF

  v8 = 0LL;
  v9 = cchWideChar;
  P = 0LL;
  v10 = (CHAR *)lpWideCharStr;
  v12 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    if ( CodePage - 65000 > 1 )
      goto LABEL_86;
    if ( !cchWideChar )
      goto LABEL_86;
    v21 = cbMultiByte;
    if ( cbMultiByte < 0 )
      goto LABEL_86;
    if ( !lpWideCharStr )
      goto LABEL_86;
    v22 = lpMultiByteStr;
    if ( cbMultiByte )
    {
      if ( !lpMultiByteStr || lpWideCharStr == (LPCWCH)lpMultiByteStr )
        goto LABEL_86;
    }
    if ( lpDefaultChar || lpUsedDefaultChar )
      goto LABEL_86;
    if ( cchWideChar <= -1 )
      v9 = NlsStrLenW(lpWideCharStr) + 1;
    v23 = v12 - 65000;
    if ( v23 )
    {
      if ( v23 != 1 )
        return v8;
      if ( (dwFlags & 0xFFFFFF7F) == 0 )
      {
        UTF8StringActualByteCount = 0;
        if ( !v21 )
          v22 = 0LL;
        v24 = RtlUnicodeToUTF8N(v22, v21, &UTF8StringActualByteCount, lpWideCharStr, 2 * v9);
        if ( v24 < 0 )
        {
          v33 = 87;
          if ( v24 == -1073741789 )
            v33 = 122;
          goto LABEL_87;
        }
        v25 = UTF8StringActualByteCount;
        if ( !UTF8StringActualByteCount )
        {
          SetLastError_0(0);
          v25 = UTF8StringActualByteCount;
        }
        if ( v24 == 263 && (dwFlags & 0x80u) != 0 )
        {
          v33 = 1113;
          goto LABEL_87;
        }
        if ( v25 <= 0x7FFFFFFF )
        {
          LODWORD(v8) = v25;
          return v8;
        }
LABEL_86:
        v33 = 87;
LABEL_87:
        SetLastError_0(v33);
        return v8;
      }
    }
    else if ( !dwFlags )
    {
      LODWORD(v8) = UnicodeToUTF7(v10, (unsigned int)v9, v22, v21);
      return v8;
    }
    v33 = 1004;
    goto LABEL_87;
  }
  if ( CodePage == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v34 = NlsValidateLocale(&CurrentLocale);
    if ( !v34 )
      goto LABEL_4;
    v12 = *(unsigned __int16 *)(*(_QWORD *)(v34 + 32) + 110LL);
  }
  if ( !v12 )
  {
    v12 = gAnsiCodePage;
    v13 = (_QWORD *)gpACPHashN;
    goto LABEL_6;
  }
LABEL_4:
  if ( v12 == gAnsiCodePage )
  {
    v13 = (_QWORD *)gpACPHashN;
  }
  else if ( v12 == 1 )
  {
    v12 = gOemCodePage;
    v13 = (_QWORD *)gpOEMCPHashN;
  }
  else if ( v12 == gOemCodePage )
  {
    v13 = (_QWORD *)gpOEMCPHashN;
  }
  else
  {
    if ( v12 == 42 )
    {
      v13 = 0LL;
      v42 = 0LL;
      goto LABEL_7;
    }
    if ( v12 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v13 = (_QWORD *)gpMACCPHashN;
      v12 = MacCodePage;
    }
    else
    {
      if ( (unsigned int)GetCPHashNode(v12, &v44) )
      {
        v13 = 0LL;
        v42 = 0LL;
        goto LABEL_7;
      }
      v13 = v44;
    }
  }
LABEL_6:
  v42 = v13;
LABEL_7:
  if ( !v9 )
    goto LABEL_91;
  v14 = cbMultiByte;
  if ( cbMultiByte < 0 || !v10 || cbMultiByte && (!lpMultiByteStr || v10 == lpMultiByteStr) )
    goto LABEL_91;
  if ( v9 <= -1 )
  {
    for ( i = v10; *(_WORD *)i; i += 2 )
    {
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
    }
    v9 = ((i - v10) >> 1) + 1;
  }
  if ( v13 )
  {
    v16 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPSTR, _QWORD, CHAR *, int, _QWORD))v13[1];
    if ( v16 )
    {
      if ( lpDefaultChar || lpUsedDefaultChar )
      {
        SetLastError_0(0x57u);
        return 0;
      }
      if ( (dwFlags & 0xFFFFFF7F) == 0 )
        return v16(v12, dwFlags | 0x80000000, lpMultiByteStr, (unsigned int)cbMultiByte, v10, v9, 0LL);
    }
    else if ( ((dwFlags & 0x200) != 0 || (dwFlags & 0x70) == 0) && (dwFlags & 0xFFFFF98F) == 0 )
    {
      v17 = (unsigned __int16 *)lpDefaultChar;
      v18 = lpUsedDefaultChar;
      if ( lpDefaultChar || lpUsedDefaultChar )
      {
        v19 = 0;
      }
      else
      {
        v19 = (_DWORD)lpDefaultChar + 1;
        if ( (dwFlags & 0x200) == 0 )
          return GetMBNoDefault(
                   (_DWORD)v13,
                   (_DWORD)v10,
                   (int)v10 + 2 * v9,
                   (_DWORD)lpMultiByteStr,
                   cbMultiByte,
                   dwFlags);
      }
      LOWORD(UTF8StringActualByteCount) = *(_WORD *)(v13[2] + 4LL);
      if ( (dwFlags & 0x200) != 0 )
      {
        LegacyComposition = GetLegacyComposition(v10, (unsigned int)v9, &P);
        v13 = v42;
        v14 = cbMultiByte;
        if ( (unsigned int)(LegacyComposition - 1) <= 0x7FFFFFFD )
        {
          LODWORD(v10) = (_DWORD)P;
          v9 = LegacyComposition;
        }
      }
      if ( !v19 && v17 )
      {
        v32 = v13[6];
        if ( v32 && *(_WORD *)(v32 + 2LL * *(unsigned __int8 *)v17) )
          v26 = _byteswap_ushort(*v17);
        else
          v26 = *(unsigned __int8 *)v17;
      }
      else
      {
        v26 = UTF8StringActualByteCount;
      }
      v27 = (LPBOOL)&v42;
      if ( v18 )
        v27 = v18;
      v28 = (_DWORD)v10 + 2 * v9;
      UnicodeStringByteCount = v14;
      v29 = (int)lpMultiByteStr;
      *v27 = 0;
      if ( (dwFlags & 0x200) != 0 )
        MBDefaultComp = GetMBDefaultComp(
                          (_DWORD)v13,
                          (_DWORD)v10,
                          v28,
                          v29,
                          UnicodeStringByteCount,
                          v26,
                          (__int64)v27,
                          dwFlags);
      else
        MBDefaultComp = GetMBDefault(
                          (_DWORD)v13,
                          (_DWORD)v10,
                          v28,
                          v29,
                          UnicodeStringByteCount,
                          v26,
                          (__int64)v27,
                          dwFlags);
      v31 = MBDefaultComp;
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v31;
    }
    SetLastError_0(0x3ECu);
    return 0;
  }
  if ( v12 != 42 )
    goto LABEL_91;
  if ( dwFlags )
  {
    v35 = 1004;
    goto LABEL_92;
  }
  if ( lpDefaultChar || lpUsedDefaultChar )
  {
LABEL_91:
    v35 = 87;
LABEL_92:
    SetLastError_0(v35);
    return 0;
  }
  if ( !cbMultiByte )
    return v9;
  if ( cbMultiByte < v9 )
  {
    SetLastError_0(0x7Au);
    return 0;
  }
  if ( v9 <= 0 )
    return v9;
  v38 = lpMultiByteStr;
  while ( 1 )
  {
    v39 = *(_WORD *)&v10[2 * v8];
    if ( v39 >= 0x20u && (unsigned __int16)(v39 + 4064) > 0xDFu )
      break;
    v38[v8] = v10[2 * v8];
    if ( ++v8 >= v9 )
      return v9;
  }
  SetLastError_0(0x459u);
  return 0;
}
