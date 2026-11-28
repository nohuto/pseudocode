/*
 * XREFs of ?_CreateItemsFromContactFields@AddContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023F370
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

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  int v7; // ebx
  IUnknown *v8; // r14
  HSTRING v9; // rsi
  HSTRING Reserved1; // rdi
  HSTRING v11; // rbx
  __int64 v13; // [rsp+50h] [rbp-71h] BYREF
  HSTRING_HEADER v14; // [rsp+58h] [rbp-69h] BYREF
  HSTRING v15; // [rsp+70h] [rbp-51h]
  HSTRING_HEADER v16; // [rsp+78h] [rbp-49h] BYREF
  HSTRING v17; // [rsp+90h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-29h] BYREF
  HSTRING v19; // [rsp+B0h] [rbp-11h]
  HSTRING_HEADER v20; // [rsp+B8h] [rbp-9h] BYREF

  v7 = 0;
  *a5 = 0;
  if ( !a3 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v8 = *(IUnknown **)(a1 + 104);
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszStr1, 1u, 0);
    v9 = v19;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v20,
                           (const WCHAR **)&c_szContactsProviderFamilyName)[1].Reserved.Reserved1;
    v15 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v14, &pszStr1, 1u, 0);
    v11 = v15;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v16,
      L"Windows.ContactsProvider.AddContact",
      0x24u,
      0x23u);
    v7 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
           6,
           a2,
           *(HSTRING *)(a1 + 56),
           v17,
           v11,
           Reserved1,
           v9,
           v8,
           0LL,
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
