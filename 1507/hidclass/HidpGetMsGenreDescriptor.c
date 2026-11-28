/*
 * XREFs of HidpGetMsGenreDescriptor @ 0x1C000F408
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpCallDriverAsynchronous @ 0x1C0001884 (HidpCallDriverAsynchronous.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DBD8 (TraceLoggingIrpIoctlFailedWithStatus.c)
 */

__int64 __fastcall HidpGetMsGenreDescriptor(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  int v5; // edx
  int v6; // ebx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      8,
      19,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
  }
  v4 = *(_QWORD *)(v2 + 184);
  *(_BYTE *)(v4 - 72) = 15;
  *(_DWORD *)(v4 - 48) = 721382;
  *(_DWORD *)(v4 - 64) = *(_DWORD *)(v4 + 8);
  v6 = HidpCallDriverAsynchronous(*a1, v2);
  if ( v6 < 0 )
    TraceLoggingIrpIoctlFailedWithStatus((const struct _TlgProvider_t *)a1, 0xB01E6uLL);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      8,
      20,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
  }
  return (unsigned int)v6;
}
