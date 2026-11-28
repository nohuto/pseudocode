/*
 * XREFs of ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x1800AE58C
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AE404 (-RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUI.c)
 *     ?VirtualDesktopCreated@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18038AC90 (-VirtualDesktopCreated@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800411F0 (-GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AC910 (-CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEA.c)
 *     ??4?$ObservableProperty@I@@QEAAAEBIAEBI@Z @ 0x1800AD2D0 (--4-$ObservableProperty@I@@QEAAAEBIAEBI@Z.c)
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x1800AD32C (--4-$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z.c)
 *     ?_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1800AE350 (-_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800AFCE8 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::_AddDesktopItem(
        VirtualDesktopItemCollection *this,
        struct IVirtualDesktop *a2,
        int a3,
        char a4)
{
  VirtualDesktopItemFactory *v4; // rbx
  __int64 (__fastcall *v8)(VirtualDesktopItemFactory *, struct IVirtualDesktop *, const struct _GUID *, void **); // rdi
  int VirtualDesktopItem; // eax
  int v10; // ebx
  __int64 v11; // rax
  VirtualDesktopItemCollection *v12; // rcx
  CVirtualDesktopManager *v13; // rbx
  volatile int *v14; // rdx
  __int64 (__fastcall *v15)(CVirtualDesktopManager *, struct IVirtualDesktop **); // rdi
  int CurrentDesktop; // eax
  __int64 v17; // rax
  volatile int *v18; // rdx
  __int64 v20; // rdx
  struct IVirtualDesktop *v21[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IVirtualDesktopItem *v23; // [rsp+60h] [rbp+30h] BYREF
  struct IVirtualDesktopItem *v24; // [rsp+68h] [rbp+38h] BYREF
  int v25; // [rsp+70h] [rbp+40h] BYREF

  v25 = a3;
  v4 = (VirtualDesktopItemFactory *)*((_QWORD *)this + 19);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v8 = *(__int64 (__fastcall **)(VirtualDesktopItemFactory *, struct IVirtualDesktop *, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL);
  if ( v8 == VirtualDesktopItemFactory::CreateVirtualDesktopItem )
    VirtualDesktopItem = VirtualDesktopItemFactory::CreateVirtualDesktopItem(
                           v4,
                           a2,
                           &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                           (void **)&v24);
  else
    VirtualDesktopItem = v8(v4, a2, &GUID_8335a836_e567_41a4_8778_62f004524ceb, (void **)&v24);
  v10 = VirtualDesktopItem;
  if ( VirtualDesktopItem < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      (const char *)(unsigned int)VirtualDesktopItem);
    goto LABEL_9;
  }
  v11 = (*(__int64 (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)v24 + 48LL))(v24);
  ObservableProperty<unsigned int>::operator=(v11, &v25);
  VirtualDesktopItemCollection::_SetTitle(v12, v24);
  v21[0] = 0LL;
  v13 = (CVirtualDesktopManager *)*((_QWORD *)this + 20);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v21, v14);
  v15 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop **))(*(_QWORD *)v13 + 48LL);
  if ( v15 == CVirtualDesktopManager::GetCurrentDesktop )
    CurrentDesktop = CVirtualDesktopManager::GetCurrentDesktop(v13, v21);
  else
    CurrentDesktop = v15(v13, v21);
  v10 = CurrentDesktop;
  if ( CurrentDesktop < 0 )
  {
    v20 = 84LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  LOBYTE(v23) = (unsigned int)SHIsSameObject(v21[0], a2) != 0;
  v17 = (*(__int64 (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)v24 + 56LL))(v24);
  ObservableProperty<bool>::operator=(v17, &v23);
  v23 = v24;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v23);
  v10 = ObservableObjectArray::_AddItem(this, &v23, a4 != 0 ? 2 : 0);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  if ( v10 < 0 )
  {
    v20 = 87LL;
    goto LABEL_15;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v21, v18);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return (unsigned int)v10;
}
