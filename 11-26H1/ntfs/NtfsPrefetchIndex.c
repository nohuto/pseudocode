/*
 * XREFs of NtfsPrefetchIndex @ 0x140214370
 * Callers:
 *     NtfsCleanDirectory @ 0x1400DEB3C (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPerformPrefetch @ 0x140020890 (NtfsPerformPrefetch.c)
 */

__int64 __fastcall NtfsPrefetchIndex(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned int v6; // edi
  __int64 v7; // rbp
  __int64 v8; // rdx
  LONGLONG v10; // [rsp+80h] [rbp+8h] BYREF
  LONGLONG v11; // [rsp+88h] [rbp+10h] BYREF
  LONGLONG v12; // [rsp+90h] [rbp+18h] BYREF
  LONGLONG v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = -1LL;
  v3 = *(_QWORD *)(a1 + 192);
  v11 = -1LL;
  v12 = -1LL;
  v10 = -1LL;
  v4 = 0LL;
  v6 = 0;
  v7 = (a2 + *(unsigned int *)(v3 + 480)) >> *(_BYTE *)(v3 + 488);
  if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 400, v7, &v13, &v11, &v12, &v10, 0LL, 0LL) )
  {
    v8 = *(_QWORD *)(a1 + 192);
    if ( (unsigned __int64)(v10 << *(_BYTE *)(v8 + 488)) >= 0x10000 )
    {
      v6 = 0x10000;
      v4 = (a2 + (unsigned __int16)(a2 >> 63)) & 0xFFFFFFFFFFFF0000uLL;
    }
    else
    {
      v4 = (v11 + v7 - v10) << *(_BYTE *)(v8 + 488);
      v6 = (_DWORD)v10 << *(_DWORD *)(v8 + 488);
    }
  }
  return NtfsPerformPrefetch(*(_FILE_OBJECT **)(a1 + 280), v4, v6);
}
