/*
 * XREFs of PpDevCfgCheckDeviceNeedsUpdate
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     memset_0
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgInitDeviceContext
 */

__int64 __fastcall PpDevCfgCheckDeviceNeedsUpdate(const wchar_t *a1, void *a2, int *a3)
{
  int inited; // ebx
  __int64 v8[12]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v8, 0, 0x58uLL);
  inited = PiDevCfgInitDeviceContext(a1, a2, v8);
  if ( inited >= 0 )
  {
    inited = PiDevCfgCheckDeviceNeedsUpdate((__int64)v8, a3);
  }
  PiDevCfgFreeDeviceContext((__int64)v8);
  return (unsigned int)inited;
}
