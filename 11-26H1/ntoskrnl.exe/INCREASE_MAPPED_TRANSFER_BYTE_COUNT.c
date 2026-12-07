/*
 * XREFs of INCREASE_MAPPED_TRANSFER_BYTE_COUNT
 * Callers:
 *     VfMapTransfer
 *     VfMapTransferEx
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

char __fastcall INCREASE_MAPPED_TRANSFER_BYTE_COUNT(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v3; // eax
  signed __int32 v4; // r9d
  unsigned int v5; // ebx
  unsigned __int32 v6; // edi

  v3 = *(_DWORD *)(a1 + 192);
  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 220), a2);
  if ( !a3 )
  {
    v3 <<= 12;
    if ( v4 + a2 > v3 )
    {
      v5 = v3;
      v6 = v4 + a2;
      ViHalPreprocessOptions(
        byte_140E0EB44,
        "Driver did not flush adapter buffers -- bytes mapped: %x (%x max).",
        13LL,
        v4 + a2,
        v3,
        0LL);
      LOBYTE(v3) = VfReportIssueWithOptions(0xE6u, 0xDuLL, v6, v5, 0LL, byte_140E0EB44);
    }
  }
  return v3;
}
