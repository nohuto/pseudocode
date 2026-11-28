/*
 * XREFs of NtfsCalculateNamedBytes @ 0x1C001C0F8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetNextRestartTable @ 0x1C00FA018 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00FA054 (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rax
  unsigned int v4; // r11d

  v2 = a2 + 840;
  for ( i = NtfsGetFirstRestartTable(a2 + 840); i; i = NtfsGetNextRestartTable(v2, i) )
    *(_BYTE *)(i + 12) = 0;
  return v4;
}
