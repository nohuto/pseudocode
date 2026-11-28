/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@UIContactPicker@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactPicker2@Contacts@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIPickerInitializationInfo@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeWithWindow@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPickerPrivateInitialization@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803C12B0
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIContactPicker@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactPicker2@Contacts@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIPickerInitializationInfo@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeWithWindow@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPickerPrivateInitialization@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180157660 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIContactPicker@Contacts@ApplicationModel@Windows@@U-$I.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIContactPicker@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactPicker2@Contacts@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIPickerInitializationInfo@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeWithWindow@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPickerPrivateInitialization@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180157780 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIContactPicker@Contacts@ApplicationModel@_ea_180157780.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactPicker,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactPicker2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_0e09fd91_42f8_4055_90a0_896f96738936;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_b35011cf_5cef_4d24_aa0c_340c5208725d;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
