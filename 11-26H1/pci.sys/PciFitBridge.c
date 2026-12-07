/*
 * XREFs of PciFitBridge
 * Callers:
 *     PciConfigureBusNumbers
 * Callees:
 *     PciFindLargestBusNumberGap
 *     PciUpdateAncestorSubordinateBuses
 */

void __fastcall PciFitBridge(__int64 a1, __int64 a2)
{
  unsigned __int8 LargestBusNumberGap; // al
  RTL_BITMAP *v5; // rcx
  unsigned __int8 v6; // al
  unsigned int v7; // edi
  char v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0;
  LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v8);
  if ( LargestBusNumberGap )
  {
    v5 = (RTL_BITMAP *)(*(_QWORD *)(a2 + 136) + 96LL);
    v6 = v8 + (LargestBusNumberGap >> 1);
    v7 = v6;
    *(_BYTE *)(a2 + 1360) = v6;
    *(_BYTE *)(a2 + 1361) = v6;
    RtlSetBit(v5, v6);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a2 + 144) + 336LL), v7);
    _InterlockedOr64((volatile signed __int64 *)(a2 + 1712), 2uLL);
    if ( v7 > (unsigned __int8)*(_DWORD *)(a1 + 328) )
    {
      PciUpdateAncestorSubordinateBuses(a1, v7);
    }
  }
}
