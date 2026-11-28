/*
 * XREFs of ?_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180435DAC
 * Callers:
 *     ?AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z @ 0x180430720 (-AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z.c)
 *     ?GetSelection@CBasketActionBar@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180431050 (-GetSelection@CBasketActionBar@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSelectionForLocation@CBasketActionBar@@UEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180431070 (-GetSelectionForLocation@CBasketActionBar@@UEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?IsItemSelected@CBasketActionBar@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x1804316B0 (-IsItemSelected@CBasketActionBar@@UEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?IsItemSelectedFromCachedSelection@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_SELECTION_CACHE_OPTIONS@@PEAH@Z @ 0x180431890 (-IsItemSelectedFromCachedSelection@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_SELECTION_CAC.c)
 *     ?RemoveAllItems@CBasketActionBar@@UEAAJXZ @ 0x180432EA0 (-RemoveAllItems@CBasketActionBar@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4D9C (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?_AddItemToSelectionForLocation@CBasketActionBar@@AEAAJPEAUIShellItem@@0PEAUIObjectCollection@@@Z @ 0x180434578 (-_AddItemToSelectionForLocation@CBasketActionBar@@AEAAJPEAUIShellItem@@0PEAUIObjectCollection@@@.c)
 *     ??$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180517FF8 (--$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBasketActionBar::_GetSelection(
        CBasketActionBar *this,
        struct IShellItem *a2,
        struct IShellItemArray **a3)
{
  int Instance; // ebx
  CBasketActionBar *v7; // rcx
  struct IShellItem *v8; // rdx
  __int64 v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // rdi
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  CBasketActionBar *v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IShellItemArray *v20; // [rsp+90h] [rbp+40h] BYREF
  struct IObjectCollection *ppv; // [rsp+98h] [rbp+48h] BYREF

  v19[1] = -2LL;
  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    if ( (unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 147)) )
    {
      v8 = (struct IShellItem *)*((_QWORD *)this + 74);
      if ( v8 )
        Instance = CBasketActionBar::_AddItemToSelectionForLocation(v7, v8, a2, ppv);
      else
        Instance = -2147023728;
    }
    else
    {
      v17 = 0LL;
      v9 = *((_QWORD *)this + 102);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v9 + 64LL))(
                   v9,
                   2LL,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   &v17);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v17 + 56LL))(v17, &v20);
        if ( Instance >= 0 )
        {
          v10 = 0;
          do
          {
            if ( v10 >= (unsigned int)v20 )
              break;
            v19[0] = 0LL;
            v11 = v17;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v10, v19);
            if ( Instance >= 0 )
            {
              v18 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              Instance = _GetRelatedItem<IDelegateItem>(v19[0], v12, v13, v14, (__int64)&v18);
              if ( Instance >= 0 )
                Instance = CBasketActionBar::_AddItemToSelectionForLocation(v15, v18, a2, ppv);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
            ++v10;
          }
          while ( Instance >= 0 );
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    }
    if ( Instance >= 0 )
    {
      v20 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(&ppv, (__int64 *)&v20);
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
        *a3 = v20;
        Instance = 0;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  return (unsigned int)Instance;
}
