/*
 * XREFs of ADD_MAP_REGISTERS
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAllocateCrashDumpRegisters
 *     VfHalAllocateMapRegisters
 *     ViScatterGatherCallback
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

char __fastcall ADD_MAP_REGISTERS(__int64 a1, unsigned int a2, char a3)
{
  signed __int32 v6; // r14d
  __int64 v7; // rax
  __int64 v8; // rcx

  v6 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 192), a2);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 188), a2);
  v7 = *(unsigned int *)(a1 + 184);
  if ( a2 > (unsigned int)v7 )
  {
    ViHalPreprocessOptions(
      byte_140E0EB54,
      "Allocating too many map registers at a time: %x (max %x).",
      12LL,
      a2,
      v7,
      0LL);
    LOBYTE(v7) = VfReportIssueWithOptions(0xE6u, 0xCuLL, a2, *(unsigned int *)(a1 + 184), 0LL, byte_140E0EB54);
  }
  if ( !a3 )
  {
    v8 = *(unsigned int *)(a1 + 184);
    LODWORD(v7) = v6 + a2;
    if ( v6 + a2 > (unsigned int)v8 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB58,
        "Allocated too many map registers : %x (max %x).",
        21LL,
        (unsigned int)v7,
        v8,
        0LL);
      LOBYTE(v7) = VfReportIssueWithOptions(0xE6u, 0x15uLL, v6 + a2, *(unsigned int *)(a1 + 184), 0LL, byte_140E0EB58);
    }
  }
  return v7;
}
