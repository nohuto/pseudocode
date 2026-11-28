/*
 * XREFs of ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801A6280
 * Callers:
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801A6310 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1801A6310.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801A6320 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1801A6320.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801A6330 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1801A6330.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801A6340 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1801A6340.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801A6350 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1801A6350.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801A6360 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1801A6360.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@567@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801A5D24 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$IVector@PEAUI.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    v10 = 2;
    *v6 = GUID_ff6e21da_4a28_5523_99c2_63f93999354c;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::CloakedIid<Windows::UI::Xaml::Interop::IBindableObservableVector>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IIterable<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *>>,FtmBaseEnableIfAgile<1>>::FillArrayWithIid(
      v7,
      &v10,
      (__int64)v6);
    *a2 = 4;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
