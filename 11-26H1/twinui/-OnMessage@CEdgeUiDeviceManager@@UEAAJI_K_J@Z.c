/*
 * XREFs of ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x1800B3AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1800B4654 (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 *     ?_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1800B74F4 (-_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::OnMessage(CEdgeUiDeviceManager *this, __int64 a2, __int16 a3, void *a4)
{
  POINTER_DEVICE_INFO pointerDevice; // [rsp+20h] [rbp-458h] BYREF

  if ( (a3 & 1) != 0 )
  {
    memset_0(&pointerDevice, 0, sizeof(pointerDevice));
    if ( GetPointerDevice(a4, &pointerDevice) && pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
      goto LABEL_10;
  }
  else
  {
    if ( (a3 & 2) != 0 )
    {
      CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 88), a4);
      return 0LL;
    }
    if ( (a3 & 0x700) != 0 )
    {
      memset_0(&pointerDevice, 0, sizeof(pointerDevice));
      if ( GetPointerDevice(a4, &pointerDevice) )
      {
        if ( pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
        {
          CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 88), a4);
LABEL_10:
          CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 88), a4);
        }
      }
    }
  }
  return 0LL;
}
