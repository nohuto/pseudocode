/*
 * XREFs of FindNLSString @ 0x1800191D0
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
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x18001B380 (FindSortHashNode.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x18001B528 (GetInvariantSort.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall FindNLSString(
        LCID Locale,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound)
{
  HANDLE NamedLocaleHashNode; // rax
  wchar_t *v12; // rbx
  __int64 v13; // rbp
  _DWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 *v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 InvariantSort; // rdi
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-138h] BYREF
  LPINT v28; // [rsp+60h] [rbp-128h]
  __int128 v29; // [rsp+68h] [rbp-120h]
  char v30; // [rsp+80h] [rbp-108h] BYREF

  v28 = pcchFound;
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_28;
      case 0x1000u:
        NamedLocaleHashNode = (HANDLE)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_7;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_3;
    }
    LocaleName.Buffer = (PWCH)&v30;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( NamedLocaleHashNode )
        goto LABEL_7;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        NamedLocaleHashNode = (HANDLE)GetSystemLocaleHashNode();
        goto LABEL_6;
      case 0u:
        goto LABEL_28;
      case 0x7Fu:
        NamedLocaleHashNode = (HANDLE)gpInvLocHashN;
        goto LABEL_6;
      case 0x400u:
LABEL_28:
        NamedLocaleHashNode = GetCurrentNlsCache()[2];
        goto LABEL_6;
    }
  }
LABEL_3:
  NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_6:
    if ( NamedLocaleHashNode )
      goto LABEL_7;
  }
  NamedLocaleHashNode = (HANDLE)GetLocHashNode(Locale, 0);
  if ( !NamedLocaleHashNode )
  {
    if ( !IsTransientLcid(Locale) )
      goto LABEL_46;
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
    if ( !NamedLocaleHashNode )
      goto LABEL_46;
  }
LABEL_7:
  v12 = (wchar_t *)*((_QWORD *)NamedLocaleHashNode + 3);
  if ( !v12 )
    goto LABEL_46;
  v13 = 0LL;
  *(_QWORD *)&LocaleName.Length = 0LL;
  v14 = (_DWORD *)DefaultSortVersion(*(_QWORD *)&Locale, *(_QWORD *)&dwFindNLSStringFlags);
  v16 = (__int64)v14;
  if ( *v14 < 0x20u )
    v17 = &NLS_GUID_NULL;
  else
    v17 = (__int64 *)(v14 + 4);
  v18 = *(_OWORD *)v17;
  v19 = *v17;
  v29 = v18;
  v20 = v19 - NLS_GUID_NULL;
  if ( !v20 )
    v20 = *((_QWORD *)&v29 + 1);
  if ( v20 )
  {
    v12 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v16 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v16, v15) )
    {
      SetLastError_0(0x57u);
      goto LABEL_46;
    }
    goto LABEL_15;
  }
  if ( !*v12 )
  {
    if ( (unsigned int)IsDefaultVersion(v16, v15) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_18;
    }
    goto LABEL_15;
  }
  if ( *v12 != 33 || (unsigned int)NlsCompareInvariantNoCase(v12, L"!x-sys-default-locale", 85) )
  {
LABEL_15:
    InvariantSort = FindSortHashNode(v12, v16, 0LL);
    if ( !InvariantSort )
      InvariantSort = MakeSortHashNode(v12, v16, 0LL);
    v13 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_18;
  }
  if ( !(unsigned int)IsDefaultVersion(v16, v23) )
  {
    v12 = *(wchar_t **)(GetSystemLocaleHashNode() + 24);
    goto LABEL_15;
  }
  InvariantSort = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, __int64))(InvariantSort + 248))(
             InvariantSort,
             dwFindNLSStringFlags ^ 0x8000000,
             lpStringSource,
             (unsigned int)cchSource,
             lpStringValue,
             cchValue,
             v28,
             0LL,
             v13);
  DefaultSortVersion(v25, v24);
  SystemLocaleHashNode = GetSystemLocaleHashNode();
  g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
  InvariantSort = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
  }
LABEL_18:
  if ( InvariantSort )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, __int64))(InvariantSort + 248))(
             InvariantSort,
             dwFindNLSStringFlags ^ 0x8000000,
             lpStringSource,
             (unsigned int)cchSource,
             lpStringValue,
             cchValue,
             v28,
             0LL,
             v13);
LABEL_46:
  SetLastError_0(0x57u);
  return -1;
}
