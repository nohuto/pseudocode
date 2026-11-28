/*
 * XREFs of NtfsTelemetryFillVcbMountGuid @ 0x14003B590
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFillVcbMountGuid(__int64 a1)
{
  UUID v2; // xmm0
  UUID v3; // xmm0
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  if ( *(char *)(a1 + 8961) >= 0 )
  {
    Uuid = 0LL;
    if ( ExUuidCreate(&Uuid) < 0 )
    {
      v2 = *(UUID *)(a1 + 7824);
      Uuid = v2;
      Uuid.Data1 = *(_DWORD *)(a1 + 8528) ^ _mm_cvtsi128_si32((__m128i)v2);
      Uuid.Data2 = *(_WORD *)(a1 + 8532) ^ v2.Data2;
    }
    v3 = Uuid;
    *(_BYTE *)(a1 + 8961) |= 0x80u;
    *(UUID *)(a1 + 8512) = v3;
  }
}
