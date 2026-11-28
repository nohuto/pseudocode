/*
 * XREFs of ?_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ @ 0x1803EB178
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800825E0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool CControlPanelFolder::_IsDigitizerAttached(void)
{
  char v0; // di
  POINTER_DEVICE_INFO *v1; // rax
  POINTER_DEVICE_INFO *v2; // rbx
  UINT32 i; // edx
  UINT32 deviceCount; // [rsp+20h] [rbp-18h] BYREF

  deviceCount = 0;
  v0 = 0;
  if ( !GetPointerDevices(&deviceCount, 0LL) )
  {
LABEL_10:
    LOBYTE(v1) = v0;
    return (char)v1;
  }
  v1 = (POINTER_DEVICE_INFO *)operator new(saturated_mul(deviceCount, 0x438uLL));
  v2 = v1;
  if ( v1 )
  {
    if ( GetPointerDevices(&deviceCount, v1) )
    {
      for ( i = 0; i < deviceCount; ++i )
      {
        if ( (unsigned int)(v2[i].pointerDeviceType - 1) <= 2 )
        {
          v0 = 1;
          break;
        }
      }
    }
    CZeroInitNew::operator delete(v2);
    goto LABEL_10;
  }
  return (char)v1;
}
