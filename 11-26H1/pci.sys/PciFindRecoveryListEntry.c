/*
 * XREFs of PciFindRecoveryListEntry
 * Callers:
 *     PciGetOrCreateRecoveryListEntry
 *     PciUpdateRecoveryStateProperty
 * Callees:
 *     __security_check_cookie
 *     PciQueryDeviceID
 *     PciQueryInstanceID
 */

__int64 __fastcall PciFindRecoveryListEntry(__int64 a1)
{
  __int64 v2; // rdi
  SIZE_T v3; // rsi
  SIZE_T v4; // rbp
  SIZE_T Length[2]; // [rsp+20h] [rbp-428h] BYREF
  wchar_t Source2[256]; // [rsp+30h] [rbp-418h] BYREF
  wchar_t v8[256]; // [rsp+230h] [rbp-218h] BYREF

  Length[0] = 0x10000000100LL;
  if ( PciQueryDeviceID(a1, Source2, Length) >= 0 && PciQueryInstanceID(a1, v8, (_DWORD *)Length + 1) >= 0 )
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
