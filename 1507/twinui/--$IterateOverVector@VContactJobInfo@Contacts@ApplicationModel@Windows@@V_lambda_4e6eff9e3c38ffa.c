/*
 * XREFs of ??$IterateOverVector@VContactJobInfo@Contacts@ApplicationModel@Windows@@V_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@@YAJPEAU?$IVector@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@Z @ 0x18022E3AC
 * Callers:
 *     ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x180232A1C (-_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@@YAJPEAU?$IIterable@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@Z @ 0x18022E230 (--$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationM.c)
 */

__int64 __fastcall IterateOverVector<Windows::ApplicationModel::Contacts::ContactJobInfo,_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v7 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(a1, &GUID_17c1cead_56a3_5d93_abf2_14d34d4b9356, &v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v4 >= 0 )
    v4 = IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactJobInfo *,_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_ &>(
           v6,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
