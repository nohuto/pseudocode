/*
 * XREFs of StorpRegisterShim
 * Callers:
 *     DllInitialize
 * Callees:
 *     WPP_SF_d
 */

__int64 StorpRegisterShim()
{
  int v0; // r9d
  int v1; // eax
  __int64 result; // rax

  v0 = KseRegisterShim((__int64)&SrbShim, 0LL, 0LL);
  if ( v0 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_9d28592539273e6320ba91036ed604b2_Traceguids, v0);
  }
  v1 = KseRegisterShim((__int64)&DeviceIdShim, 0LL, 0LL);
  if ( v1 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_9d28592539273e6320ba91036ed604b2_Traceguids, v1);
  }
  result = KseRegisterShim((__int64)&ATADeviceIdShim, 0LL, 0LL);
  if ( (int)result < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    return WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_9d28592539273e6320ba91036ed604b2_Traceguids, result);
  }
  return result;
}
