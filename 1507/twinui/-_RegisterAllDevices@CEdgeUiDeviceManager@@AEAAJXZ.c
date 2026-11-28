/*
 * XREFs of ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ @ 0x1800CFE10
 * Callers:
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ @ 0x180063B80 (-RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ @ 0x1800D0050 (-PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1800B9044 (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::_RegisterAllDevices(CEdgeUiDeviceManager *this)
{
  UINT32 v2; // edi
  unsigned __int64 v3; // rax
  POINTER_DEVICE_INFO *v4; // rax
  POINTER_DEVICE_INFO *v5; // rbx
  UINT32 v6; // ecx
  __int64 v7; // rdx
  UINT32 deviceCount; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  deviceCount = 0;
  if ( (GetPointerDevices(&deviceCount, 0LL) || ResultFromKnownLastError() >= 0) && deviceCount )
  {
    v3 = 1080LL * deviceCount;
    if ( !is_mul_ok(deviceCount, 0x438uLL) )
      v3 = -1LL;
    v4 = (POINTER_DEVICE_INFO *)operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 && (GetPointerDevices(&deviceCount, v4) || ResultFromKnownLastError() >= 0) )
    {
      v6 = deviceCount;
      if ( deviceCount )
      {
        do
        {
          v7 = v2;
          if ( ((v5[v7].pointerDeviceType - 1) & 0xFFFFFFFD) == 0 )
          {
            CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(this, v5[v7].device);
            v6 = deviceCount;
          }
          ++v2;
        }
        while ( v2 < v6 );
      }
    }
    operator delete(v5);
  }
  return 0LL;
}
