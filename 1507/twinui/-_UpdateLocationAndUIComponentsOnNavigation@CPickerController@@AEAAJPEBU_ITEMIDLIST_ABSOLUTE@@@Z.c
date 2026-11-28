/*
 * XREFs of ?_UpdateLocationAndUIComponentsOnNavigation@CPickerController@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041F66C
 * Callers:
 *     ?OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804168D0 (-OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18041F850 (-_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_UpdateLocationAndUIComponentsOnNavigation(
        CPickerController *this,
        LPCITEMIDLIST pidl)
{
  HRESULT updated; // r15d
  _QWORD *v5; // r12
  __int64 v6; // rdi
  char v7; // cl
  void *ppv; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  updated = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( updated >= 0 )
  {
    v5 = (_QWORD *)((char *)this + 648);
    v10 = *((_QWORD *)this + 81);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 81, (__int64 *)&ppv);
    updated = CPickerController::_UpdateNavigationBarOnNavigation(this, (struct IShellItem *)ppv);
    if ( updated < 0 )
      goto LABEL_9;
    updated = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 94) + 24LL))(*((_QWORD *)this + 94), ppv);
    if ( updated < 0 )
      goto LABEL_9;
    v6 = *((_QWORD *)this + 31);
    if ( v6
      && ((unsigned __int8)IsInSingleSelectItemMode(*(_DWORD *)(*((_QWORD *)this + 47) + 12LL)) || (v7 & 0x10) != 0) )
    {
      updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    }
    if ( updated < 0 )
    {
LABEL_9:
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 81, &v10);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 32LL))(*((_QWORD *)this + 92), *v5);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 94) + 24LL))(*((_QWORD *)this + 94), *v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( updated >= 0 )
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 92) + 40LL))(
        *((_QWORD *)this + 92),
        (char *)this + 1212);
  }
  if ( !*((_BYTE *)this + 388) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
  *((_BYTE *)this + 384) = updated >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)updated;
}
