/*
 * XREFs of ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1400A89F8
 * Callers:
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 * Callees:
 *     ExpressBridgeUnregisterBridgeForAspmCallbacks @ 0x14006F510 (ExpressBridgeUnregisterBridgeForAspmCallbacks.c)
 */

__int64 __fastcall ExpressBridgeUnregisterDeviceForAspmCallbacks(__int64 a1)
{
  __int64 v1; // rax

  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)v1 == 4 || *(_DWORD *)v1 == 6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 2604));
      *(_DWORD *)(a1 + 96) &= ~2u;
      ExpressBridgeUnregisterBridgeForAspmCallbacks(v1);
    }
  }
  return 0LL;
}
