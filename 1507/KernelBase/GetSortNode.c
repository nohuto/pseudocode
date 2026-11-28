/*
 * XREFs of GetSortNode @ 0x18001A100
 * Callers:
 *     SortGetToken @ 0x1800066B8 (SortGetToken.c)
 *     SortFindString @ 0x1800176F0 (SortFindString.c)
 *     StrCmpNIW @ 0x180017BB0 (StrCmpNIW.c)
 *     lstrcmpW @ 0x180018DD0 (lstrcmpW.c)
 *     StrCmpW @ 0x180019100 (StrCmpW.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     StrChrIW @ 0x1800193D0 (StrChrIW.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     SortCompareString @ 0x180019D90 (SortCompareString.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 *     GetNLSVersionHelper @ 0x180065E4C (GetNLSVersionHelper.c)
 *     IsValidNLSVersion @ 0x1800A7FA0 (IsValidNLSVersion.c)
 *     SortGetHashCode @ 0x1800A8014 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800A80E0 (SortIsDefinedString.c)
 * Callees:
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18000A17C (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18000A1B0 (IsDefaultVersion.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x18001B528 (GetInvariantSort.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall GetSortNode(unsigned __int16 *pszSrc, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbp
  STRSAFE_LPCWSTR v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rax
  int v7; // edx
  __int16 v8; // r8
  int v9; // r9d
  _WORD *v10; // rax
  __int16 v11; // dx
  __int64 v12; // rsi
  __int64 v13; // r11
  int v14; // r10d
  __int16 *v15; // r9
  _WORD *v16; // r8
  __int16 v17; // cx
  __int16 v18; // dx
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v21; // rax
  int v22; // edx
  HANDLE v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v29; // rax
  int v30; // [rsp+20h] [rbp-48h]
  __int64 *v31; // [rsp+28h] [rbp-40h]
  __int128 v32; // [rsp+38h] [rbp-30h]

  v31 = a3;
  v3 = a2;
  v4 = pszSrc;
  if ( a3 )
  {
    a2 = *a3;
    if ( *a3 )
    {
      i = 0LL;
      if ( (int)a2 == a2 )
      {
        v21 = (unsigned __int16)a2;
        v22 = (int)a2 >> 16;
        if ( (int)v21 < 128 && v22 >= 1 )
        {
          _mm_lfence();
          for ( i = g_pSortHash[v21]; i; --v22 )
          {
            if ( v22 <= 1 )
              break;
            i = *(_QWORD *)(i + 8);
          }
        }
      }
      return i;
    }
  }
  if ( *(_DWORD *)v3 < 0x20u )
    v5 = &NLS_GUID_NULL;
  else
    v5 = (__int64 *)(v3 + 16);
  v32 = *(_OWORD *)v5;
  v6 = *v5 - NLS_GUID_NULL;
  if ( !v6 )
    v6 = *((_QWORD *)&v32 + 1);
  if ( v6 )
  {
    v4 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v3 + 4) - 393728) <= 0xFEF9FDFF )
      goto LABEL_63;
    if ( (unsigned int)IsMinwinVersion(v3, a2) )
    {
      a3 = v31;
      goto LABEL_63;
    }
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !pszSrc )
  {
    v23 = GetCurrentNlsCache()[2];
    if ( v23 )
    {
      v4 = (STRSAFE_LPCWSTR)*((_QWORD *)v23 + 3);
      goto LABEL_58;
    }
    return 0LL;
  }
  if ( !*pszSrc )
  {
    if ( (unsigned int)IsDefaultVersion(v3, a2) )
      return GetInvariantSort();
    goto LABEL_58;
  }
  if ( *pszSrc != 33 )
    goto LABEL_10;
  if ( (unsigned int)NlsCompareInvariantNoCase(pszSrc, L"!x-sys-default-locale", 85) )
  {
LABEL_58:
    a3 = v31;
LABEL_10:
    v7 = 1;
    v30 = 1;
    if ( v4 )
    {
      v8 = 12;
      v9 = 10;
      v10 = v4;
      if ( *v4 )
      {
        do
        {
          if ( !v9 )
            break;
          v11 = *v10++ & 0xDF;
          --v9;
          v8 = (2 * v8) ^ v11;
        }
        while ( *v10 );
        v7 = 1;
      }
      v12 = (((unsigned __int8)BYTE1(*(_DWORD *)(v3 + 4)) ^ (unsigned __int8)v8)
           + ((unsigned __int16)((*(_DWORD *)(v3 + 4) >> 8) ^ v8) >> 8)) & 0x7F;
      v13 = g_pSortHash[v12];
      if ( v13 )
      {
        while ( (*(_DWORD *)(v3 + 4) & 0xFFFFFF00) != (*(_DWORD *)(v13 + 216) & 0xFFFFFF00) )
        {
LABEL_60:
          v13 = *(_QWORD *)(v13 + 8);
          v30 = ++v7;
          if ( !v13 )
            goto LABEL_33;
        }
        v14 = 85;
        v15 = (__int16 *)(v13 + 16);
        v16 = v4;
        do
        {
          v17 = *v16;
          if ( !*v16 )
            break;
          v18 = *v15;
          if ( !*v15 )
            break;
          if ( (unsigned __int16)(v17 - 65) <= 0x19u )
            v17 |= 0x20u;
          if ( (unsigned __int16)(v18 - 65) <= 0x19u )
            v18 |= 0x20u;
          if ( v17 != v18 )
            goto LABEL_59;
          --v14;
          ++v16;
          ++v15;
        }
        while ( v14 > 0 );
        if ( *v16 || *v15 )
        {
LABEL_59:
          v7 = v30;
          goto LABEL_60;
        }
        a3 = v31;
        if ( v31 )
          *v31 = v12 | (v30 << 16);
      }
      else
      {
LABEL_33:
        a3 = v31;
      }
      goto LABEL_30;
    }
LABEL_63:
    v13 = g_pSortGuidHash[*(_DWORD *)(v3 + 16) & 0x7F];
    if ( !v13 )
      return MakeSortHashNode(v4, v3, (__int64)a3);
    do
    {
      if ( (*(_DWORD *)(v3 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v13 + 216) & 0xFFFFFF00) )
      {
        v29 = *(_QWORD *)(v3 + 16) - *(_QWORD *)(v13 + 200);
        if ( !v29 )
          v29 = *(_QWORD *)(v3 + 24) - *(_QWORD *)(v13 + 208);
        if ( !v29 )
          break;
      }
      v13 = *(_QWORD *)(v13 + 192);
    }
    while ( v13 );
LABEL_30:
    if ( v13 )
      return v13;
    return MakeSortHashNode(v4, v3, (__int64)a3);
  }
  if ( !(unsigned int)IsDefaultVersion(v3, v24) )
  {
    v4 = *(STRSAFE_LPCWSTR *)(GetSystemLocaleHashNode(v26) + 24);
    goto LABEL_58;
  }
  result = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    DefaultSortVersion(v26, v25);
    SystemLocaleHashNode = GetSystemLocaleHashNode(v27);
    result = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
    g_pSystemDefaultSort = result;
    if ( !result )
    {
      result = GetInvariantSort();
      g_pSystemDefaultSort = result;
    }
  }
  return result;
}
