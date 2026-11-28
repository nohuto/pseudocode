/*
 * XREFs of ?_ComputeNotificationDuration@@YAKXZ @ 0x1800A9A60
 * Callers:
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x1800D4868 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x180363B90 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x180365768 (-_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ.c)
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
        return v0;
    }
    return (unsigned int)(v2 - 3000);
  }
  else
  {
    return 2000;
  }
}
