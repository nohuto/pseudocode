/*
 * XREFs of NtfsGetQueryFileName @ 0x140021700
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x14014F380 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetQueryFileName(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x1000000) != 0 )
    return 0LL;
  else
    return *(_QWORD *)(a1 + 152);
}
