/*
 * XREFs of KiUnshadowProcessorAllocation
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     MmDeleteShadowMapping
 */

__int64 __fastcall KiUnshadowProcessorAllocation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 i; // rbx

  if ( KiKvaShadow )
  {
    MmDeleteShadowMapping(*(_QWORD *)(a2 + 88) - 12208LL, 0x5000uLL);
    result = MmDeleteShadowMapping(a1 + 44672, 0x1000uLL);
    if ( (_BYTE)KiKernelCetEnabled )
    {
      for ( i = 1LL; i != 5; ++i )
      {
        MmDeleteShadowMapping(*(_QWORD *)(a3 + 8 * i + 184) - 0x2000LL, 0x1000uLL);
      }
      MmDeleteShadowMapping(*(_QWORD *)(a3 + 224), 0x1000uLL);
      return MmDeleteShadowMapping(*(_QWORD *)(a3 + 136) - 0x2000LL, 0x1000uLL);
    }
  }
  return result;
}
