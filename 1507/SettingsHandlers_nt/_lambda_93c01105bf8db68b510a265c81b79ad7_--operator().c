/*
 * XREFs of _lambda_93c01105bf8db68b510a265c81b79ad7_::operator() @ 0x1800FEC4C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x180107A60 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@$0A@@std@@V-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void lambda_93c01105bf8db68b510a265c81b79ad7_::operator()()
{
  HRESULT Instance; // eax
  LPVOID v1; // rdi
  unsigned __int16 v2; // [rsp+38h] [rbp-29h] BYREF
  LPVOID ppv[3]; // [rsp+40h] [rbp-21h] BYREF
  int v4; // [rsp+58h] [rbp-9h] BYREF
  __int16 v5[16]; // [rsp+5Ch] [rbp-5h] BYREF
  GUID v6; // [rsp+7Ch] [rbp+1Bh]

  ppv[1] = (LPVOID)-2LL;
  CoInitializeEx(0LL, 0);
  ppv[0] = 0LL;
  Instance = CoCreateInstance(
               &GUID_898f8bc2_c6e3_4cd7_b04a_72e5b490b4c6,
               0LL,
               1u,
               &GUID_06445657_fc23_11e3_a6ad_b4b52fe06611,
               ppv);
  if ( Instance >= 0 )
  {
    memset_0(v5, 0, 0x4CuLL);
    v4 = 5;
    v5[0] = 1041;
    v6 = GUID_JPN_INPUT_TYPE;
    Instance = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], &v4);
  }
  v2 = -1;
  if ( Instance >= 0
    && (*(int (__fastcall **)(LPVOID, GUID *, _QWORD, unsigned __int16 *))(*(_QWORD *)ppv[0] + 56LL))(
         ppv[0],
         &IID_MtfIHDSJpn,
         0LL,
         &v2) >= 0
    && (*(int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 96LL))(ppv[0], v2) >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 64LL))(ppv[0], v2);
  }
  CoUninitialize();
  v1 = ppv[0];
  if ( ppv[0] )
  {
    ppv[0] = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
