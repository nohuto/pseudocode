/*
 * XREFs of VERIFY_BUFFER_LOCKED
 * Callers:
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfMapTransfer
 *     VfMapTransferEx
 * Callees:
 *     MmAreMdlPagesLocked
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

char __fastcall VERIFY_BUFFER_LOCKED(ULONG_PTR a1)
{
  __int16 v1; // di
  int v3; // eax

  v1 = *(_WORD *)(a1 + 10);
  v3 = MmAreMdlPagesLocked((_DWORD *)a1);
  if ( !v3 )
  {
    LOBYTE(v3) = 4;
    if ( (v1 & 0x804) == 0 )
    {
      ViHalPreprocessOptions(byte_140E0EB38, "DMA Pages Not Locked! MDL %p for DMA not locked", 14LL, a1, 0LL, 0LL);
      LOBYTE(v3) = VfReportIssueWithOptions(0xE6u, 0xEuLL, a1, 0LL, 0LL, byte_140E0EB38);
    }
  }
  return v3;
}
