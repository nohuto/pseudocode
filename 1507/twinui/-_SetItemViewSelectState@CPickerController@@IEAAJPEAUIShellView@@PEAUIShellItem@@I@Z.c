/*
 * XREFs of ?_SetItemViewSelectState@CPickerController@@IEAAJPEAUIShellView@@PEAUIShellItem@@I@Z @ 0x18041E700
 * Callers:
 *     ?OnViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x180417A90 (-OnViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z.c)
 *     ?_SetItemCurrentViewSelectState@CPickerController@@AEAAJPEAUIShellItem@@I@Z @ 0x18041E658 (-_SetItemCurrentViewSelectState@CPickerController@@AEAAJPEAUIShellItem@@I@Z.c)
 *     ?_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18041EB5C (-_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_SetItemViewSelectState(
        CPickerController *this,
        struct IShellView *a2,
        struct IShellItem *a3,
        unsigned int a4)
{
  int v7; // ebx
  void *v8; // rcx
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  pv = this;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v11);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *, __int64))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           0LL,
           &pv,
           -2LL);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(struct IShellView *, LPVOID, _QWORD))a2->lpVtbl->SelectItem)(a2, pv, a4);
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v7;
}
