/*
 * XREFs of ?_ComputeNotificationDuration@@YAKXZ
 * Callers:
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 _ComputeNotificationDuration(void)
{
  unsigned int v0; // ecx
  int v2; // edx
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = 0;
  if ( SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
  {
    v2 = 1000 * pvParam;
    if ( (unsigned int)(1000 * pvParam) <= 0x1388 )
    {
      v2 = 5000;
    }
    else
    {
      v0 = 15000;
      if ( (unsigned int)(v2 - 3000) >= 0x3A98 )
      {
        return v0;
      }
    }
    return (unsigned int)(v2 - 3000);
  }
  else
  {
    return 2000;
  }
}
