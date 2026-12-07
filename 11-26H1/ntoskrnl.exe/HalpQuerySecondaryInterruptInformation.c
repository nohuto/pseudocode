/*
 * XREFs of HalpQuerySecondaryInterruptInformation
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpQuerySecondaryInterruptInformation(__int64 a1)
{
  if ( !SecondaryIcServicesEnabled )
  {
    return 3221225473LL;
  }
  *(_WORD *)a1 = 1;
  *(_DWORD *)(a1 + 4) = SecondaryGsivRangeStart;
  *(_DWORD *)(a1 + 8) = SecondaryGsivRangeSize;
  *(_QWORD *)(a1 + 16) = HalpMaskInterrupt;
  *(_QWORD *)(a1 + 24) = HalpUnmaskInterrupt;
  *(_QWORD *)(a1 + 32) = HalpInvokeIsrForGsiv;
  *(_QWORD *)(a1 + 40) = HalpUnregisterSecondaryIcInterface;
  *(_QWORD *)(a1 + 48) = HalpInterruptRequestInterrupt;
  return 0LL;
}
