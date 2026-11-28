/*
 * XREFs of ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1802983FC
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x18028B0A0 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z @ 0x1802944C0 (-RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x18029689C (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x18029696C (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18029887C (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_OnItemActivated(
        unsigned __int64 a1,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        int a4)
{
  int DelegateAppItem; // ebx
  int v9; // edi
  int v10; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  struct IShellItem *ppvItem[2]; // [rsp+28h] [rbp-10h] BYREF

  ppvItem[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvItem);
  DelegateAppItem = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)a1, a2, a3, ppvItem);
  if ( DelegateAppItem < 0 )
    goto LABEL_11;
  v9 = a4 - 1;
  if ( !v9 )
  {
    v10 = CAppInstanceView::_SelectFileItem((CAppInstanceView *)a1, a2, ppvItem[0]);
LABEL_6:
    DelegateAppItem = v10;
    if ( v10 < 0 )
      goto LABEL_11;
    goto LABEL_7;
  }
  if ( v9 == 1 )
  {
    v10 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)a1, a2);
    goto LABEL_6;
  }
LABEL_7:
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 32),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_000214f1_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    DelegateAppItem = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 32LL))(
                        ppvOut,
                        (a1 + 40) & ((unsigned __int128)-(__int128)a1 >> 64),
                        2LL);
    if ( DelegateAppItem < 0 )
      DelegateAppItem = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)a1, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
LABEL_11:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvItem);
  return (unsigned int)DelegateAppItem;
}
