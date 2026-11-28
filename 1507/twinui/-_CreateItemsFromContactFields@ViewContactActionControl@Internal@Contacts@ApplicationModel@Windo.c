/*
 * XREFs of ?_CreateItemsFromContactFields@ViewContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023F940
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235ED8 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        IAgileReference *a3,
        __int64 a4,
        _DWORD *a5)
{
  int v7; // ebx
  IUnknown *v8; // r14
  HSTRING v9; // rsi
  HSTRING Reserved1; // rdi
  HSTRING v11; // rbx
  __int64 v13; // [rsp+50h] [rbp-81h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // [rsp+58h] [rbp-79h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-71h] BYREF
  HSTRING v16; // [rsp+78h] [rbp-59h]
  HSTRING_HEADER v17; // [rsp+80h] [rbp-51h] BYREF
  HSTRING v18; // [rsp+98h] [rbp-39h]
  HSTRING_HEADER v19; // [rsp+A0h] [rbp-31h] BYREF
  HSTRING v20; // [rsp+B8h] [rbp-19h]
  HSTRING_HEADER v21; // [rsp+C0h] [rbp-11h] BYREF

  v14 = a2;
  v7 = 0;
  *a5 = 0;
  if ( a3 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v8 = *(IUnknown **)(a1 + 104);
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszStr1, 1u, 0);
    v9 = v16;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v21,
                           (const WCHAR **)&c_szContactsProviderFamilyName)[1].Reserved.Reserved1;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v19, &pszStr1, 1u, 0);
    v11 = v20;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v17,
      L"Windows.ContactsProvider.ShowContact",
      0x25u,
      0x24u);
    v7 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
           7,
           v14,
           *(HSTRING *)(a1 + 56),
           v18,
           v11,
           Reserved1,
           v9,
           v8,
           a3,
           &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 104LL))(*(_QWORD *)(a1 + 80), v13);
      if ( v7 >= 0 )
        *a5 = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  return (unsigned int)v7;
}
