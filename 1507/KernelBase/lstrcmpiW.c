/*
 * XREFs of lstrcmpiW @ 0x18001A310
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18000A17C (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18000A1B0 (IsDefaultVersion.c)
 *     IsTransientLcid @ 0x18000DC44 (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x18001B528 (GetInvariantSort.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  HANDLE LocHashNode; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  wchar_t *v7; // rbx
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int16 v13; // r8
  wchar_t *v14; // rax
  int i; // r9d
  __int16 v16; // dx
  __int64 v17; // rdi
  int v18; // r10d
  unsigned __int16 *v19; // r9
  wchar_t *v20; // r8
  wchar_t v21; // cx
  unsigned __int16 v22; // dx
  int v23; // eax
  __int64 InvariantSort; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v32; // rax

  LocHashNode = GetCurrentNlsCache()[2];
  if ( !LocHashNode )
  {
    LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0);
    if ( !LocHashNode )
    {
      if ( !IsTransientLcid(1024) )
        goto LABEL_49;
      LocHashNode = GetCurrentNlsCache()[2];
      if ( !LocHashNode )
        goto LABEL_49;
    }
  }
  v7 = (wchar_t *)*((_QWORD *)LocHashNode + 3);
  if ( !v7 )
    goto LABEL_49;
  v8 = (_DWORD *)DefaultSortVersion(v6, v5);
  v10 = (__int64)v8;
  if ( *v8 < 0x20u )
    v11 = &NLS_GUID_NULL;
  else
    v11 = (__int64 *)(v8 + 4);
  v12 = *v11 - NLS_GUID_NULL;
  if ( *v11 == NLS_GUID_NULL )
    v12 = v11[1];
  if ( v12 )
  {
    v7 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v10 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v10, v9) )
    {
      SetLastError_0(0x57u);
LABEL_49:
      SetLastError_0(0x57u);
      goto LABEL_30;
    }
    goto LABEL_60;
  }
  if ( !*v7 )
  {
    if ( (unsigned int)IsDefaultVersion(v10, v9) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_35;
    }
LABEL_10:
    if ( v7 )
    {
      v13 = 12;
      v14 = v7;
      for ( i = 10; *v14; v13 = (2 * v13) ^ v16 )
      {
        if ( !i )
          break;
        v16 = *v14++ & 0xDF;
        --i;
      }
      v17 = g_pSortHash[(((unsigned __int8)BYTE1(*(_DWORD *)(v10 + 4)) ^ (unsigned __int8)v13)
                       + ((unsigned __int16)((*(_DWORD *)(v10 + 4) >> 8) ^ v13) >> 8)) & 0x7F];
      if ( v17 )
      {
        do
        {
          if ( (*(_DWORD *)(v10 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
          {
            v18 = 85;
            v19 = (unsigned __int16 *)(v17 + 16);
            v20 = v7;
            do
            {
              v21 = *v20;
              if ( !*v20 )
                break;
              v22 = *v19;
              if ( !*v19 )
                break;
              if ( (unsigned __int16)(v21 - 65) <= 0x19u )
                v21 |= 0x20u;
              if ( (unsigned __int16)(v22 - 65) <= 0x19u )
                v22 |= 0x20u;
              if ( v21 != v22 )
                goto LABEL_58;
              --v18;
              ++v20;
              ++v19;
            }
            while ( v18 > 0 );
            if ( !*v20 && !*v19 )
              break;
          }
LABEL_58:
          v17 = *(_QWORD *)(v17 + 8);
        }
        while ( v17 );
LABEL_27:
        if ( v17 )
          goto LABEL_28;
        goto LABEL_34;
      }
      goto LABEL_34;
    }
LABEL_60:
    v17 = g_pSortGuidHash[*(_DWORD *)(v10 + 16) & 0x7F];
    if ( v17 )
    {
      do
      {
        if ( (*(_DWORD *)(v10 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
        {
          v32 = *(_QWORD *)(v10 + 16) - *(_QWORD *)(v17 + 200);
          if ( !v32 )
            v32 = *(_QWORD *)(v10 + 24) - *(_QWORD *)(v17 + 208);
          if ( !v32 )
            break;
        }
        v17 = *(_QWORD *)(v17 + 192);
      }
      while ( v17 );
      goto LABEL_27;
    }
LABEL_34:
    InvariantSort = MakeSortHashNode(v7, v10, 0LL);
LABEL_35:
    v17 = InvariantSort;
    goto LABEL_36;
  }
  if ( *v7 != 33 || (unsigned int)NlsCompareInvariantNoCase(v7, L"!x-sys-default-locale", 85) )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v10, v26) )
  {
    v7 = *(wchar_t **)(GetSystemLocaleHashNode(v28) + 24);
    goto LABEL_10;
  }
  v17 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_28;
  v29 = DefaultSortVersion(v28, v27);
  SystemLocaleHashNode = GetSystemLocaleHashNode(v30);
  g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(SystemLocaleHashNode + 24), v29, 0LL);
  v17 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_35;
  }
LABEL_36:
  if ( !v17 )
    goto LABEL_49;
LABEL_28:
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v17 + 240))(
          v17,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v23 )
    return v23 - 2;
LABEL_30:
  v23 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v23 )
    return v23 - 2;
  if ( lpString1 )
  {
    if ( lpString2 )
      return _wcsicmp(lpString1, lpString2);
    else
      return 1;
  }
  else if ( lpString2 )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
