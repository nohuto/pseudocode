/*
 * XREFs of SortFindString @ 0x1800176F0
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18000A17C (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18000A1B0 (IsDefaultVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18000B7D8 (QueryRegDefaultSortingVersion.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     IsGuidNull @ 0x180018A48 (IsGuidNull.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x18001B380 (FindSortHashNode.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x18001B528 (GetInvariantSort.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __stdcall SortFindString(
        LPCWSTR lpLocaleName,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  LPARAM v10; // rdi
  __int64 i; // rsi
  WCHAR *v15; // rbx
  LPNLSVERSIONINFO v16; // r14
  int v17; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 SystemLocaleHashNode; // rax
  int RegDefaultSortingVersion; // eax
  int v25; // edx
  __int64 v26; // rbx
  _QWORD v27[4]; // [rsp+50h] [rbp-20h] BYREF

  v10 = sortHandle;
  i = 0LL;
  v15 = (WCHAR *)lpLocaleName;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_4;
  }
  v16 = lpVersionInformation;
  if ( !lpVersionInformation )
  {
LABEL_4:
    if ( !g_definedDefaultSortVersion )
    {
      v27[0] = 32LL;
      memset(&v27[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v27);
        v25 = HIDWORD(v27[0]);
        if ( !RegDefaultSortingVersion )
          v25 = 256;
        HIDWORD(v27[0]) = v25;
        dword_1801B51EC = v25 | 0xFF;
        dword_1801B51F0 = v25 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v16 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_6;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_6:
  if ( v10 )
  {
    if ( (int)v10 == v10 )
    {
      v17 = (int)v10 >> 16;
      if ( (unsigned __int16)v10 < 0x80u && v17 >= 1 )
      {
        _mm_lfence();
        for ( i = g_pSortHash[(unsigned __int16)v10]; i; --v17 )
        {
          if ( v17 <= 1 )
            break;
          i = *(_QWORD *)(i + 8);
        }
LABEL_12:
        v10 = sortHandle;
      }
    }
LABEL_13:
    if ( i )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(i + 248))(
               i,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               (unsigned int)cchSource,
               lpStringValue,
               cchValue,
               pcchFound,
               lpReserved,
               v10);
    goto LABEL_40;
  }
  if ( (unsigned int)IsGuidNull(v16) )
  {
    if ( v15 )
    {
      if ( *v15 )
      {
        if ( *v15 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v15, L"!x-sys-default-locale", 85) )
        {
          if ( (unsigned int)IsDefaultVersion((__int64)v16, v20) )
          {
            i = g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(i + 248))(
                       i,
                       dwFindNLSStringFlags ^ 0x8000000,
                       lpStringSource,
                       (unsigned int)cchSource,
                       lpStringValue,
                       cchValue,
                       pcchFound,
                       lpReserved,
                       v10);
            DefaultSortVersion(v22, v21);
            SystemLocaleHashNode = GetSystemLocaleHashNode();
            g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
            i = g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              i = GetInvariantSort();
              g_pSystemDefaultSort = i;
            }
            goto LABEL_13;
          }
          v15 = *(WCHAR **)(GetSystemLocaleHashNode() + 24);
        }
      }
      else if ( (unsigned int)IsDefaultVersion((__int64)v16, v19) )
      {
        i = GetInvariantSort();
        goto LABEL_13;
      }
LABEL_21:
      i = FindSortHashNode(v15, v16, 0LL);
      if ( !i )
        i = MakeSortHashNode(v15, (__int64)v16, 0LL);
      goto LABEL_12;
    }
    v26 = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( v26 )
    {
      v15 = *(WCHAR **)(v26 + 24);
      goto LABEL_21;
    }
  }
  else
  {
    v15 = 0LL;
    if ( v16->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion((__int64)v16, v19) )
      goto LABEL_21;
    SetLastError_0(0x57u);
  }
LABEL_40:
  SetLastError_0(0x57u);
  return -1;
}
