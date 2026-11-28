/*
 * XREFs of PciFpbpConfigureDeviceBusNumbers @ 0x140081FEC
 * Callers:
 *     PciFpbpConfigureBestBusNumberRangeForFpbBridge @ 0x140081E14 (PciFpbpConfigureBestBusNumberRangeForFpbBridge.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x140081E8C (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     PciFpbPdoSetResourceDescriptor @ 0x140033780 (PciFpbPdoSetResourceDescriptor.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x1400820A8 (PciFpbpSetBusNumberDecodeUpstream.c)
 */

__int64 __fastcall PciFpbpConfigureDeviceBusNumbers(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v7; // eax
  __int64 result; // rax

  if ( (*(_BYTE *)(a2 + 1712) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 1996);
    *(_BYTE *)(a2 + 1360) = a3;
    *(_BYTE *)(a2 + 1361) = a4;
    if ( (v7 & 1) != 0 )
      PciFpbPdoSetResourceDescriptor(a2 + 1944, 1, a3, a4, 1);
    return PciFpbpSetBusNumberDecodeUpstream(a1, a3, a4);
  }
  return result;
}
