/*
 * XREFs of ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x18058E3F8
 * Callers:
 *     EasEngineIsEASInstalled @ 0x18058DC28 (EasEngineIsEASInstalled.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18027CF7C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x18058E124 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall _ReadPolicies(HKEY hKey, unsigned int *a2, struct _tagEASPolicy **a3)
{
  DWORD v3; // r13d
  struct _tagEASPolicy *v4; // r14
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  SIZE_T v7; // rdx
  WCHAR *v8; // r12
  BYTE *v9; // r15
  __int64 v10; // xmm6_8
  LSTATUS v11; // eax
  int v12; // ecx
  __int16 v13; // ax
  __int64 v14; // rax
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-59h]
  LPDWORD lpcSubKeysa; // [rsp+28h] [rbp-59h]
  unsigned int v18; // [rsp+68h] [rbp-19h]
  DWORD cValues; // [rsp+6Ch] [rbp-15h] BYREF
  DWORD cbMaxValueLen; // [rsp+70h] [rbp-11h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-Dh] BYREF
  DWORD cbData; // [rsp+78h] [rbp-9h] BYREF
  DWORD Type; // [rsp+7Ch] [rbp-5h] BYREF
  __int128 v24; // [rsp+80h] [rbp-1h]
  __int128 v25; // [rsp+90h] [rbp+Fh]
  DWORD cbMaxValueNameLen; // [rsp+100h] [rbp+7Fh] BYREF

  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  v18 = 0;
  v3 = 0;
  *(_QWORD *)&v25 = 0LL;
  v4 = 0LL;
  *a2 = 0;
  *a3 = 0LL;
  v24 = 0LL;
  if ( !hKey )
    goto LABEL_2;
  v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, &cbMaxValueNameLen, &cbMaxValueLen, 0LL, 0LL);
  v5 = v6;
  if ( v6 )
  {
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0xC0070000;
    LODWORD(lpcSubKeys) = 496;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v5,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"RegQueryInfoKey",
      &pszStart);
    goto LABEL_39;
  }
  if ( !cValues )
  {
LABEL_2:
    v5 = 0;
    goto LABEL_39;
  }
  v4 = (struct _tagEASPolicy *)LocalAlloc(0, 32LL * cValues);
  if ( !v4 )
  {
    v5 = -1073741801;
    LODWORD(lpcSubKeys) = 510;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pszStart);
    goto LABEL_39;
  }
  v7 = 2LL * ++cbMaxValueNameLen;
  v8 = (WCHAR *)LocalAlloc(0x40u, v7);
  if ( !v8 )
  {
    v5 = -1073741801;
    LODWORD(lpcSubKeys) = 519;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pszStart);
    goto LABEL_39;
  }
  v9 = (BYTE *)LocalAlloc(0x40u, cbMaxValueLen);
  if ( !v9 )
  {
    LODWORD(lpcSubKeys) = 527;
    v5 = -1073741801;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pszStart);
    goto LABEL_37;
  }
  v10 = v25;
  while ( 1 )
  {
    if ( v3 >= cValues )
    {
      v3 = v18;
      *a2 = v18;
      *a3 = v4;
      v4 = 0LL;
      v5 = 0;
      goto LABEL_37;
    }
    Type = 0;
    LOWORD(v24) = 0;
    cchValueName = cbMaxValueNameLen;
    cbData = cbMaxValueLen;
    v11 = RegEnumValueW(hKey, v3, v8, &cchValueName, 0LL, &Type, v9, &cbData);
    v5 = v11;
    if ( v11 )
      break;
    v8[cchValueName] = 0;
    v12 = _o__wtoi(v8);
    if ( v12 > 0 )
    {
      if ( cbData )
      {
        if ( Type != 4 )
        {
          LODWORD(lpcSubKeysa) = 433;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            2147942487LL,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            lpcSubKeysa,
            L"invalid type",
            &pszStart);
          goto LABEL_32;
        }
        LOWORD(v24) = 19;
        DWORD2(v24) = *(_DWORD *)v9;
      }
      if ( v12 == 5 || v12 == 8 )
      {
        LOWORD(v24) = 11;
        if ( DWORD2(v24) )
          v13 = -1;
        else
          v13 = 0;
        WORD4(v24) = v13;
      }
      v14 = 32LL * v18;
      *(_OWORD *)((char *)v4 + v14 + 8) = v24;
      *(_DWORD *)((char *)v4 + v14) = v12;
      *(_QWORD *)((char *)v4 + v14 + 24) = v10;
      LOWORD(v24) = 0;
      ++v18;
    }
    else
    {
      LODWORD(lpcSubKeysa) = 560;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225485LL,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        lpcSubKeysa,
        L"Invalid policy id",
        v8);
    }
LABEL_32:
    ++v3;
  }
  if ( v11 > 0 )
    v5 = (unsigned __int16)v11 | 0xC0070000;
  LODWORD(lpcSubKeysa) = 552;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v5,
    L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
    lpcSubKeysa,
    L"RegEnumValue",
    &pszStart);
  v3 = v18;
LABEL_37:
  LocalFree(v8);
  if ( v9 )
    LocalFree(v9);
LABEL_39:
  _FreePolicies(v3, v4);
  return v5;
}
