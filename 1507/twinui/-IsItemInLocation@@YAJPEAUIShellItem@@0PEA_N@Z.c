/*
 * XREFs of ?IsItemInLocation@@YAJPEAUIShellItem@@0PEA_N@Z @ 0x1804315E0
 * Callers:
 *     ?v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1804204C0 (-v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@P.c)
 *     ?_AddItemToSelectionForLocation@CBasketActionBar@@AEAAJPEAUIShellItem@@0PEAUIObjectCollection@@@Z @ 0x180434578 (-_AddItemToSelectionForLocation@CBasketActionBar@@AEAAJPEAUIShellItem@@0PEAUIObjectCollection@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsItemInLocation(struct IShellItem *a1, struct IShellItem *a2, bool *a3)
{
  int v6; // ebx
  int v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))a1->lpVtbl->GetParent)(a1, &v9);
  if ( v6 >= 0 )
  {
    v8 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64, int *, __int64))(*(_QWORD *)v9 + 56LL))(
           v9,
           a2,
           0x10000000LL,
           &v8,
           -2LL);
    if ( v6 >= 0 )
      *a3 = v8 == 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v6;
}
