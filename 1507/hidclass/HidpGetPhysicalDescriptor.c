/*
 * XREFs of HidpGetPhysicalDescriptor @ 0x1C000F4C8
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpCallDriverAsynchronous @ 0x1C0001884 (HidpCallDriverAsynchronous.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DBD8 (TraceLoggingIrpIoctlFailedWithStatus.c)
 */

__int64 __fastcall HidpGetPhysicalDescriptor(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  int v4; // ebx

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(v2 - 72) = 15;
  *(_DWORD *)(v2 - 48) = 721306;
  *(_DWORD *)(v2 - 64) = *(_DWORD *)(v2 + 8);
  v4 = HidpCallDriverAsynchronous(*(_QWORD *)(v3 + 32), a2);
  if ( v4 < 0 )
    TraceLoggingIrpIoctlFailedWithStatus((const struct _TlgProvider_t *)(v3 + 32), 0xB019AuLL);
  return (unsigned int)v4;
}
