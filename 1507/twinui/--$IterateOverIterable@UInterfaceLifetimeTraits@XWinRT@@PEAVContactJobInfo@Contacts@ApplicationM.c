/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@@YAJPEAU?$IIterable@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@Z @ 0x18022E230
 * Callers:
 *     ??$IterateOverVector@VContactJobInfo@Contacts@ApplicationModel@Windows@@V_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@@YAJPEAU?$IVector@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@Z @ 0x18022E3AC (--$IterateOverVector@VContactJobInfo@Contacts@ApplicationModel@Windows@@V_lambda_4e6eff9e3c38ffa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@@YAJPEAU?$IIterator@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@Z @ 0x18022E2B4 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationM.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactJobInfo *,_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_ &>(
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
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactJobInfo *,_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
