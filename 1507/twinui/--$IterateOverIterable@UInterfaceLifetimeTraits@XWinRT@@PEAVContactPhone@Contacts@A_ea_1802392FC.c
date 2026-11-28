/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_e36ad60c0424bcd49ba1e37dda877d1e_@@@@YAJPEAU?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e36ad60c0424bcd49ba1e37dda877d1e_@@@Z @ 0x1802392FC
 * Callers:
 *     ??$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_e36ad60c0424bcd49ba1e37dda877d1e_@@@@YAJPEAU?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_e36ad60c0424bcd49ba1e37dda877d1e_@@@Z @ 0x180239C64 (--$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_e36ad60c0424bcd49.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_e36ad60c0424bcd49ba1e37dda877d1e_@@@@YAJPEAU?$IIterator@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e36ad60c0424bcd49ba1e37dda877d1e_@@@Z @ 0x1802397F8 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@A_ea_1802397F8.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactPhone *,_lambda_e36ad60c0424bcd49ba1e37dda877d1e_ &>(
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
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactPhone *,_lambda_e36ad60c0424bcd49ba1e37dda877d1e_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
