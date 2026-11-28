/*
 * XREFs of ?_CreateShellItemForAppListItem@CPickerController@@IEAAJPEAUIAppListItem@@PEAPEAUIShellItem@@@Z @ 0x18041A2F8
 * Callers:
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIAppListItem@@@Z @ 0x18041CF60 (-_NavigateTo@CPickerController@@IEAAJPEAUIAppListItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ @ 0x18043EF60 (-v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_CreateShellItemForAppListItem(
        CPickerController *this,
        struct IAppListItem *a2,
        struct IShellItem **a3)
{
  int v5; // ebx
  CPickerController *v7; // [rsp+40h] [rbp+8h] BYREF
  LPBC v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = this;
  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v5 = BindCtx_CreateWithObjectParam((__int64)L"BindApplicationAsFolder", 0LL, &v8);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v5 = (*(__int64 (__fastcall **)(struct IAppListItem *, GUID *, CPickerController **))(*(_QWORD *)a2 + 32LL))(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(CPickerController *, LPBC))(*(_QWORD *)v7 + 96LL))(v7, v8);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(CPickerController *, GUID *, struct IShellItem **))v7)(
               v7,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
