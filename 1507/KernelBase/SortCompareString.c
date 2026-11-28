/*
 * XREFs of SortCompareString @ 0x180019D90
 * Callers:
 *     StrCmpNW @ 0x180017B10 (StrCmpNW.c)
 * Callees:
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18000A17C (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18000A1B0 (IsDefaultVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18000B7D8 (QueryRegDefaultSortingVersion.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x18001B528 (GetInvariantSort.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall SortCompareString(
        LPCWSTR lpLocaleName,
        DWORD dwCmpFlags,
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM lParam)
{
  __int64 i; // rsi
  LPARAM v10; // rdi
  LPNLSVERSIONINFO v12; // rbx
  WCHAR *v15; // r14
  int v16; // eax
  __int64 *p_dwNLSVersion; // rax
  __int128 v19; // xmm0
  __int64 v20; // rax
  __int64 v21; // rax
  __int16 v22; // dx
  WCHAR *v23; // r8
  int j; // r9d
  __int16 v25; // cx
  int v26; // r10d
  unsigned __int16 *v27; // r9
  WCHAR *v28; // rdx
  WCHAR v29; // cx
  unsigned __int16 v30; // r8
  HANDLE v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 SystemLocaleHashNode; // rax
  int RegDefaultSortingVersion; // eax
  int v38; // edx
  __int64 v39; // rax
  __int64 v40; // [rsp+40h] [rbp-51h] BYREF
  __int64 v41; // [rsp+48h] [rbp-49h]
  __int64 v42; // [rsp+50h] [rbp-41h]
  __int64 v43; // [rsp+58h] [rbp-39h]
  LPCWCH v44; // [rsp+60h] [rbp-31h]
  LPVOID v45; // [rsp+68h] [rbp-29h]
  LPNLSVERSIONINFO v46; // [rsp+70h] [rbp-21h]
  __int128 v47; // [rsp+78h] [rbp-19h]

  i = 0LL;
  v10 = lParam;
  v12 = lpVersionInformation;
  v44 = lpString2;
  v15 = (WCHAR *)lpLocaleName;
  v45 = lpReserved;
  v46 = lpVersionInformation;
  if ( lParam )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_56;
    goto LABEL_4;
  }
  if ( !lpVersionInformation )
  {
LABEL_4:
    if ( !g_definedDefaultSortVersion )
    {
      v40 = 32LL;
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)&v40);
        v38 = HIDWORD(v40);
        if ( !RegDefaultSortingVersion )
          v38 = 256;
        HIDWORD(v40) = v38;
        dword_1801B51EC = v38 | 0xFF;
        dword_1801B51F0 = v38 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_6:
    if ( v10 )
    {
      if ( (int)v10 == v10 )
      {
        v16 = (int)v10 >> 16;
        if ( (unsigned __int16)v10 < 0x80u && v16 >= 1 )
        {
          _mm_lfence();
          for ( i = g_pSortHash[(unsigned __int16)v10]; i; --v16 )
          {
            if ( v16 <= 1 )
              break;
            i = *(_QWORD *)(i + 8);
          }
          goto LABEL_12;
        }
      }
LABEL_13:
      if ( i )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM, __int64, __int64, __int64, __int64))(i + 240))(
                 i,
                 dwCmpFlags ^ 0x8000000,
                 lpString1,
                 (unsigned int)cchCount1,
                 v44,
                 cchCount2,
                 v45,
                 v10,
                 v40,
                 v41,
                 v42,
                 v43);
      goto LABEL_56;
    }
    if ( v12->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v12[1].dwNLSVersion;
    v19 = *(_OWORD *)p_dwNLSVersion;
    v20 = *p_dwNLSVersion;
    v47 = v19;
    v21 = v20 - NLS_GUID_NULL;
    if ( !v21 )
      v21 = *((_QWORD *)&v47 + 1);
    if ( v21 )
    {
      v15 = 0LL;
      if ( v12->dwNLSVersion - 393728 <= 0xFEF9FDFF
        || (unsigned int)IsMinwinVersion((__int64)v12, *(__int64 *)&dwCmpFlags) )
      {
        goto LABEL_68;
      }
      SetLastError_0(0x57u);
    }
    else
    {
      if ( v15 )
      {
        if ( *v15 )
        {
          if ( *v15 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v15, L"!x-sys-default-locale", 85) )
          {
            if ( (unsigned int)IsDefaultVersion((__int64)v12, v32) )
            {
              i = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM, __int64, __int64, __int64, __int64))(i + 240))(
                         i,
                         dwCmpFlags ^ 0x8000000,
                         lpString1,
                         (unsigned int)cchCount1,
                         v44,
                         cchCount2,
                         v45,
                         v10,
                         v40,
                         v41,
                         v42,
                         v43);
              DefaultSortVersion(v34, v33);
              SystemLocaleHashNode = GetSystemLocaleHashNode(v35);
              g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
              i = g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                i = GetInvariantSort();
                g_pSystemDefaultSort = i;
              }
              goto LABEL_13;
            }
            v15 = *(WCHAR **)(GetSystemLocaleHashNode(v34) + 24);
          }
        }
        else if ( (unsigned int)IsDefaultVersion((__int64)v12, *(__int64 *)&dwCmpFlags) )
        {
          i = GetInvariantSort();
          goto LABEL_13;
        }
LABEL_23:
        if ( v15 )
        {
          v22 = 12;
          v23 = v15;
          for ( j = 10; *v23; v22 = (2 * v22) ^ v25 )
          {
            if ( !j )
              break;
            v25 = *v23++ & 0xDF;
            --j;
          }
          i = g_pSortHash[(((unsigned __int8)BYTE1(v12->dwNLSVersion) ^ (unsigned __int8)v22)
                         + ((unsigned __int16)((v12->dwNLSVersion >> 8) ^ v22) >> 8)) & 0x7F];
          if ( i )
          {
            do
            {
              if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
              {
                v26 = 85;
                v27 = (unsigned __int16 *)(i + 16);
                v28 = v15;
                do
                {
                  v29 = *v28;
                  if ( !*v28 )
                    break;
                  v30 = *v27;
                  if ( !*v27 )
                    break;
                  if ( (unsigned __int16)(v29 - 65) <= 0x19u )
                    v29 |= 0x20u;
                  if ( (unsigned __int16)(v30 - 65) <= 0x19u )
                    v30 |= 0x20u;
                  if ( v29 != v30 )
                    goto LABEL_44;
                  --v26;
                  ++v28;
                  ++v27;
                }
                while ( v26 > 0 );
                if ( !*v28 && !*v27 )
                  break;
              }
LABEL_44:
              i = *(_QWORD *)(i + 8);
            }
            while ( i );
LABEL_40:
            if ( i )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM, __int64, __int64, __int64, __int64))(i + 240))(
                       i,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v44,
                       cchCount2,
                       v45,
                       v10,
                       v40,
                       v41,
                       v42,
                       v43);
            goto LABEL_41;
          }
          goto LABEL_41;
        }
LABEL_68:
        i = g_pSortGuidHash[v12[1].dwNLSVersion & 0x7F];
        if ( i )
        {
          do
          {
            if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
            {
              v39 = *(_QWORD *)&v12[1].dwNLSVersion - *(_QWORD *)(i + 200);
              if ( !v39 )
                v39 = *(_QWORD *)&v12[2].dwNLSVersionInfoSize - *(_QWORD *)(i + 208);
              if ( !v39 )
                break;
            }
            i = *(_QWORD *)(i + 192);
          }
          while ( i );
          goto LABEL_40;
        }
LABEL_41:
        i = MakeSortHashNode(v15, (__int64)v12, 0LL);
LABEL_12:
        v10 = lParam;
        goto LABEL_13;
      }
      v31 = GetCurrentNlsCache()[2];
      if ( v31 )
      {
        v15 = (WCHAR *)*((_QWORD *)v31 + 3);
        goto LABEL_23;
      }
    }
LABEL_56:
    SetLastError_0(0x57u);
    return 0;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
    goto LABEL_6;
  SetLastError_0(0x7Au);
  return 0;
}
