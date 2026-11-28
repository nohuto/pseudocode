/*
 * XREFs of ?_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18041EB5C
 * Callers:
 *     ?OnBasketItemIndicated@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180415A10 (-OnBasketItemIndicated@CPickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemActivated@CPickerController@@UEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x180416090 (-OnItemActivated@CPickerController@@UEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?_SetItemViewSelectState@CPickerController@@IEAAJPEAUIShellView@@PEAUIShellItem@@I@Z @ 0x18041E700 (-_SetItemViewSelectState@CPickerController@@IEAAJPEAUIShellView@@PEAUIShellItem@@I@Z.c)
 *     ?_UpdateSelectAllOnItemToggled@CPickerController@@IEAAX_N@Z @ 0x18041F9D4 (-_UpdateSelectAllOnItemToggled@CPickerController@@IEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPickerController::_ToggleSelection(
        CPickerController *this,
        struct IShellItem *a2,
        enum TOUCHVIEW_VIEW_RESPONSE *a3)
{
  unsigned __int64 v3; // rbp
  int v7; // ecx
  int v8; // ecx
  int v9; // edi
  void *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  int v14; // edx
  CPickerController *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  char v18; // dl
  _QWORD v20[8]; // [rsp+B0h] [rbp+B0h] BYREF

  v20[6] = -2LL;
  v3 = (unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v7 = **((_DWORD **)this + 47);
  if ( !v7 )
  {
LABEL_13:
    v11 = *((_QWORD *)this + 31);
    if ( !v11 )
      return (unsigned int)-2147418113;
    v9 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, unsigned __int64))(*(_QWORD *)v11 + 48LL))(
           *((_QWORD *)this + 31),
           a2,
           v3 + 8);
    if ( v9 >= 0 )
    {
      v12 = **((_QWORD **)this + 31);
      v13 = *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
          ? (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(v12 + 32))(*((_QWORD *)this + 31), a2)
          : (*(unsigned __int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64))(v12 + 24))(
              *((_QWORD *)this + 31),
              a2,
              1LL);
      v9 = v13;
      if ( v13 >= 0 )
      {
        if ( a3 )
        {
          v14 = *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
          *(_DWORD *)a3 = (v14 != 0) + 1;
          CPickerController::_UpdateSelectAllOnItemToggled(this, v14 == 0);
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 32));
          v9 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, unsigned __int64))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 v3 + 32);
          if ( v9 >= 0 )
          {
            *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
            *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
            v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned __int64))(**(_QWORD **)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20)
                                                                                               + 32LL))(
                   *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                   v3 + 24,
                   0LL,
                   v3 + 40);
            if ( v9 >= 0 )
            {
              *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 16));
              if ( (*(int (__fastcall **)(CPickerController *, struct IShellItem *, _QWORD, unsigned __int64, unsigned __int64))(*(_QWORD *)this + 88LL))(
                     this,
                     a2,
                     *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
                     (unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL,
                     v3 + 16) >= 0 )
              {
                v9 = CPickerController::_SetItemViewSelectState(
                       v15,
                       *(struct IShellView **)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                       a2,
                       *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) == 0);
                if ( *(_BYTE *)v3 )
                  CPickerController::_UpdateSelectAllOnItemToggled(
                    this,
                    *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) == 0);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 16));
            }
            v16 = *(void **)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
            *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
            CoTaskMemFree(v16);
            v17 = *(void **)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
            CoTaskMemFree(v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 32));
        }
        if ( v9 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_View_ItemToggled_Info);
          if ( (unsigned __int8)IsInSingleSelectItemMode(*(_DWORD *)(*((_QWORD *)this + 47) + 12LL)) && (v18 & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_Basket_Ready_Info);
        }
      }
    }
    return (unsigned int)v9;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
      return (unsigned int)-2147418113;
    goto LABEL_13;
  }
  if ( !*((_QWORD *)this + 51) )
    return (unsigned int)-2147418113;
  *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int64))a2->lpVtbl->GetDisplayName)(
         a2,
         0LL,
         v3 + 8);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 51) + 24LL))(
           *((_QWORD *)this + 51),
           *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
    if ( v9 >= 0 )
    {
      if ( a3 )
        *(_DWORD *)a3 = 1;
    }
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 44, (__int64)a2);
  v10 = *(void **)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)v9;
}
