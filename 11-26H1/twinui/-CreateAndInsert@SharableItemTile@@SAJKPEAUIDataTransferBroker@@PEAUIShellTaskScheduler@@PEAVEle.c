/*
 * XREFs of ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x18030ADD4
 * Callers:
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x180313220 (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800C4518 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x1802F2500 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18030BBF8 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharableItemTile::CreateAndInsert(
        unsigned int a1,
        struct IDataTransferBroker *a2,
        struct IShellTaskScheduler *a3,
        struct DirectUI::Element *a4)
{
  DirectUI::TouchButton *v8; // rax
  DirectUI::TouchButton *v9; // rdi
  int inited; // ebx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(struct IDataTransferBroker *, _QWORD, _DWORD *, LPVOID *); // rax
  _DWORD v16[2]; // [rsp+30h] [rbp-40h] BYREF
  struct DirectUI::Element *v17; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]

  v8 = (DirectUI::TouchButton *)wil::details::heap_allocator::allocate(0x190uLL);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::TouchButton::TouchButton(v8);
    *((_DWORD *)v9 + 92) = 0;
    *(_QWORD *)v9 = &SharableItemTile::`vftable';
    inited = DirectUI::TouchButton::Initialize(v9, 0xBu, a4, 0LL);
    if ( inited < 0 )
      goto LABEL_10;
    v17 = 0LL;
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
               L"SharableItemTile",
               v9,
               a4,
               0LL,
               &v17);
    if ( inited < 0 )
      goto LABEL_10;
    v11 = StrToID(L"eAppIcon");
    Descendent = DirectUI::Element::FindDescendent(v9, v11);
    v16[0] = DirectUI::Element::GetWidth(Descendent);
    v16[1] = DirectUI::Element::GetHeight(Descendent);
    v20 = 0LL;
    v13 = *(_QWORD *)a2;
    *(_OWORD *)pv = 0LL;
    v14 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, _DWORD *, LPVOID *))(v13 + 56);
    v19 = 0LL;
    inited = v14(a2, a1, v16, pv);
    if ( inited < 0 )
      goto LABEL_10;
    inited = SharableItemTile::_InitUI(v9, (struct SHARABLE_ITEM_DISPLAY_INFO *)pv, a3);
    if ( inited >= 0 )
      inited = DirectUI::Element::Add(a4, v9);
    if ( !LODWORD(pv[0]) )
      CoTaskMemFree(pv[1]);
    FreeSharableItemDescriptor((LPVOID *)&v19);
    if ( inited < 0 )
LABEL_10:
      DirectUI::Element::Destroy(v9, 1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
