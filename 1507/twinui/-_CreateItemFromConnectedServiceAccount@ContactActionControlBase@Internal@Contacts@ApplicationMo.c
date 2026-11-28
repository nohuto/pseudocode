/*
 * XREFs of ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x18023EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235ED8 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x18023FAB4 (-_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemFromConnectedServiceAccount(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        IAgileReference *a5,
        _QWORD *a6)
{
  int ConnectedServiceAccountData; // eax
  HSTRING v11; // rbx
  unsigned int Instance; // r14d
  HSTRING v13; // rdi
  HSTRING v14; // rsi
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r12
  struct Windows::ApplicationModel::Contacts::IContact2 *v17; // r13
  HSTRING Reserved1; // r15
  int v19; // eax
  HSTRING string; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v22; // [rsp+58h] [rbp-41h] BYREF
  __int64 v23; // [rsp+60h] [rbp-39h]
  HSTRING v24; // [rsp+68h] [rbp-31h] BYREF
  _QWORD *v25; // [rsp+70h] [rbp-29h]
  IAgileReference *v26; // [rsp+78h] [rbp-21h]
  HSTRING_HEADER v27; // [rsp+80h] [rbp-19h] BYREF

  v26 = a5;
  v23 = a1;
  v25 = a6;
  *a6 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v22 = 0LL;
  WindowsDeleteString(0LL);
  v24 = 0LL;
  ConnectedServiceAccountData = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
                                  a2,
                                  a3,
                                  a4,
                                  (unsigned int)&v24,
                                  (__int64)&v22,
                                  (__int64)&string);
  v11 = v24;
  Instance = ConnectedServiceAccountData;
  v13 = v22;
  v14 = string;
  if ( ConnectedServiceAccountData >= 0 && v24 )
  {
    string = (HSTRING)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
    v22 = *(HSTRING *)(a1 + 104);
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)&string);
    v16 = *(HSTRING *)(a1 + 56);
    v17 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(a1 + 96);
    Reserved1 = (HSTRING)v15[1].Reserved.Reserved1;
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 112LL))(v23);
    Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v19,
                 v17,
                 v16,
                 Reserved1,
                 v14,
                 v13,
                 v11,
                 (IUnknown *)v22,
                 v26,
                 v25);
  }
  WindowsDeleteString(v14);
  WindowsDeleteString(v13);
  WindowsDeleteString(v11);
  return Instance;
}
