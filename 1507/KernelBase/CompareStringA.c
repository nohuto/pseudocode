/*
 * XREFs of CompareStringA @ 0x180019690
 * Callers:
 *     lstrcmpiA @ 0x1800166E0 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x180050950 (StrCmpNIA.c)
 *     lstrcmpA @ 0x180050BE0 (lstrcmpA.c)
 *     VerpQueryValue16 @ 0x1800941F4 (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x180099BA0 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800AC310 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18000A17C (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18000A1B0 (IsDefaultVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18000B7D8 (QueryRegDefaultSortingVersion.c)
 *     IsTransientLcid @ 0x18000DC44 (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     SpecialMBToWC @ 0x180019C80 (SpecialMBToWC.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x18001B528 (GetInvariantSort.c)
 *     GetCPHashNode @ 0x18001B750 (GetCPHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringA(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZCH lpString1,
        int cchCount1,
        PCNZCH lpString2,
        int cchCount2)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  _QWORD *NamedLocaleHashNode; // rax
  __int64 v11; // rax
  int CPHashNode; // eax
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // r13d
  _WORD *Heap; // rax
  int v17; // r15d
  int v18; // eax
  int v19; // r15d
  _BYTE *v20; // rbx
  __int64 v21; // rdi
  _WORD *v22; // rsi
  int v23; // eax
  int v24; // r13d
  unsigned int v25; // r14d
  HANDLE SystemLocaleHashNode; // rax
  unsigned __int16 *v27; // rbx
  __int64 *v28; // rax
  __int128 v29; // xmm0
  __int64 v30; // rax
  __int64 v31; // rax
  __int16 v32; // dx
  unsigned __int16 *v33; // r8
  int i; // r9d
  __int16 v35; // cx
  __int64 v36; // rdi
  int v37; // r10d
  __int16 *v38; // r9
  unsigned __int16 *v39; // r8
  unsigned __int16 v40; // dx
  unsigned __int16 v41; // cx
  __int64 v42; // r9
  _BYTE *v43; // r14
  __int64 InvariantSort; // rax
  DWORD v46; // ecx
  DWORD v47; // ecx
  int RegDefaultSortingVersion; // eax
  int v49; // edx
  int v50; // ecx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned int v56; // ecx
  __int64 v57; // rax
  _BYTE *P; // [rsp+40h] [rbp-C0h]
  unsigned int v59; // [rsp+48h] [rbp-B8h]
  DWORD v60; // [rsp+4Ch] [rbp-B4h]
  BOOL v61; // [rsp+50h] [rbp-B0h]
  __int64 v62; // [rsp+58h] [rbp-A8h]
  _QWORD v63[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+88h] [rbp-78h] BYREF
  __int64 v66; // [rsp+98h] [rbp-68h]
  _UNICODE_STRING v67; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v68; // [rsp+B0h] [rbp-50h]
  _BYTE v69[256]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v70[256]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v71; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v72; // [rsp+370h] [rbp+270h] BYREF

  LODWORD(v6) = cchCount2;
  LODWORD(v7) = cchCount1;
  v60 = dwCmpFlags;
  v61 = cchCount1 < 0 && cchCount2 < 0;
  v64 = 0LL;
  if ( (dwCmpFlags & 0x60000000) != 0 )
  {
    v13 = gpACPHashN;
    v62 = gpACPHashN;
    goto LABEL_14;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_7;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_98;
      case 0x1000u:
        NamedLocaleHashNode = (_QWORD *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_11;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_7;
    }
    LocaleName.MaximumLength = 170;
    LocaleName.Buffer = (PWCH)&v71;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = (_QWORD *)GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( NamedLocaleHashNode )
        goto LABEL_11;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        NamedLocaleHashNode = (_QWORD *)GetSystemLocaleHashNode(170LL);
        goto LABEL_10;
      case 0u:
        goto LABEL_98;
      case 0x7Fu:
        NamedLocaleHashNode = (_QWORD *)gpInvLocHashN;
        goto LABEL_10;
      case 0x400u:
LABEL_98:
        NamedLocaleHashNode = GetCurrentNlsCache()[2];
        goto LABEL_10;
    }
  }
LABEL_7:
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
  NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
  if ( Locale != *(_DWORD *)gpSysLocHashN )
  {
LABEL_113:
    NamedLocaleHashNode = (_QWORD *)GetLocHashNode(Locale, 0);
    if ( !NamedLocaleHashNode && (!IsTransientLcid(Locale) || (NamedLocaleHashNode = GetCurrentNlsCache()[2]) == 0LL) )
    {
      SetLastError_0(0x57u);
LABEL_117:
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_11;
  }
LABEL_10:
  if ( !NamedLocaleHashNode )
    goto LABEL_113;
LABEL_11:
  v11 = NamedLocaleHashNode[4];
  if ( *(_WORD *)(v11 + 110) )
  {
    CPHashNode = GetCPHashNode(*(unsigned __int16 *)(v11 + 110), &v64);
    v13 = v64;
    v62 = v64;
    if ( CPHashNode && !v64 )
    {
      SetLastError_0(0x57u);
      v13 = v62;
    }
  }
  else
  {
    v13 = gpACPHashN;
    v62 = gpACPHashN;
  }
  *(_QWORD *)&dwCmpFlags = v60;
LABEL_14:
  if ( !v13 || !lpString1 || !lpString2 )
    goto LABEL_117;
  if ( (dwCmpFlags & 0xA7F4EFC8) != 0 )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  if ( (v7 & 0x80000000) != 0LL )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( lpString1[v14] );
    v7 = v14 + 1;
    if ( v7 > 0x7FFFFFFF )
      goto LABEL_179;
  }
  v15 = 127;
  if ( (int)v7 > 127 )
  {
    v17 = v7;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    P = Heap;
    if ( !Heap )
    {
      v46 = 14;
LABEL_180:
      SetLastError_0(v46);
      return 0;
    }
    v13 = v62;
  }
  else
  {
    Heap = v69;
    v17 = 127;
    P = v69;
  }
  if ( !(_DWORD)v7 )
  {
    v20 = P;
    v19 = 0;
    *Heap = 0;
    v59 = 0;
    goto LABEL_28;
  }
  v18 = SpecialMBToWC(v13, 0, (_DWORD)lpString1, v7, (__int64)Heap, v17);
  v59 = v18;
  if ( !v18 || v18 > v17 )
  {
    if ( P != v69 && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_179:
    v46 = 87;
    goto LABEL_180;
  }
  v19 = 0;
  v20 = P;
  *(_WORD *)&P[2 * v18] = 0;
LABEL_28:
  if ( cchCount2 < 0 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( lpString2[v21] );
    v6 = v21 + 1;
    if ( v6 > 0x7FFFFFFF )
    {
LABEL_171:
      v47 = 87;
      goto LABEL_172;
    }
  }
  if ( (int)v6 > 127 )
  {
    v15 = v6;
    v22 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    if ( !v22 )
    {
      v47 = 14;
LABEL_172:
      SetLastError_0(v47);
      if ( v20 != v69 && v20 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      return 0;
    }
  }
  else
  {
    v22 = v70;
  }
  if ( (_DWORD)v6 )
  {
    v23 = SpecialMBToWC(v62, 0, (_DWORD)lpString2, v6, (__int64)v22, v15);
    if ( v23 && v23 <= v15 )
    {
      v13 = v23;
      v22[v23] = 0;
      goto LABEL_38;
    }
    if ( v22 != (_WORD *)v70 && v22 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
    goto LABEL_171;
  }
  *v22 = 0;
  v23 = 0;
LABEL_38:
  if ( v61 )
  {
    v24 = -1;
    v25 = -1;
  }
  else
  {
    v25 = v59;
    v24 = v23;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_42;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_81;
      case 0x1000u:
        SystemLocaleHashNode = (HANDLE)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_46;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_42;
    }
    v67.Buffer = (PWCH)&v72;
    v67.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &v67, 0, 0) >= 0 )
    {
      SystemLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(v67.Buffer);
      if ( SystemLocaleHashNode )
        goto LABEL_46;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode(v13);
        goto LABEL_45;
      case 0u:
      case 0x400u:
LABEL_81:
        SystemLocaleHashNode = GetCurrentNlsCache()[2];
        goto LABEL_45;
      case 0x7Fu:
        SystemLocaleHashNode = (HANDLE)gpInvLocHashN;
        goto LABEL_45;
    }
  }
LABEL_42:
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
  SystemLocaleHashNode = (HANDLE)gpSysLocHashN;
  if ( Locale == *(_DWORD *)gpSysLocHashN )
  {
LABEL_45:
    if ( SystemLocaleHashNode )
      goto LABEL_46;
  }
  SystemLocaleHashNode = (HANDLE)GetLocHashNode(Locale, 0);
  if ( !SystemLocaleHashNode )
  {
    if ( !IsTransientLcid(Locale) )
      goto LABEL_138;
    SystemLocaleHashNode = GetCurrentNlsCache()[2];
    if ( !SystemLocaleHashNode )
      goto LABEL_138;
  }
LABEL_46:
  v27 = (unsigned __int16 *)*((_QWORD *)SystemLocaleHashNode + 3);
  if ( !v27 )
  {
LABEL_138:
    SetLastError_0(0x57u);
    v43 = P;
    goto LABEL_74;
  }
  v66 = 0LL;
  if ( !g_definedDefaultSortVersion )
  {
    v63[0] = 32LL;
    memset(&v63[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v63);
      v49 = HIDWORD(v63[0]);
      if ( !RegDefaultSortingVersion )
        v49 = 256;
      HIDWORD(v63[0]) = v49;
      dword_1801B51EC = v49 | 0xFF;
      dword_1801B51F0 = v49 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  if ( (unsigned int)g_defaultSortVersion < 0x20 )
    v28 = &NLS_GUID_NULL;
  else
    v28 = &qword_1801B51F8;
  v29 = *(_OWORD *)v28;
  v30 = *v28;
  v68 = v29;
  v31 = v30 - NLS_GUID_NULL;
  if ( !v31 )
    v31 = *((_QWORD *)&v68 + 1);
  if ( !v31 )
  {
    if ( *v27 )
    {
      if ( *v27 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v27, L"!x-sys-default-locale", 85) )
      {
        if ( (unsigned int)IsDefaultVersion((__int64)&g_defaultSortVersion, v51) )
        {
          v36 = g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            goto LABEL_73;
          DefaultSortVersion(v53, v52);
          v55 = GetSystemLocaleHashNode(v54);
          g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(v55 + 24));
          v36 = g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            goto LABEL_93;
          InvariantSort = GetInvariantSort();
          g_pSystemDefaultSort = InvariantSort;
LABEL_92:
          v36 = InvariantSort;
LABEL_93:
          if ( !v36 )
            goto LABEL_148;
LABEL_73:
          v42 = v25;
          v43 = P;
          v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64, _WORD *, int, _QWORD, __int64))(v36 + 240))(
                  v36,
                  v60 ^ 0x8000000,
                  P,
                  v42,
                  v22,
                  v24,
                  0LL,
                  v66);
          goto LABEL_74;
        }
        v27 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v53) + 24);
      }
    }
    else if ( (unsigned int)IsDefaultVersion((__int64)&g_defaultSortVersion, *(__int64 *)&dwCmpFlags) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_92;
    }
    if ( v27 )
    {
      v32 = 12;
      v33 = v27;
      for ( i = 10; *v33; v32 = (2 * v32) ^ v35 )
      {
        if ( !i )
          break;
        v35 = *v33++ & 0xDF;
        --i;
      }
      v36 = g_pSortHash[((BYTE1(dword_1801B51EC) ^ (unsigned __int8)v32)
                       + ((unsigned __int16)(((unsigned int)dword_1801B51EC >> 8) ^ v32) >> 8)) & 0x7F];
      if ( v36 )
      {
        do
        {
          if ( (dword_1801B51EC & 0xFFFFFF00) == (*(_DWORD *)(v36 + 216) & 0xFFFFFF00) )
          {
            v37 = 85;
            v38 = (__int16 *)(v36 + 16);
            v39 = v27;
            do
            {
              v40 = *v39;
              if ( !*v39 )
                break;
              v41 = *v38;
              if ( !*v38 )
                break;
              if ( (unsigned __int16)(v40 - 65) <= 0x19u )
                v40 |= 0x20u;
              if ( (unsigned __int16)(v41 - 65) <= 0x19u )
                v41 |= 0x20u;
              if ( v40 != v41 )
                goto LABEL_155;
              --v37;
              ++v39;
              ++v38;
            }
            while ( v37 > 0 );
            if ( !*v39 && !*v38 )
              break;
          }
LABEL_155:
          v36 = *(_QWORD *)(v36 + 8);
        }
        while ( v36 );
LABEL_72:
        if ( v36 )
          goto LABEL_73;
        goto LABEL_99;
      }
      goto LABEL_99;
    }
    goto LABEL_157;
  }
  v50 = dword_1801B51EC;
  v27 = 0LL;
  if ( (unsigned int)(dword_1801B51EC - 393728) <= 0xFEF9FDFF )
    goto LABEL_158;
  if ( (unsigned int)IsMinwinVersion((__int64)&g_defaultSortVersion, *(__int64 *)&dwCmpFlags) )
  {
LABEL_157:
    v50 = dword_1801B51EC;
LABEL_158:
    v36 = g_pSortGuidHash[qword_1801B51F8 & 0x7F];
    if ( v36 )
    {
      v56 = v50 & 0xFFFFFF00;
      do
      {
        if ( v56 == (*(_DWORD *)(v36 + 216) & 0xFFFFFF00) )
        {
          v57 = qword_1801B51F8 - *(_QWORD *)(v36 + 200);
          if ( qword_1801B51F8 == *(_QWORD *)(v36 + 200) )
            v57 = qword_1801B5200 - *(_QWORD *)(v36 + 208);
          if ( !v57 )
            break;
        }
        v36 = *(_QWORD *)(v36 + 192);
      }
      while ( v36 );
      goto LABEL_72;
    }
LABEL_99:
    InvariantSort = MakeSortHashNode(v27, (__int64)&g_defaultSortVersion, 0LL);
    goto LABEL_92;
  }
  SetLastError_0(0x57u);
LABEL_148:
  SetLastError_0(0x57u);
  v43 = P;
LABEL_74:
  if ( v43 != v69 && v43 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
  if ( v22 != (_WORD *)v70 )
  {
    if ( v22 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
  }
  return v19;
}
