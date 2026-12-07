/*
 * XREFs of ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z
 * Callers:
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 *     ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?GetItem@?$CSimpleHashTable@_KV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ValidateWindowProcess@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4WINDOW_BELONGS_TO_PROCESSTYPE@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
char __fastcall CApplicationManager::_UpdatePerApplicationDataIfNeeded(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        CallerIdentity *a3,
        int a4)
{
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  signed int Item; // eax
  __int64 v10; // rbx
  __int64 v11; // rcx
  void **v12; // r8
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  CallerIdentity *v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  char v21; // [rsp+48h] [rbp-8h]
  __int64 v22; // [rsp+78h] [rbp+28h] BYREF

  v17 = -1LL;
  v22 = 0LL;
  v8 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Item = v8(a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v22);
  if ( Item < 0 )
  {
    goto LABEL_9;
  }
  Item = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v17);
  if ( Item < 0 )
  {
    goto LABEL_9;
  }
  v18 = 0LL;
  Item = CSimpleHashTable<unsigned __int64,Microsoft::WRL::ComPtr<CRefCountedObject<PER_APPLICATION_DATA>>,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           a1 + 1000,
           &v17,
           &v18);
  v10 = v18;
  if ( Item >= 0 )
  {
    if ( *(_QWORD *)(v18 + 24) || a4 )
    {
      if ( *(CallerIdentity **)(v18 + 24) == a3 && a4 == 1 )
      {
        *(_QWORD *)(v18 + 24) = 0LL;
        LOBYTE(Item) = (unsigned __int8)Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(v10 + 16), 0LL);
        *(_BYTE *)(v10 + 32) = 0;
      }
      goto LABEL_7;
    }
    Item = (unsigned int)GetPropW((HWND)a3, L"Windows.ImmersiveShell.IdentifyAsMainCoreWindow") - 1;
    if ( Item )
    {
      if ( Item == 1 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      LOBYTE(Item) = CApplicationManagerUtility::ValidateWindowProcess(a3, 2, v12);
      if ( !(_BYTE)Item )
      {
        SetPropW((HWND)a3, L"Windows.ImmersiveShell.IdentifyAsMainCoreWindow", HANDLE_FLAG_PROTECT_FROM_CLOSE);
LABEL_17:
        v16 = 0LL;
        v13 = (*a2)[38];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v19 = a3;
        v20 = 0LL;
        v21 = 0;
        v13(a2, (GUID *)&v19, &v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v14 = v16;
        *(_QWORD *)(v10 + 24) = a3;
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(v10 + 16), v14);
        if ( !*(_BYTE *)(v10 + 36) )
        {
          *(_BYTE *)(v10 + 32) = (unsigned int)GetPropW(
                                                 (HWND)a3,
                                                 L"Windows.ImmersiveShell.DisableShowingMainViewOnActivation") == 0;
        }
        *(_BYTE *)(v10 + 33) = GetPropW((HWND)a3, L"Windows.ImmersiveShell.ForceTerminateOnClose") != 0LL;
        LOBYTE(Item) = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
    }
  }
LABEL_7:
  if ( v10 )
  {
    LOBYTE(Item) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_9:
  v11 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    LOBYTE(Item) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return Item;
}
