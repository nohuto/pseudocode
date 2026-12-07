/*
 * XREFs of HalpTscCheckDisposition
 * Callers:
 *     HalpPowerStateCallback
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

void HalpTscCheckDisposition()
{
  ULONG_PTR v0; // rbx
  unsigned int v1; // eax

  v0 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5
    && (*(_DWORD *)(HalpPerformanceCounter + 184) & 0x20) == 0
    && KeQueryActiveProcessorCountEx(0xFFFFu) > 1 )
  {
    v1 = HalpTscMaximumComputedSpread;
    if ( HalpTscMaximumComputedSpread >= 0xFFFFFFFF )
    {
      v1 = -1;
    }
    KeBugCheckEx(0x5Cu, 0x110uLL, v0, 0x2AuLL, v1);
  }
}
