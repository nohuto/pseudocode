/*
 * XREFs of CompareStringW @ 0x18001A5B0
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180003478 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     lstrcmpW @ 0x180018DD0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     VerpQueryValue @ 0x18005600C (VerpQueryValue.c)
 *     StrIsIntlEqualW @ 0x180058E10 (StrIsIntlEqualW.c)
 *     StrCmpIW @ 0x180059E50 (StrCmpIW.c)
 *     StrCmpLogicalW @ 0x180064160 (StrCmpLogicalW.c)
 *     VerpQueryValue16 @ 0x1800941F4 (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x1800A0BA0 (QsortStringcompareFunc.c)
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
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  _DWORD *v9; // rax
  HANDLE SystemLocaleHashNode; // rax
  unsigned __int16 *v11; // rsi
  int v12; // edi
  __int64 v13; // r15
  _DWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbp
  __int64 *v18; // rax
  __int128 v19; // xmm0
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 InvariantSort; // r14
  int v24; // ebx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  _UNICODE_STRING LocaleName; // [rsp+48h] [rbp-130h] BYREF
  PCNZWCH v34; // [rsp+58h] [rbp-120h]
  __int128 v35; // [rsp+60h] [rbp-118h]
  char v36; // [rsp+70h] [rbp-108h] BYREF

  v34 = lpString2;
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = (HANDLE)gpInvLocHashN;
    goto LABEL_7;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = GetCurrentNlsCache()[2];
      goto LABEL_7;
    }
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode(Locale);
      goto LABEL_7;
    }
LABEL_3:
    v9 = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v9 = (_DWORD *)gpSysLocHashN;
    }
    if ( Locale != *v9 )
      goto LABEL_33;
    SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode(*(_QWORD *)&Locale);
LABEL_7:
    if ( SystemLocaleHashNode )
      goto LABEL_8;
LABEL_33:
    SystemLocaleHashNode = (HANDLE)GetLocHashNode(Locale, 0);
    if ( !SystemLocaleHashNode )
    {
      if ( !IsTransientLcid(Locale) )
        goto LABEL_44;
      SystemLocaleHashNode = GetCurrentNlsCache()[2];
      if ( !SystemLocaleHashNode )
        goto LABEL_44;
    }
    goto LABEL_8;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = (HANDLE)gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_8;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_3;
  }
  LocaleName.Buffer = (PWCH)&v36;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_3;
  SystemLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(LocaleName.Buffer);
  if ( !SystemLocaleHashNode )
    goto LABEL_3;
LABEL_8:
  v11 = (unsigned __int16 *)*((_QWORD *)SystemLocaleHashNode + 3);
  if ( v11 )
  {
    v12 = 0;
    v13 = 0LL;
    *(_QWORD *)&LocaleName.Length = 0LL;
    v14 = (_DWORD *)DefaultSortVersion(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags);
    v17 = (__int64)v14;
    if ( *v14 < 0x20u )
      v18 = &NLS_GUID_NULL;
    else
      v18 = (__int64 *)(v14 + 4);
    v19 = *(_OWORD *)v18;
    v20 = *v18;
    v35 = v19;
    v21 = v20 - NLS_GUID_NULL;
    if ( !v21 )
      v21 = *((_QWORD *)&v35 + 1);
    if ( v21 )
    {
      v11 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(v17 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v17, v15) )
      {
        SetLastError_0(0x57u);
        goto LABEL_49;
      }
    }
    else if ( *v11 )
    {
      if ( *v11 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v11, L"!x-sys-default-locale", 85) )
      {
        if ( (unsigned int)IsDefaultVersion(v17, v26) )
        {
          InvariantSort = g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))(InvariantSort + 240))(
                     InvariantSort,
                     dwCmpFlags ^ 0x8000000,
                     lpString1,
                     (unsigned int)cchCount1,
                     v34,
                     cchCount2,
                     0LL,
                     v13);
          v29 = DefaultSortVersion(v28, v27);
          v31 = GetSystemLocaleHashNode(v30);
          g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(v31 + 24), v29, 0LL);
          InvariantSort = g_pSystemDefaultSort;
          if ( !g_pSystemDefaultSort )
          {
            InvariantSort = GetInvariantSort();
            g_pSystemDefaultSort = InvariantSort;
          }
LABEL_19:
          if ( InvariantSort )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))(InvariantSort + 240))(
                     InvariantSort,
                     dwCmpFlags ^ 0x8000000,
                     lpString1,
                     (unsigned int)cchCount1,
                     v34,
                     cchCount2,
                     0LL,
                     v13);
LABEL_49:
          SetLastError_0(0x57u);
          return v12;
        }
        v11 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v28) + 24);
      }
    }
    else
    {
      v24 = *(_DWORD *)(v17 + 4);
      if ( ((v24 ^ *(_DWORD *)(DefaultSortVersion(v16, v15) + 4)) & 0xFFFFFF00) == 0 )
      {
        InvariantSort = GetInvariantSort();
        goto LABEL_19;
      }
    }
    InvariantSort = FindSortHashNode(v11, v17, 0LL);
    if ( !InvariantSort )
      InvariantSort = MakeSortHashNode(v11, v17, 0LL);
    v13 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_19;
  }
LABEL_44:
  SetLastError_0(0x57u);
  return 0;
}
