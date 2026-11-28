/*
 * XREFs of ExpressBridgeUnregisterBridgeForAspmCallbacks @ 0x14006F510
 * Callers:
 *     ExpressDestroyVirtualBridge @ 0x140032C04 (ExpressDestroyVirtualBridge.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1400A89F8 (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressBridgeUnregisterBridgeForAspmCallbacks(__int64 a1)
{
  unsigned __int32 v2; // ebx
  void *v3; // rcx
  void *v4; // rcx
  NTSTATUS v5; // eax

  v2 = 0;
  v3 = *(void **)(a1 + 2608);
  if ( v3 )
  {
    v2 = PoUnregisterPowerSettingCallback(v3);
    *(_QWORD *)(a1 + 2608) = 0LL;
  }
  v4 = *(void **)(a1 + 2616);
  if ( v4 )
  {
    v5 = PoUnregisterPowerSettingCallback(v4);
    *(_QWORD *)(a1 + 2616) = 0LL;
    if ( v5 < 0 )
      return (unsigned __int32)v5;
  }
  return v2;
}
