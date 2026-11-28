/*
 * XREFs of PciFindLargestBusNumberGap @ 0x140074890
 * Callers:
 *     PciCaptureBusNumbers @ 0x1400746F0 (PciCaptureBusNumbers.c)
 *     PciFitBridge @ 0x140074924 (PciFitBridge.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall PciFindLargestBusNumberGap(__int64 a1, _BYTE *a2)
{
  int v2; // eax
  _RTL_BITMAP *v4; // rcx
  ULONG SetBits; // eax
  ULONG result; // eax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 328);
  v4 = *(_RTL_BITMAP **)(a1 + 168);
  StartingIndex = 0;
  SetBits = RtlFindSetBits(v4 + 6, 1u, (unsigned __int8)v2 + 1);
  if ( SetBits < 0x100 )
    RtlSetBits((PRTL_BITMAP)(a1 + 336), SetBits, 256 - SetBits);
  result = RtlFindLongestRunClear((PRTL_BITMAP)(a1 + 336), &StartingIndex);
  *a2 = StartingIndex;
  return result;
}
