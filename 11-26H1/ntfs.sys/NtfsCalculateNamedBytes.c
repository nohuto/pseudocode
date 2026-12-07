/*
 * XREFs of NtfsCalculateNamedBytes
 * Callers:
 *     NtfsCheckpointVolume
 * Callees:
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  _DWORD *i; // rax
  unsigned int v3; // r10d
  __int64 v4; // r11

  for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(v4, (__int64)i) )
  {
    *((_BYTE *)i + 12) = 0;
  }
  return v3;
}
