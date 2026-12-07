/*
 * XREFs of ?GetColorDepthFromPickedWireFormat@@YAIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 * Callers:
 *     ?ConvertPathModalityToDisplayConfig@@YAJPEAUD3DKMT_GETPATHSMODALITY@@_N1AEAUQDC_CONTEXT@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall GetColorDepthFromPickedWireFormat(union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE a1)
{
  __int64 result; // rax
  __int64 Value; // rbx

  switch ( (unsigned int)(*(_BYTE *)&a1.0 & 0xFC | ((unsigned __int16)((*(_WORD *)&a1.0 | ((a1.Value | (a1.Value >> 6)) >> 6)) & 0x3F00) >> 6)) >> 2 )
  {
    case 1u:
      return 6LL;
    case 2u:
      return 8LL;
    case 4u:
      return 10LL;
    case 8u:
      return 12LL;
    case 0x10u:
      return 14LL;
  }
  result = 16LL;
  if ( (unsigned int)(*(_BYTE *)&a1.0 & 0xFC | ((unsigned __int16)((*(_WORD *)&a1.0 | ((a1.Value | (a1.Value >> 6)) >> 6)) & 0x3F00) >> 6)) >> 2 != 32 )
  {
    Value = a1.Value;
    WdLogSingleEntry1(2LL, a1.Value);
    WdLogGlobalForLineNumber = 7247;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Wrong value set in PickedWireFormat: 0x%I64x, returning 0 bits per pixel",
      Value,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  return result;
}
