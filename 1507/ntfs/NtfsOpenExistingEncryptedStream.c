/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x1C0033D54
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C00A67E0 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenExistingEncryptedStream(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (dword_1C0070F70 & 0x80u) == 0 && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 673179);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 673179LL);
  }
  if ( *(_BYTE *)(a2 + 444) && (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 673192);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 673192LL);
  }
  if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*(_DWORD *)(a3 + 160) & 0x4000 | 0x8000800u) >> 10;
}
