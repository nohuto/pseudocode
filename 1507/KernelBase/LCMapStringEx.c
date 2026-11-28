/*
 * XREFs of LCMapStringEx @ 0x18001A980
 * Callers:
 *     CharLowerBuffW @ 0x180017AA0 (CharLowerBuffW.c)
 *     CharUpperW @ 0x180017CE0 (CharUpperW.c)
 *     CharUpperBuffW @ 0x180019090 (CharUpperBuffW.c)
 *     LCMapStringW @ 0x18001A820 (LCMapStringW.c)
 *     DnsHostnameToComputerNameExW @ 0x1800C11D0 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     ReverseBytes @ 0x180004788 (ReverseBytes.c)
 *     SortGetToken @ 0x1800066B8 (SortGetToken.c)
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18000A17C (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18000A1B0 (IsDefaultVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18000B7D8 (QueryRegDefaultSortingVersion.c)
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800117C4 (FindNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     IsGuidNull @ 0x180018A48 (IsGuidNull.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x18001B380 (FindSortHashNode.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x18001B528 (GetInvariantSort.c)
 *     MapChineseJapanese @ 0x18006BC30 (MapChineseJapanese.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IgnoreCharacters @ 0x1800A303C (IgnoreCharacters.c)
 *     SortGetHashCode @ 0x1800A8014 (SortGetHashCode.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall LCMapStringEx(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCWSTR lpSrcStr,
        int cchSrc,
        LPWSTR lpDestStr,
        int cchDest,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  LPWSTR v9; // r13
  int v10; // r10d
  __int64 InvariantSort; // r14
  LPNLSVERSIONINFO v12; // rsi
  WCHAR *v14; // r9
  int v15; // r8d
  DWORD v16; // ebx
  unsigned int v17; // r13d
  int v18; // edi
  bool v19; // zf
  int result; // eax
  __int64 *v21; // rax
  __int128 v22; // xmm0
  __int64 v23; // rax
  __int64 v24; // rax
  _DWORD *v25; // rdx
  __int64 v26; // rsi
  LPWSTR v27; // r9
  LPCWSTR v28; // r11
  int v29; // ecx
  WCHAR v30; // r10
  WCHAR v31; // ax
  __int64 *p_dwNLSVersion; // rax
  __int128 v33; // xmm0
  __int64 v34; // rax
  __int64 v35; // rax
  WCHAR *v36; // rcx
  int v37; // edx
  int v38; // r8d
  int v39; // ecx
  int v40; // r10d
  __int16 *v41; // r9
  WCHAR *v42; // r8
  WCHAR v43; // dx
  unsigned __int16 v44; // cx
  WCHAR *v45; // r9
  int v46; // edx
  int v47; // r8d
  int v48; // ecx
  __int64 v49; // rdi
  unsigned __int16 *v50; // r9
  int v51; // r10d
  WCHAR *v52; // rdx
  WCHAR v53; // cx
  unsigned __int16 v54; // r8
  int v55; // edi
  DWORD v56; // ecx
  int v57; // eax
  __int64 v58; // rdx
  const wchar_t *v59; // rdi
  HANDLE v60; // rcx
  __int64 v61; // rdi
  HANDLE v62; // rcx
  int v63; // eax
  int v64; // ecx
  __int64 v65; // rax
  int RegDefaultSortingVersion; // eax
  int v67; // edx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rdi
  __int64 v72; // rcx
  __int64 SystemLocaleHashNode; // rax
  int v74; // eax
  int v75; // ecx
  __int64 v76; // rcx
  __int64 NamedLocaleHashNode; // rax
  int v78; // eax
  WCHAR v79; // ax
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdi
  __int64 v84; // rcx
  __int64 v85; // rax
  int v86; // [rsp+30h] [rbp-D0h]
  WCHAR *pszSrc; // [rsp+40h] [rbp-C0h]
  int v88; // [rsp+48h] [rbp-B8h]
  int v89; // [rsp+4Ch] [rbp-B4h]
  _QWORD v90[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v91[4]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v92[4]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v93[4]; // [rsp+B8h] [rbp-48h] BYREF
  LPARAM v94; // [rsp+D8h] [rbp-28h]
  LPVOID v95; // [rsp+E0h] [rbp-20h]
  LPNLSVERSIONINFO v96; // [rsp+E8h] [rbp-18h]
  LPNLSVERSIONINFO v97; // [rsp+F0h] [rbp-10h]
  PVOID Context; // [rsp+F8h] [rbp-8h] BYREF
  LPARAM v99; // [rsp+100h] [rbp+0h]
  __int128 v100; // [rsp+108h] [rbp+8h]
  __int128 v101; // [rsp+118h] [rbp+18h]

  v9 = lpDestStr;
  v10 = cchSrc;
  InvariantSort = 0LL;
  v12 = lpVersionInformation;
  v88 = cchSrc;
  pszSrc = (WCHAR *)lpLocaleName;
  v14 = (WCHAR *)lpLocaleName;
  v15 = 0;
  v95 = lpReserved;
  if ( (!v10 || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0
    || cchDest < 0
    || cchDest && !lpDestStr
    || lpSrcStr == lpDestStr && ((dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0) )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  v16 = dwMapFlags & 0xBFFFFFFF;
  if ( (dwMapFlags & 0x26F40F06) == 0 )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v16 ^= 0x8000000u;
    v94 = sortHandle;
    v97 = lpVersionInformation;
    if ( sortHandle )
    {
      if ( lpLocaleName || lpVersionInformation )
        goto LABEL_135;
    }
    else if ( lpVersionInformation )
    {
      if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
        goto LABEL_215;
LABEL_71:
      if ( sortHandle )
      {
        if ( (int)sortHandle == sortHandle )
        {
          v55 = (int)sortHandle >> 16;
          if ( (unsigned __int16)sortHandle < 0x80u && v55 >= 1 )
          {
            _mm_lfence();
            InvariantSort = g_pSortHash[(unsigned __int16)sortHandle];
            if ( !InvariantSort )
              goto LABEL_135;
            do
            {
              if ( v55 <= 1 )
                break;
              InvariantSort = *(_QWORD *)(InvariantSort + 8);
              --v55;
            }
            while ( InvariantSort );
          }
        }
        goto LABEL_134;
      }
      if ( v12->dwNLSVersionInfoSize < 0x20 )
        p_dwNLSVersion = &NLS_GUID_NULL;
      else
        p_dwNLSVersion = (__int64 *)&v12[1].dwNLSVersion;
      v33 = *(_OWORD *)p_dwNLSVersion;
      v34 = *p_dwNLSVersion;
      v101 = v33;
      v35 = v34 - NLS_GUID_NULL;
      if ( !v35 )
        v35 = *((_QWORD *)&v101 + 1);
      if ( v35 )
      {
        v14 = 0LL;
        if ( v12->dwNLSVersion - 393728 > 0xFEF9FDFF )
        {
          if ( !(unsigned int)IsMinwinVersion((__int64)v12, *(__int64 *)&dwMapFlags) )
            goto LABEL_237;
          v14 = 0LL;
        }
        goto LABEL_186;
      }
      if ( v14 )
      {
        if ( *v14 )
        {
          if ( *v14 != 33 )
            goto LABEL_80;
          if ( (unsigned int)NlsCompareInvariantNoCase(v14, L"!x-sys-default-locale", 85) )
          {
            v14 = pszSrc;
          }
          else
          {
            if ( (unsigned int)IsDefaultVersion((__int64)v12, v68) )
            {
              InvariantSort = g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                v71 = DefaultSortVersion(v70, v69);
                SystemLocaleHashNode = GetSystemLocaleHashNode(v72);
                g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v71, 0LL);
                InvariantSort = g_pSystemDefaultSort;
                if ( !g_pSystemDefaultSort )
                {
                  InvariantSort = GetInvariantSort();
                  g_pSystemDefaultSort = InvariantSort;
                }
LABEL_134:
                if ( !InvariantSort )
                  goto LABEL_135;
              }
LABEL_100:
              result = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM))(InvariantSort + 224))(
                         InvariantSort,
                         v16 & 0xFFFFF3FF,
                         lpSrcStr,
                         (unsigned int)v88,
                         lpDestStr,
                         cchDest,
                         v95,
                         v94);
              v10 = result;
              if ( !result )
                return 0;
              goto LABEL_101;
            }
            v14 = *(WCHAR **)(GetSystemLocaleHashNode(v70) + 24);
            pszSrc = v14;
          }
        }
        else
        {
          if ( !g_definedDefaultSortVersion )
          {
            v93[0] = 32LL;
            memset(&v93[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v93);
              v67 = HIDWORD(v93[0]);
              if ( !RegDefaultSortingVersion )
                v67 = 256;
              HIDWORD(v93[0]) = v67;
              dword_1801B51EC = v67 | 0xFF;
              dword_1801B51F0 = v67 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              v12 = v97;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v14 = pszSrc;
          }
          if ( ((dword_1801B51EC ^ v12->dwNLSVersion) & 0xFFFFFF00) == 0 )
          {
            InvariantSort = g_pInvariantSort;
            Context = (PVOID)g_pInvariantSort;
            if ( !g_pInvariantSort )
            {
              RtlRunOnceExecuteOnce(
                &g_pInvariantSortInit,
                (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort,
                0LL,
                &Context);
              InvariantSort = (__int64)Context;
              goto LABEL_134;
            }
            goto LABEL_100;
          }
        }
      }
      else
      {
        v60 = GetCurrentNlsCache()[2];
        if ( !v60 )
          goto LABEL_135;
        v14 = (WCHAR *)*((_QWORD *)v60 + 3);
        pszSrc = v14;
      }
LABEL_80:
      if ( v14 )
      {
        v36 = pszSrc;
        v37 = 12;
        v38 = 10;
        if ( *pszSrc )
        {
          do
          {
            if ( !v38 )
              break;
            v39 = *v14++ & 0xDF;
            --v38;
            v37 = (2 * v37) ^ v39;
          }
          while ( *v14 );
          v36 = pszSrc;
        }
        InvariantSort = g_pSortHash[(((unsigned __int8)BYTE1(v12->dwNLSVersion) ^ (unsigned __int8)v37)
                                   + ((unsigned __int16)((v12->dwNLSVersion >> 8) ^ v37) >> 8)) & 0x7F];
        if ( InvariantSort )
        {
          while ( 1 )
          {
            if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
            {
              v40 = 85;
              v41 = (__int16 *)(InvariantSort + 16);
              v42 = v36;
              do
              {
                v43 = *v42;
                if ( !*v42 )
                  break;
                v44 = *v41;
                if ( !*v41 )
                  break;
                if ( (unsigned __int16)(v43 - 65) <= 0x19u )
                  v43 |= 0x20u;
                if ( (unsigned __int16)(v44 - 65) <= 0x19u )
                  v44 |= 0x20u;
                if ( v43 != v44 )
                  goto LABEL_144;
                --v40;
                ++v42;
                ++v41;
              }
              while ( v40 > 0 );
              if ( !*v42 && !*v41 )
                break;
            }
LABEL_144:
            InvariantSort = *(_QWORD *)(InvariantSort + 8);
            v36 = pszSrc;
            if ( !InvariantSort )
            {
              v14 = pszSrc;
              goto LABEL_99;
            }
          }
        }
        v14 = pszSrc;
        goto LABEL_99;
      }
LABEL_186:
      InvariantSort = g_pSortGuidHash[v12[1].dwNLSVersion & 0x7F];
      if ( !InvariantSort )
      {
LABEL_163:
        InvariantSort = MakeSortHashNode(v14, (__int64)v12, 0LL);
        goto LABEL_134;
      }
      do
      {
        if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
        {
          v65 = *(_QWORD *)&v12[1].dwNLSVersion - *(_QWORD *)(InvariantSort + 200);
          if ( !v65 )
            v65 = *(_QWORD *)&v12[2].dwNLSVersionInfoSize - *(_QWORD *)(InvariantSort + 208);
          if ( !v65 )
            break;
        }
        InvariantSort = *(_QWORD *)(InvariantSort + 192);
      }
      while ( InvariantSort );
LABEL_99:
      if ( InvariantSort )
        goto LABEL_100;
      goto LABEL_163;
    }
    if ( !g_definedDefaultSortVersion )
    {
      v91[0] = 32LL;
      memset(&v91[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        v63 = QueryRegDefaultSortingVersion((__int64)v91);
        v64 = HIDWORD(v91[0]);
        if ( !v63 )
          v64 = 256;
        HIDWORD(v91[0]) = v64;
        dword_1801B51EC = v64 | 0xFF;
        dword_1801B51F0 = v64 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v14 = pszSrc;
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v97 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_71;
  }
  if ( (dwMapFlags & 0x20000000) != 0 )
  {
    if ( lpDestStr && cchDest == 8 && !v10 && !lpSrcStr && (dwMapFlags & 0x9FFFFFFF) == 0 )
      return SortGetToken(lpLocaleName, (unsigned int *)lpDestStr, (__int64)lpVersionInformation);
    goto LABEL_135;
  }
  if ( (dwMapFlags & 0x40000) != 0 )
  {
    if ( lpDestStr && cchDest == 4 )
      return SortGetHashCode(lpLocaleName, (__int64)lpDestStr, (__int64)lpVersionInformation, v86, sortHandle);
    goto LABEL_135;
  }
  if ( (dwMapFlags & 6) != 0 )
  {
    result = IgnoreCharacters(dwMapFlags & 0xBFFFF7FF, (_DWORD)lpSrcStr, v10, (_DWORD)lpDestStr, cchDest);
    v10 = result;
    if ( !result )
      return 0;
LABEL_101:
    if ( cchDest && (v16 & 0x800) != 0 )
    {
      lpSrcStr = lpDestStr;
      return ReverseBytes((unsigned __int16 *)lpSrcStr, v10, (__int64)v9, cchDest);
    }
    return result;
  }
  if ( (dwMapFlags & 0x6F00000) == 0 )
  {
LABEL_13:
    if ( (v16 & 0x300) == 0 )
      goto LABEL_32;
    v17 = v16 & 0xFFFFF7FF;
    v99 = sortHandle;
    v96 = lpVersionInformation;
    v89 = 1;
    if ( sortHandle )
    {
      if ( v14 || lpVersionInformation )
        goto LABEL_135;
      goto LABEL_17;
    }
    if ( !lpVersionInformation )
    {
LABEL_17:
      if ( !g_definedDefaultSortVersion )
      {
        v92[0] = 32LL;
        memset(&v92[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v92) )
          {
            v57 = HIDWORD(v92[0]);
          }
          else
          {
            v57 = 256;
            HIDWORD(v92[0]) = 256;
          }
          dword_1801B51EC = v57 | 0xFF;
          dword_1801B51F0 = v57 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v96 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      goto LABEL_19;
    }
    if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
    {
LABEL_19:
      if ( ((v17 - 256) & 0xFFFFFEFF) == 0 )
      {
        if ( !v12 )
          goto LABEL_39;
        if ( !g_definedDefaultSortVersion )
        {
          v90[0] = 32LL;
          memset(&v90[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            v74 = QueryRegDefaultSortingVersion((__int64)v90);
            v75 = HIDWORD(v90[0]);
            if ( !v74 )
              v75 = 256;
            HIDWORD(v90[0]) = v75;
            dword_1801B51EC = v75 | 0xFF;
            dword_1801B51F0 = v75 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
            v12 = v96;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        if ( ((dword_1801B51EC ^ v12->dwNLSVersion) & 0xFFFFFF00) == 0 )
        {
LABEL_39:
          if ( v12->dwNLSVersionInfoSize < 0x20 )
            v21 = &NLS_GUID_NULL;
          else
            v21 = (__int64 *)&v12[1].dwNLSVersion;
          v22 = *(_OWORD *)v21;
          v23 = *v21;
          v100 = v22;
          v24 = v23 - NLS_GUID_NULL;
          if ( !v24 )
            v24 = *((_QWORD *)&v100 + 1);
          if ( !v24 )
          {
            if ( !pszSrc )
              goto LABEL_45;
            if ( *pszSrc )
            {
              v45 = pszSrc;
              v46 = 12;
              v47 = 10;
              do
              {
                if ( !v47 )
                  break;
                v48 = *v45++ & 0xDF;
                --v47;
                v46 = (2 * v46) ^ v48;
              }
              while ( *v45 );
              v49 = *((_QWORD *)qword_1801B8410 + (((_BYTE)v46 + BYTE1(v46)) & 0x7F));
              if ( v49 )
              {
                while ( 2 )
                {
                  v50 = *(unsigned __int16 **)(v49 + 24);
                  v51 = 85;
                  v52 = pszSrc;
                  do
                  {
                    v53 = *v52;
                    if ( !*v52 )
                      break;
                    v54 = *v50;
                    if ( !*v50 )
                      break;
                    if ( (unsigned __int16)(v53 - 65) <= 0x19u )
                      v53 |= 0x20u;
                    if ( (unsigned __int16)(v54 - 65) <= 0x19u )
                      v54 |= 0x20u;
                    if ( v53 != v54 )
                      goto LABEL_222;
                    --v51;
                    ++v52;
                    ++v50;
                  }
                  while ( v51 > 0 );
                  if ( !*v52 && !*v50 )
                    goto LABEL_123;
LABEL_222:
                  v49 = *(_QWORD *)(v49 + 88);
                  if ( v49 )
                    continue;
                  break;
                }
              }
              if ( !(unsigned int)NlsCompareInvariantNoCase(pszSrc, L"!x-sys-default-locale", 85) )
                v49 = GetSystemLocaleHashNode(v76);
LABEL_123:
              if ( v49 )
                goto LABEL_45;
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              NamedLocaleHashNode = FindNamedLocaleHashNode((__int64)pszSrc);
              v61 = NamedLocaleHashNode;
              if ( !NamedLocaleHashNode )
                v61 = MakeNamedLocaleHashNode(pszSrc, 0);
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            }
            else
            {
              v61 = gpInvLocHashN;
            }
            if ( !v61 )
              goto LABEL_135;
LABEL_45:
            v25 = &surrogateLowerCasing;
            v26 = qword_1801B84D0;
            v15 = v88;
            if ( (v16 & 0x100) == 0 )
              v25 = &surrogateUpperCasing;
            v94 = (LPARAM)v25;
            if ( v88 && lpSrcStr && ((v27 = lpDestStr, !cchDest) || lpDestStr) )
            {
              if ( (v16 & 0x300) != 0 )
              {
                if ( v88 <= -1 )
                  v15 = NlsStrLenW(lpSrcStr) + 1;
                if ( (v16 & 0x200) != 0 )
                  v26 = qword_1801B84C8;
                if ( cchDest )
                {
                  if ( cchDest >= v15 )
                  {
                    v19 = v15 == 0;
                    if ( v15 > 0 )
                    {
                      v28 = lpSrcStr + 1;
                      v29 = 1;
                      while ( 1 )
                      {
                        v30 = lpSrcStr[InvariantSort];
                        if ( v30 == 0xD801 )
                        {
                          v27[InvariantSort] = -10239;
                          if ( v29 >= v15 )
                            goto LABEL_63;
                          v78 = *v28;
                          if ( v78 < v25[1] || v78 > v25[2] )
                            goto LABEL_63;
                          v79 = lpSrcStr[++InvariantSort];
                          ++v29;
                          ++v28;
                          v31 = *(_WORD *)v25 + v79;
                        }
                        else
                        {
                          v29 = v89;
                          v25 = (_DWORD *)v94;
                          v31 = v30
                              + *(_WORD *)(v26
                                         + 2
                                         * ((v30 & 0xF)
                                          + (unsigned __int64)*(unsigned __int16 *)(v26
                                                                                  + 2
                                                                                  * (((unsigned __int8)v30 >> 4)
                                                                                   + (unsigned __int64)*(unsigned __int16 *)(v26 + 2LL * HIBYTE(v30))))));
                        }
                        v27[InvariantSort] = v31;
LABEL_63:
                        ++v29;
                        ++InvariantSort;
                        ++v28;
                        v89 = v29;
                        if ( InvariantSort >= v15 )
                          goto LABEL_28;
                      }
                    }
LABEL_29:
                    if ( !v19 )
                    {
                      if ( !cchDest )
                        return v15;
                      v9 = lpDestStr;
                      v16 &= 0x800u;
                      lpSrcStr = lpDestStr;
                      v10 = v15;
LABEL_32:
                      if ( v16 != 2048 )
                      {
                        if ( !v16 )
                          return v15;
                        v56 = 1004;
                        goto LABEL_249;
                      }
                      return ReverseBytes((unsigned __int16 *)lpSrcStr, v10, (__int64)v9, cchDest);
                    }
                    return 0;
                  }
                  SetLastError_0(0x7Au);
                  v15 = 0;
                }
              }
              else
              {
                SetLastError_0(0x3ECu);
                v15 = 0;
              }
            }
            else
            {
              SetLastError_0(0x57u);
              v15 = 0;
            }
LABEL_28:
            v19 = v15 == 0;
            goto LABEL_29;
          }
        }
      }
      if ( sortHandle )
      {
        if ( (int)sortHandle == sortHandle )
        {
          v18 = (int)sortHandle >> 16;
          if ( (unsigned __int16)sortHandle < 0x80u && v18 >= 1 )
          {
            _mm_lfence();
            InvariantSort = g_pSortHash[(unsigned __int16)sortHandle];
            if ( !InvariantSort )
              goto LABEL_135;
            do
            {
              if ( v18 <= 1 )
                break;
              InvariantSort = *(_QWORD *)(InvariantSort + 8);
              --v18;
            }
            while ( InvariantSort );
          }
        }
LABEL_26:
        if ( InvariantSort )
        {
LABEL_27:
          v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM))(InvariantSort + 232))(
                  InvariantSort,
                  v17 ^ 0x1000000,
                  lpSrcStr,
                  (unsigned int)v88,
                  lpDestStr,
                  cchDest,
                  v95,
                  v99);
          goto LABEL_28;
        }
LABEL_135:
        v56 = 87;
LABEL_249:
        SetLastError_0(v56);
        return 0;
      }
      if ( IsGuidNull(v12) )
      {
        v59 = pszSrc;
        if ( pszSrc )
        {
          if ( *pszSrc )
          {
            if ( *pszSrc == 33 && !(unsigned int)NlsCompareInvariantNoCase(pszSrc, L"!x-sys-default-locale", 85) )
            {
              if ( (unsigned int)IsDefaultVersion((__int64)v12, v80) )
              {
                InvariantSort = g_pSystemDefaultSort;
                if ( g_pSystemDefaultSort )
                  goto LABEL_27;
                v83 = DefaultSortVersion(v82, v81);
                v85 = GetSystemLocaleHashNode(v84);
                g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(v85 + 24), v83, 0LL);
                InvariantSort = g_pSystemDefaultSort;
                if ( !g_pSystemDefaultSort )
                {
                  InvariantSort = GetInvariantSort();
                  g_pSystemDefaultSort = InvariantSort;
                }
                goto LABEL_26;
              }
              v59 = *(const wchar_t **)(GetSystemLocaleHashNode(v82) + 24);
            }
          }
          else if ( (unsigned int)IsDefaultVersion((__int64)v12, v58) )
          {
            InvariantSort = GetInvariantSort();
            goto LABEL_26;
          }
        }
        else
        {
          v62 = GetCurrentNlsCache()[2];
          if ( !v62 )
            goto LABEL_135;
          v59 = (const wchar_t *)*((_QWORD *)v62 + 3);
        }
LABEL_158:
        InvariantSort = FindSortHashNode(v59, v12, 0LL);
        if ( !InvariantSort )
          InvariantSort = MakeSortHashNode(v59, (__int64)v12, 0LL);
        goto LABEL_26;
      }
      v59 = 0LL;
      if ( v12->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion((__int64)v12, v58) )
        goto LABEL_158;
LABEL_237:
      SetLastError_0(0x57u);
      goto LABEL_135;
    }
LABEL_215:
    v56 = 122;
    goto LABEL_249;
  }
  result = MapChineseJapanese(dwMapFlags & 0xBEFFF4FF, (_DWORD)lpSrcStr, v10, (_DWORD)lpDestStr, cchDest);
  v15 = result;
  if ( !result )
    return 0;
  if ( cchDest )
  {
    v14 = pszSrc;
    lpSrcStr = lpDestStr;
    v10 = result;
    v88 = result;
    v16 &= 0xF90FFFFF;
    goto LABEL_13;
  }
  return result;
}
