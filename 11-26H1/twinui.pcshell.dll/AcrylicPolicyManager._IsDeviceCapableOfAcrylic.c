/*
 * XREFs of ?_IsDeviceCapableOfAcrylic@AcrylicPolicyManager@@CA_NXZ
 * Callers:
 *     ?OnCompositionCapabilitiesChanged@AcrylicPolicyManager@@UEAAJXZ
 *     ?SubscribeToServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     __security_check_cookie
 */

char AcrylicPolicyManager::_IsDeviceCapableOfAcrylic(void)
{
  char v0; // bl
  _DWORD v2[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v3; // [rsp+28h] [rbp-48h]
  int v4; // [rsp+30h] [rbp-40h]
  _OWORD v5[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v6; // [rsp+58h] [rbp-18h]

  v3 = 1LL;
  v6 = 0LL;
  v2[0] = 37120;
  v2[1] = 37120;
  v0 = 0;
  v4 = 0;
  memset(v5, 0, sizeof(v5));
  if ( (int)NtDCompositionGetFrameStatistics((__int64)v5, (__int64)v2) >= 0 && HIDWORD(v3) )
  {
    return (_DWORD)v3 == 0;
  }
  return v0;
}
