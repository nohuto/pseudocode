/*
 * XREFs of ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000F504
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000EEF0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x140052E28 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x1400A5C0C (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall _ReadPolicies(HKEY hKey, unsigned int *a2, struct _tagEASPolicy **a3)
{
  unsigned int v3; // r15d
  HKEY v4; // r13
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  char *v7; // rdi
  SIZE_T v8; // rdx
  WCHAR *v9; // r14
  BYTE *v10; // r12
  __int64 v11; // r8
  DWORD i; // ecx
  LSTATUS v13; // eax
  int v14; // r13d
  unsigned int v15; // eax
  SHORT v16; // ax
  BYTE *pData; // xmm1_8
  __int64 v18; // rax
  unsigned int v19; // edx
  char *v20; // r8
  int v21; // edx
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-59h]
  const wchar_t *lpcbMaxSubKeyLen; // [rsp+30h] [rbp-51h]
  LPDWORD lpcbMaxClassLen; // [rsp+38h] [rbp-49h]
  DWORD cValues; // [rsp+68h] [rbp-19h] BYREF
  DWORD cbMaxValueLen; // [rsp+6Ch] [rbp-15h] BYREF
  DWORD cchValueName; // [rsp+70h] [rbp-11h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-Dh] BYREF
  DWORD Type; // [rsp+78h] [rbp-9h] BYREF
  DWORD v31; // [rsp+7Ch] [rbp-5h]
  struct tagPROPVARIANT v32; // [rsp+80h] [rbp-1h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+100h] [rbp+7Fh] BYREF

  v3 = 0;
  v4 = hKey;
  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  v32.bstrblobVal.pData = 0LL;
  *a2 = 0;
  *a3 = 0LL;
  *(_OWORD *)&v32.vt = 0LL;
  if ( !hKey )
    return 0;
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
      &pPassword);
    return v5;
  }
  if ( !cValues )
    return 0;
  v7 = (char *)LocalAlloc(0, 32LL * cValues);
  if ( !v7 )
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
      &pPassword);
    return v5;
  }
  v8 = 2LL * ++cbMaxValueNameLen;
  v9 = (WCHAR *)LocalAlloc(0x40u, v8);
  if ( !v9 )
  {
    LODWORD(lpcSubKeys) = 519;
    v5 = -1073741801;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pPassword);
LABEL_43:
    LocalFree(v7);
    return v5;
  }
  v10 = (BYTE *)LocalAlloc(0x40u, cbMaxValueLen);
  if ( v10 )
  {
    for ( i = 0; ; i = v31 + 1 )
    {
      v31 = i;
      if ( i >= cValues )
        break;
      Type = 0;
      v32.vt = 0;
      cchValueName = cbMaxValueNameLen;
      cbData = cbMaxValueLen;
      v13 = RegEnumValueW(v4, i, v9, &cchValueName, 0LL, &Type, v10, &cbData);
      v5 = v13;
      if ( v13 )
      {
        if ( v13 > 0 )
          v5 = (unsigned __int16)v13 | 0xC0070000;
        lpcbMaxClassLen = (LPDWORD)&pPassword;
        lpcbMaxSubKeyLen = L"RegEnumValue";
        LODWORD(lpcSubKeys) = 552;
        goto LABEL_35;
      }
      v9[cchValueName] = 0;
      v14 = _o__wtoi(v9);
      if ( v14 > 0 )
      {
        v15 = _RegValueToVariant(Type, cbData, v10, &v32);
        v5 = v15;
        if ( v15 != -1073282985 )
        {
          if ( v15 )
          {
            lpcbMaxClassLen = (LPDWORD)v9;
            lpcbMaxSubKeyLen = L"_RegValueToVariant";
            LODWORD(lpcSubKeys) = 574;
LABEL_35:
            v11 = v5;
            goto LABEL_15;
          }
          if ( v14 == 5 || v14 == 8 )
          {
            v32.vt = 11;
            if ( v32.lVal )
              v16 = -1;
            else
              v16 = 0;
            v32.iVal = v16;
          }
          pData = v32.bstrblobVal.pData;
          v18 = 32LL * v3;
          *(_OWORD *)&v7[v18 + 8] = *(_OWORD *)&v32.vt;
          *(_DWORD *)&v7[v18] = v14;
          *(_QWORD *)&v7[v18 + 24] = pData;
          v32.vt = 0;
          ++v3;
        }
      }
      else
      {
        LODWORD(lpcSubKeys) = 560;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          3221225485LL,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          lpcSubKeys,
          L"Invalid policy id",
          v9);
      }
      v4 = hKey;
    }
    *a2 = v3;
    *a3 = (struct _tagEASPolicy *)v7;
    v7 = 0LL;
    v5 = 0;
  }
  else
  {
    v11 = 3221225495LL;
    lpcbMaxClassLen = (LPDWORD)&pPassword;
    v5 = -1073741801;
    lpcbMaxSubKeyLen = L"LocalAlloc";
    LODWORD(lpcSubKeys) = 527;
LABEL_15:
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v11,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      lpcbMaxSubKeyLen,
      lpcbMaxClassLen);
  }
  LocalFree(v9);
  if ( v10 )
    LocalFree(v10);
  if ( v7 )
  {
    v19 = 0;
    if ( v3 )
    {
      v20 = v7 + 8;
      do
      {
        _myVariantClear((struct tagPROPVARIANT *)&v20[32 * v19]);
        v19 = v21 + 1;
      }
      while ( v19 < v3 );
    }
    goto LABEL_43;
  }
  return v5;
}
