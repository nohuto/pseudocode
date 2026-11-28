/*
 * XREFs of PciFindLargestBusNumberGap @ 0x1C0046ECC
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C0037490 (PciConfigureBusNumbers.c)
 *     PciCaptureBusNumbers @ 0x1C0046D6C (PciCaptureBusNumbers.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall PciFindLargestBusNumberGap(__int64 a1, _BYTE *a2)
{
  ULONG SetBits; // eax
  ULONG result; // eax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  SetBits = RtlFindSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), 1u, (unsigned __int8)*(_DWORD *)(a1 + 248) + 1);
  if ( SetBits < 0x100 )
    RtlSetBits((PRTL_BITMAP)(a1 + 256), SetBits, 256 - SetBits);
  result = RtlFindLongestRunClear((PRTL_BITMAP)(a1 + 256), &StartingIndex);
  *a2 = StartingIndex;
  return result;
}
