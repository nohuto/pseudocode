/*
 * XREFs of ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040F944
 * Callers:
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIBasketActionBar@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040FB5C (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSa_ea_18040FB5C.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@U?$InterfaceList@UIVirtualDesktopThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180246500 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@U-$InterfaceList_ea_180246500.c)
 *     ??0CBasketActionBar@@QEAA@XZ @ 0x1804106A8 (--0CBasketActionBar@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UIBasketActionBar@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITouchViewController@@U?$InterfaceList@UIDispatch@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIListControlProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180413DF0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCActionB.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?SetButtonText@CBasketActionBar@@UEAAJPEBG@Z @ 0x1804332E0 (-SetButtonText@CBasketActionBar@@UEAAJPEBG@Z.c)
 *     ?_InitializeAndSetFolderModeDefaultCommitButtonText@CBasketActionBar@@AEAAJXZ @ 0x180436508 (-_InitializeAndSetFolderModeDefaultCommitButtonText@CBasketActionBar@@AEAAJXZ.c)
 *     ?_InitializeExplorerBrowser@CBasketActionBar@@AEAAJXZ @ 0x180436624 (-_InitializeExplorerBrowser@CBasketActionBar@@AEAAJXZ.c)
 *     ?_SetItemModeDefaultCommitButtonText@CBasketActionBar@@AEAAJXZ @ 0x180436C6C (-_SetItemModeDefaultCommitButtonText@CBasketActionBar@@AEAAJXZ.c)
 *     ?_SetUpDUITree@CBasketActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804372FC (-_SetUpDUITree@CBasketActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBasketActionBar,IBasketActionBar,HWND__ * &,CSafeElementListenerPtr<UIPicker> &,enum PICKER_TYPE const &,enum BASKET_ITEM_TYPE,enum PICKER_SELECTION_MODE_FLAGS const &,unsigned short const * &>(
        CBasketActionBar **a1,
        HWND *a2,
        __int64 a3,
        _DWORD *a4,
        int *a5,
        int *a6,
        const unsigned __int16 **a7)
{
  CBasketActionBar *v11; // rsi
  void *v12; // rax
  int updated; // ebp
  struct DirectUI::Element *v14; // r8
  const unsigned __int16 *v15; // rdi
  int v16; // r9d
  int v17; // ecx
  HWND v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  volatile int *v21; // rdx
  void *v23; // [rsp+20h] [rbp-38h] BYREF
  CBasketActionBar *v24; // [rsp+28h] [rbp-30h]
  __int64 v25; // [rsp+30h] [rbp-28h]
  void *v26; // [rsp+38h] [rbp-20h]

  v25 = -2LL;
  *a1 = 0LL;
  v11 = 0LL;
  v24 = 0LL;
  v12 = operator new(0x398uLL, (const struct std::nothrow_t *)&std::nothrow);
  v23 = v12;
  if ( v12 )
  {
    v26 = v12;
    v11 = CBasketActionBar::CBasketActionBar((CBasketActionBar *)v12);
    v24 = v11;
    v23 = 0LL;
    v14 = *(struct DirectUI::Element **)(a3 + 8);
    v15 = *a7;
    v16 = *a6;
    v17 = *a5;
    v18 = *a2;
    *((_DWORD *)v11 + 60) = *a4;
    *((_DWORD *)v11 + 146) = v17;
    *((_DWORD *)v11 + 147) = v16;
    updated = CBasketActionBar::_SetUpDUITree(v11, v18, v14);
    if ( updated >= 0 )
    {
      if ( !(unsigned __int8)IsInSingleSelectItemMode(*((unsigned int *)v11 + 147)) )
        updated = CBasketActionBar::_InitializeExplorerBrowser(v11);
      if ( updated >= 0 )
      {
        v19 = (*((_BYTE *)v11 + 588) & 0x10) != 0
            ? CBasketActionBar::_InitializeAndSetFolderModeDefaultCommitButtonText(v11)
            : CBasketActionBar::_SetItemModeDefaultCommitButtonText(v11);
        updated = v19;
        if ( v19 >= 0 )
        {
          if ( v15 )
            updated = CBasketActionBar::SetButtonText(v11, v15);
          if ( updated >= 0 )
          {
            updated = CBasketActionBar::_UpdateUIState(v11);
            if ( updated >= 0 )
            {
              *a1 = 0LL;
              if ( InlineIsEqualGUID(
                     &GUID_d2b44764_4a4b_4409_a63e_9c7879071d9b,
                     &GUID_00000000_0000_0000_c000_000000000046) )
              {
                *a1 = v11;
                (*(void (__fastcall **)(CBasketActionBar *))(*(_QWORD *)v11 + 8LL))(v11);
                updated = 0;
              }
              else
              {
                updated = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CUNCBar,Microsoft::WRL::Details::InterfaceList<IBasketActionBar,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITouchViewController,Microsoft::WRL::Details::InterfaceList<IDispatch,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::Nil>>>>>>>>,0,1>::CanCastTo(
                            v11,
                            v20,
                            a1);
                if ( updated >= 0 )
                  (*(void (__fastcall **)(CBasketActionBar *))(*(_QWORD *)*a1 + 8LL))(*a1);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    updated = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v23);
  if ( v11 )
  {
    v24 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnail,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v11,
      v21);
  }
  return (unsigned int)updated;
}
