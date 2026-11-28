/*
 * XREFs of ?AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z @ 0x180430720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ??$_CallbackWithParam@UIBasketActionBarCallback@@PEAUIShellItem@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJPEAUIShellItem@@@Z0@Z @ 0x18042FF90 (--$_CallbackWithParam@UIBasketActionBarCallback@@PEAUIShellItem@@@CObjectWithControllerCallback@.c)
 *     ?_Add@CBasketActionBar@@AEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z @ 0x18043444C (-_Add@CBasketActionBar@@AEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z.c)
 *     ?_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180435DAC (-_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBasketActionBar::AddItem(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // edi
  struct IShellItemArray *v7; // rbx
  __int64 v8; // rdx
  int v9; // eax
  struct IShellItemArray *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  int v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v12[1] = (struct IShellItemArray *)-2LL;
  v6 = 0;
  if ( (*(_BYTE *)(a1 + 60) & 1) == 0 )
    goto LABEL_19;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  if ( CBasketActionBar::_GetSelection((CBasketActionBar *)(a1 - 528), 0LL, v12) >= 0 )
  {
    v7 = v12[0];
    v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v12[0]->lpVtbl->GetCount)(v12[0], &v13);
    if ( v6 >= 0 )
    {
      if ( v13 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v7->lpVtbl->GetItemAt)(v7, 0LL, &v14);
        if ( v6 >= 0 )
        {
          if ( (*(_BYTE *)(a1 + 60) & 0x10) != 0 )
            v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 56LL))(*(_QWORD *)(a1 + 304));
          else
            v9 = CObjectWithControllerCallback::_CallbackWithParam<IBasketActionBarCallback,IShellItem *>(a1 - 504, v8);
          v6 = v9;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  if ( v6 >= 0 )
  {
LABEL_19:
    if ( (unsigned __int8)IsInSingleSelectItemMode(*(_DWORD *)(a1 + 60)) )
    {
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 64), a2);
      return (unsigned int)CBasketActionBar::_UpdateUIState((CBasketActionBar *)(a1 - 528));
    }
    else
    {
      return (unsigned int)CBasketActionBar::_Add(a1 - 528, a2, a3);
    }
  }
  return (unsigned int)v6;
}
