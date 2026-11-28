/*
 * XREFs of _lambda_5e7543d6485a333765236ae03e609ce8_::operator() @ 0x180149F40
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_5e7543d6485a333765236ae03e609ce8_@@@?$CSimpleHashTable@IKV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5e7543d6485a333765236ae03e609ce8_@@AEBIAEAK@Z @ 0x180585EF8 (--$s_EnumAdaptor@V_lambda_5e7543d6485a333765236ae03e609ce8_@@@-$CSimpleHashTable@IKV-$CDefaultHa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_5e7543d6485a333765236ae03e609ce8_::operator()(__int64 *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v7; // rdi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v9 = 0LL;
  v7 = *(_QWORD *)(v3 + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, a2, &v9) >= 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*a1 + 64) + 80LL))(*(_QWORD *)(*a1 + 64), v9, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return 1LL;
}
