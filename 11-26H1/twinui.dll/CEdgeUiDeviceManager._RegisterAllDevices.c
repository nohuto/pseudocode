/*
 * XREFs of ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiDeviceManager::_RegisterAllDevices(CEdgeUiDeviceManager *this)
{
  UINT32 v2; // edi
  __int64 v3; // rax
  POINTER_DEVICE_INFO *v4; // rax
  POINTER_DEVICE_INFO *v5; // rbx
  UINT32 v7; // ecx
  __int64 v8; // rdx
  UINT32 deviceCount; // [rsp+38h] [rbp+10h] BYREF
  POINTER_DEVICE_INFO *v10; // [rsp+40h] [rbp+18h]

  v2 = 0;
  deviceCount = 0;
  if ( (GetPointerDevices(&deviceCount, 0LL) || ResultFromKnownLastError() >= 0) && deviceCount )
  {
    v3 = 1080LL * deviceCount;
    if ( !is_mul_ok(deviceCount, 0x438uLL) )
    {
      v3 = -1LL;
    }
    v4 = (POINTER_DEVICE_INFO *)operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v10 = v4;
    if ( v4 && (GetPointerDevices(&deviceCount, v4) || ResultFromKnownLastError() >= 0) )
    {
      v7 = deviceCount;
      if ( deviceCount )
      {
        do
        {
          v8 = v2;
          if ( v5[v8].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
          {
            CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(this, v5[v8].device);
            v7 = deviceCount;
          }
          ++v2;
        }
        while ( v2 < v7 );
      }
    }
    operator delete(v5);
  }
  return 0LL;
}
