/*
 * XREFs of ?RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803A3EC0
 * Callers:
 *     ??$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollButtonContainer@@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1803A3858 (--$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonC.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800ABBA4 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVCVirtualDesktopItemElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@AEAPEAVCVirtualDesktopItemElement@@@Z @ 0x18039B7C0 (--$MakeAndInitialize@V-$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVC.c)
 *     ?CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A030C (-CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakR.c)
 */

__int64 __fastcall CScrollButtonContainer::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        int a3,
        volatile int *a4,
        __int64 a5,
        CSwitchThumbnailFactory *a6)
{
  __int64 v7; // rax
  CSwitchThumbnailFactory *v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  volatile int **v14; // rdi
  int v15; // eax
  volatile int *v16; // rbx
  volatile int *v17; // rdx
  int v18; // ecx
  __int16 v19; // bp
  int v20; // edi
  __int64 v21; // r13
  int Instance; // eax
  volatile int *v23; // rdx
  unsigned int v24; // edi
  __int64 v25; // rdx
  __int16 v26; // bp
  int v27; // edi
  __int64 v28; // [rsp+38h] [rbp-40h]
  __int64 v29; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v31; // [rsp+80h] [rbp+8h] BYREF

  *(_OWORD *)(a1 + 232) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 248) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 264) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 280) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 296) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 312) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 328) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(a1 + 376) = *(_OWORD *)(a2 + 144);
  v7 = *(_QWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 224) = a3;
  *(_QWORD *)(a1 + 392) = v7;
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((volatile int **)(a1 + 416), a4);
  v31 = 0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  v8 = a6;
  v9 = (*(__int64 (__fastcall **)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *, __int64))(*(_QWORD *)a6 + 104LL))(
         a6,
         0LL,
         v31,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         a1 + 80);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 57LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      (const char *)v11);
    return v10;
  }
  v14 = (volatile int **)(a1 + 424);
  v31 = a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 424));
  v15 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CVirtualDesktopItemElement>,WeakReference::CWeakReference<CVirtualDesktopItemElement>,CVirtualDesktopItemElement * &>(
          (_QWORD *)(a1 + 424),
          &v31);
  v10 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v15);
    v11 = v10;
    v12 = 58LL;
    goto LABEL_3;
  }
  v16 = *v14;
  v31 = (__int64)*v14;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v31);
  v18 = *(_DWORD *)(a1 + 224) & 1;
  v19 = -6293;
  v20 = v18 != 0 ? 2 : 0;
  if ( !v18 )
    v19 = -6386;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)(a1 + 400), v17);
  v21 = a5;
  Instance = CGlyphButtonElement_CreateInstance(
               v19,
               1,
               (_OWORD *)(a1 + 272),
               v20 + 13018,
               v16,
               a5,
               v8,
               v28,
               (CGlyphButtonElement *)(a1 + 400));
  v24 = Instance;
  if ( Instance >= 0 )
  {
    v26 = -6292;
    v27 = (*(_DWORD *)(a1 + 224) & 1) != 0 ? 2 : 0;
    if ( (*(_DWORD *)(a1 + 224) & 1) == 0 )
      v26 = -6387;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)(a1 + 408), v23);
    Instance = CGlyphButtonElement_CreateInstance(
                 v26,
                 1,
                 (_OWORD *)(a1 + 272),
                 v27 + 13019,
                 v16,
                 v21,
                 a6,
                 v29,
                 (CGlyphButtonElement *)(a1 + 408));
    v24 = Instance;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, *(_QWORD *)(a1 + 400));
      v24 = Instance;
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, *(_QWORD *)(a1 + 408));
        v24 = Instance;
        if ( Instance >= 0 )
        {
          v24 = 0;
          goto LABEL_20;
        }
        v25 = 88LL;
      }
      else
      {
        v25 = 87LL;
      }
    }
    else
    {
      v25 = 85LL;
    }
  }
  else
  {
    v25 = 75LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v25,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
    (const char *)(unsigned int)Instance);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  return v24;
}
