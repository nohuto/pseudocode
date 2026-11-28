/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationModel@Windows@@AEAV_lambda_b6b40b28873aecf8a1807e75edba48a1_@@@@YAJPEAU?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_b6b40b28873aecf8a1807e75edba48a1_@@@Z @ 0x1802390EC
 * Callers:
 *     ??$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_b6b40b28873aecf8a1807e75edba48a1_@@@@YAJPEAU?$IVector@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_b6b40b28873aecf8a1807e75edba48a1_@@@Z @ 0x180239898 (--$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_b6b40b28873aecf.c)
 *     ??$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_313e7fb6e195f974181580ae8285e45d_@@@@YAJPEAU?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_313e7fb6e195f974181580ae8285e45d_@@@Z @ 0x180239AB4 (--$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_313e7fb6e195f9741.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationModel@Windows@@AEAV_lambda_b6b40b28873aecf8a1807e75edba48a1_@@@@YAJPEAU?$IIterator@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_b6b40b28873aecf8a1807e75edba48a1_@@@Z @ 0x180239560 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts_ea_180239560.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactAddress *,_lambda_b6b40b28873aecf8a1807e75edba48a1_ &>(
        __int64 a1,
        __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 )
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactAddress *,_lambda_b6b40b28873aecf8a1807e75edba48a1_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
