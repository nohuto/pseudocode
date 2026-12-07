/*
 * XREFs of SUBTRACT_MAP_REGISTERS
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfCancelAdapterChannel
 *     VfFreeAdapterChannel
 *     VfFreeAdapterObject
 *     VfFreeMapRegisters
 *     VfPutScatterGatherList
 *     ViAdapterCallback
 *     ViFlushZeroMapRegisterBaseWcbs
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

__int64 __fastcall SUBTRACT_MAP_REGISTERS(__int64 a1, int a2)
{
  int v3; // eax
  ULONG_PTR v4; // rbx

  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 192), -a2) - a2;
  if ( v3 < 0 )
  {
    v4 = -v3;
    ViHalPreprocessOptions(byte_140E0EB50, "Freed too many map registers: -%x.", 5LL, v4, 0LL, 0LL);
    VfReportIssueWithOptions(0xE6u, 5uLL, v4, 0LL, 0LL, byte_140E0EB50);
  }
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 220), 0);
}
