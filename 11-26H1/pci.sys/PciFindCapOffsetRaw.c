/*
 * XREFs of PciFindCapOffsetRaw
 * Callers:
 *     PciDisableBridgeARIRaw
 *     PciFindExtCapOffsetRaw
 *     PciIsDeviceFpbRaw
 *     PciPreScanAllocateBridgeRaw
 *     PciSetPowerStateRaw
 *     PciTryEnableBridgeARIRaw
 * Callees:
 *     PciReadConfigRaw
 */

__int64 __fastcall PciFindCapOffsetRaw(__int64 a1, unsigned int a2, unsigned int a3, char a4, char a5, __int16 a6)
{
  unsigned int v7; // edi
  __int64 result; // rax
  unsigned __int8 v12[16]; // [rsp+30h] [rbp-10h] BYREF

  a6 = 0;
  *(_DWORD *)v12 = 0;
  v7 = 0;
  a5 = 0;
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&a5, 0xEu, 1);
  if ( (a5 & 0x7F) == 0 || (a5 & 0x7F) == 1 )
  {
    PciReadConfigRaw(a1, a2, a3, v12, 0x34u, 1);
    v7 = 64;
  }
  else if ( (a5 & 0x7F) == 2 )
  {
    PciReadConfigRaw(a1, a2, a3, v12, 0x14u, 1);
    v7 = 72;
  }
  result = *(unsigned int *)v12;
  while ( (_DWORD)result )
  {
    if ( (unsigned int)result < v7 || (unsigned int)result > 0xFE || (result & 3) != 0 )
    {
      return 0LL;
    }
    PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&a6, result, 2);
    if ( (_BYTE)a6 == a4 )
    {
      return *(unsigned int *)v12;
    }
    result = HIBYTE(a6);
    *(_DWORD *)v12 = HIBYTE(a6);
  }
  return result;
}
