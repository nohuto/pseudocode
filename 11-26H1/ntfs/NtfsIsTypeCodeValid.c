/*
 * XREFs of NtfsIsTypeCodeValid @ 0x140041A48
 * Callers:
 *     NtfsVerifyAttributeRecord @ 0x14021AE20 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsTypeCodeValid(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a2 >> 4;
  return a2 >> 4 && v2 <= 0x11 && 16 * v2 == a2 && *(_DWORD *)(160LL * (v2 - 1) + *(_QWORD *)(a1 + 4704) + 128) == a2;
}
