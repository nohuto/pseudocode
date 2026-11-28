/*
 * XREFs of IsRoamingEnabledByCloud @ 0x180242738
 * Callers:
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x1802428FC (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000D926 (CoCreateInstance_0.c)
 */

bool IsRoamingEnabledByCloud()
{
  bool v0; // si
  int v2; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance_0(&CLSID_ConnectedAccountServices, 0LL, 1u, &GUID_5b88462e_5c01_449e_a27b_7b50a3dbd634, &ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 72LL))(ppv, &v2) >= 0 )
  {
    v0 = v2 != 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v0;
}
