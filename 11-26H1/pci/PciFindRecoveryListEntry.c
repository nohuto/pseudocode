/*
 * XREFs of PciFindRecoveryListEntry @ 0x14009B5BC
 * Callers:
 *     PciGetOrCreateRecoveryListEntry @ 0x14007949C (PciGetOrCreateRecoveryListEntry.c)
 *     PciUpdateRecoveryStateProperty @ 0x14009230C (PciUpdateRecoveryStateProperty.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciQueryInstanceID @ 0x14009B854 (PciQueryInstanceID.c)
 *     PciQueryDeviceID @ 0x14009C3DC (PciQueryDeviceID.c)
 */

__int64 __fastcall PciFindRecoveryListEntry(__int64 a1)
{
  __int64 v2; // rdi
  SIZE_T v3; // rsi
  SIZE_T v4; // rbp
  SIZE_T Length[2]; // [rsp+20h] [rbp-428h] BYREF
  _BYTE Source2[512]; // [rsp+30h] [rbp-418h] BYREF
  _BYTE v8[512]; // [rsp+230h] [rbp-218h] BYREF

  Length[0] = 0x10000000100LL;
  if ( (int)PciQueryDeviceID(a1, Source2, Length) >= 0 && (int)PciQueryInstanceID(a1, v8, (char *)Length + 4) >= 0 )
  {
    v2 = PciRecoveryListHead;
    v3 = LODWORD(Length[0]);
    v4 = HIDWORD(Length[0]);
    while ( (__int64 *)v2 != &PciRecoveryListHead )
    {
      if ( *(_DWORD *)(v2 + 532) == (_DWORD)v3
        && *(_DWORD *)(v2 + 1048) == (_DWORD)v4
        && RtlCompareMemory((const void *)(v2 + 20), Source2, v3) == v3
        && RtlCompareMemory((const void *)(v2 + 536), v8, v4) == v4 )
      {
        return v2;
      }
      v2 = *(_QWORD *)v2;
    }
  }
  return 0LL;
}
