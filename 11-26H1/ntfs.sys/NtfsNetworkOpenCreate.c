/*
 * XREFs of NtfsNetworkOpenCreate
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen
 */

char __fastcall NtfsNetworkOpenCreate(_IRP *a1, __int64 a2)
{
  int v3; // [rsp+48h] [rbp+20h] BYREF

  v3 = 56;
  return NtfsCommonQueryOpen(a1, a2, (__int64)&v3, 34);
}
