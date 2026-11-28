/*
 * XREFs of PciFitBridge @ 0x140074924
 * Callers:
 *     PciConfigureBusNumbers @ 0x14009E640 (PciConfigureBusNumbers.c)
 * Callees:
 *     PciFindLargestBusNumberGap @ 0x140074890 (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1400749D0 (PciUpdateAncestorSubordinateBuses.c)
 */

ULONG __fastcall PciFitBridge(__int64 a1, __int64 a2)
{
  ULONG result; // eax
  _RTL_BITMAP *v5; // rcx
  unsigned __int8 v6; // al
  ULONG v7; // edi
  __int64 v8; // rdx
  char v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  result = PciFindLargestBusNumberGap(a1, &v9);
  if ( (_BYTE)result )
  {
    v5 = (_RTL_BITMAP *)(*(_QWORD *)(a2 + 136) + 96LL);
    v6 = v9 + ((unsigned __int8)result >> 1);
    v7 = v6;
    *(_BYTE *)(a2 + 1360) = v6;
    *(_BYTE *)(a2 + 1361) = v6;
    RtlSetBit(v5, v6);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a2 + 144) + 336LL), v7);
    _InterlockedOr64((volatile signed __int64 *)(a2 + 1712), 2uLL);
    result = *(_DWORD *)(a1 + 328);
    if ( v7 > (unsigned __int8)result )
    {
      LOBYTE(v8) = v7;
      return PciUpdateAncestorSubordinateBuses(a1, v8);
    }
  }
  return result;
}
