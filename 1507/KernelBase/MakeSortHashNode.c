/*
 * XREFs of MakeSortHashNode @ 0x18000A08C
 * Callers:
 *     SortGetToken @ 0x1800066B8 (SortGetToken.c)
 *     InitializeInvariantSort @ 0x180008B50 (InitializeInvariantSort.c)
 *     SortFindString @ 0x1800176F0 (SortFindString.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     SortCompareString @ 0x180019D90 (SortCompareString.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 * Callees:
 *     IsMinwinVersion @ 0x18000A17C (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x18000A1F4 (InsertSortHashNode.c)
 *     GetSortVersionHandle @ 0x18000A43C (GetSortVersionHandle.c)
 *     GetSortVersionDllTableEntry @ 0x18000A508 (GetSortVersionDllTableEntry.c)
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     MinSortGetHandle @ 0x1800A8498 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(STRSAFE_LPCWSTR pszSrc, __int64 a2, __int64 a3)
{
  const wchar_t *v6; // rdi
  __int64 Handle; // rax
  void *v8; // rdi
  __int64 v9; // r8
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax
  __int64 NamedLocaleHashNode; // rax

  if ( (unsigned int)IsMinwinVersion(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    v6 = pszSrc;
  }
  else
  {
    NamedLocaleHashNode = GetNamedLocaleHashNode(pszSrc);
    if ( !NamedLocaleHashNode )
      return 0LL;
    v6 = *(const wchar_t **)(*(_QWORD *)(NamedLocaleHashNode + 96) + 24LL);
  }
  if ( (unsigned int)IsMinwinVersion(a2) )
    Handle = MinSortGetHandle(v6);
  else
    Handle = GetSortVersionHandle(v6, a2);
  v8 = (void *)Handle;
  if ( !Handle )
    return 0LL;
  if ( !pszSrc )
  {
    v9 = 0LL;
    goto LABEL_10;
  }
  if ( StringCchCopyW((STRSAFE_LPWSTR)(Handle + 16), 0x55uLL, pszSrc) < 0 )
    return 0LL;
  v9 = 1LL;
LABEL_10:
  inserted = InsertSortHashNode(v8, a3, v9);
  if ( (void *)inserted != v8 )
  {
    if ( (unsigned int)IsMinwinVersion(a2) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
      if ( SortVersionDllTableEntry )
        (*(void (__fastcall **)(void *))(SortVersionDllTableEntry + 24))(v8);
    }
  }
  return inserted;
}
