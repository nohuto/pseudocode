/*
 * XREFs of ?OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804168D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x18040F4EC (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x180411410 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ?_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z @ 0x18041AC80 (-_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ @ 0x18041B410 (-_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ.c)
 *     ?_UpdateLocationAndUIComponentsOnNavigation@CPickerController@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041F66C (-_UpdateLocationAndUIComponentsOnNavigation@CPickerController@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateUNCModeElements@CPickerController@@AEAAJ_N@Z @ 0x18041FB5C (-_UpdateUNCModeElements@CPickerController@@AEAAJ_N@Z.c)
 *     ?NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ @ 0x18043ACD0 (-NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CPickerController::OnNavigationComplete(CPickerController *this, const ITEMIDLIST *a2)
{
  char v4; // r15
  int updated; // r14d
  volatile int *v6; // rdx
  volatile int *v7; // rdx
  ExplorerBrowser *v8; // rcx
  __int64 v9; // rdi
  struct IUnknown *v10; // rdi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v11; // rax
  __int64 v12; // rdx
  char v13; // bl
  __int64 v14; // rdi
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  LPVOID v17; // [rsp+38h] [rbp-38h] BYREF
  DirectUI::Element *v18; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h]
  _BYTE v21[24]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+40h] BYREF
  struct IUnknown *v23; // [rsp+C0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp+58h] BYREF

  v20 = -2LL;
  v4 = 0;
  LODWORD(v22) = 0;
  if ( *((_QWORD *)this + 61) )
  {
    v23 = 0LL;
    v18 = (DirectUI::Element *)*((_QWORD *)this + 61);
    v19 = 0;
    DirectUI::Element::StartDefer(v18, &v19);
    updated = CPickerController::_UpdateLocationAndUIComponentsOnNavigation(
                (CPickerController *)((char *)this - 72),
                a2);
    if ( updated >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v23, v6);
      updated = CPickerController::_DisplayPendingView((CPickerController *)((char *)this - 72), &v23);
      if ( updated >= 0 )
      {
        if ( *((_BYTE *)this + 1058) || *((_BYTE *)this + 1056) )
          updated = CPickerController::_UpdateUNCModeElements(
                      (CPickerController *)((char *)this - 72),
                      *((_BYTE *)this + 1056));
        if ( updated >= 0 )
        {
          if ( *((_BYTE *)this + 1057) )
            (*(void (__fastcall **)(_QWORD, const ITEMIDLIST *))(**((_QWORD **)this + 88) + 72LL))(
              *((_QWORD *)this + 88),
              a2);
          *((_BYTE *)this + 1058) = *((_BYTE *)this + 1056);
        }
      }
    }
    v7 = (volatile int *)v19;
    if ( v19 )
    {
      DirectUI::Element::EndDefer(v18, v19);
      v19 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v23, v7);
    if ( updated >= 0 )
    {
      v8 = (ExplorerBrowser *)*((_QWORD *)this + 82);
      if ( v8 )
      {
        ExplorerBrowser::NotifyNavigationCompleted(v8);
        v23 = 0LL;
        v9 = *((_QWORD *)this + 74);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        if ( (*(int (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v9 + 136LL))(
               v9,
               &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
               &v23) >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v23->QueryInterface)(
                 v23,
                 &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
                 &v16) >= 0 )
          {
            v17 = 0LL;
            pv = 0LL;
            v18 = 0LL;
            v10 = v23;
            CoTaskMemFree(0LL);
            CoTaskMemFree(v17);
            if ( ((int (__fastcall *)(struct IUnknown *, LPVOID *, LPVOID *))v10->__vftable[1].QueryInterface)(
                   v10,
                   &v17,
                   &pv) < 0
              || CompareStringOrdinal((LPCWCH)pv, -1, *((LPCWCH *)this + 28), -1, 1) != 2
              || (v11 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
                          (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v21,
                          *((struct IShellItem **)this + 72),
                          0LL),
                  v4 = 1,
                  LODWORD(v22) = 1,
                  v13 = 1,
                  (int)CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
                         (_QWORD *)this + 152,
                         v12,
                         v11,
                         &v18) < 0) )
            {
              v13 = 0;
            }
            if ( (v4 & 1) != 0 )
              Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)v21);
            if ( v13 )
            {
              *(_BYTE *)(*((_QWORD *)this + 152) + 24LL * (_QWORD)v18 + 16) = 1;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16);
            }
            CoTaskMemFree(pv);
            CoTaskMemFree(v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        if ( *((_BYTE *)this + 1060) )
        {
          *((_BYTE *)this + 1060) = 0;
          if ( !*((_BYTE *)this + 1056) )
          {
            v22 = 0LL;
            v14 = *((_QWORD *)this + 74);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 136LL))(
                   v14,
                   &GUID_000214e3_0000_0000_c000_000000000046,
                   &v22) >= 0 )
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 56LL))(v22, 2LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          }
        }
        updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 96LL))(*((_QWORD *)this + 83));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      }
      if ( updated >= 0 && **((_DWORD **)this + 38) == 1 )
        CPickerController::_FireUpdatedSaveFilename((CPickerController *)((char *)this - 72));
    }
  }
  else
  {
    updated = -2147467259;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 99);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 100);
  *((_WORD *)this + 528) = 0;
  return (unsigned int)updated;
}
