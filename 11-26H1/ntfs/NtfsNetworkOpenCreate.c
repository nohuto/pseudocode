/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1401A43A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1401A43D0 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsNetworkOpenCreate(_IRP *a1)
{
  return NtfsCommonQueryOpen(a1);
}
