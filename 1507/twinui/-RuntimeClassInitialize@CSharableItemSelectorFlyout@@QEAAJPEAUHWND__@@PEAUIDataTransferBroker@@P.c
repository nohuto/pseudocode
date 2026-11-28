/*
 * XREFs of ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1804920D0
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18048DA64 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::RuntimeClassInitialize(
        CSharableItemSelectorFlyout *this,
        HWND a2,
        struct IDataTransferBroker *a3,
        struct IShellTaskScheduler *a4,
        struct ISharableItemSelectorFlyoutCallback *a5)
{
  struct ISharableItemSelectorFlyoutCallback *v7; // rdi
  unsigned int v8; // esi
  __int64 v9; // rbx
  struct IShellTaskScheduler *v11; // [rsp+40h] [rbp+8h] BYREF

  *((_QWORD *)this + 3) = a2;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 4, (__int64)a3);
  if ( *((struct IShellTaskScheduler **)this + 5) != a4 )
  {
    v11 = a4;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
    v11 = (struct IShellTaskScheduler *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  }
  v7 = a5;
  v8 = 0;
  if ( *((struct ISharableItemSelectorFlyoutCallback **)this + 6) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)a5 + 8LL))(a5);
    v9 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = v7;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !*((_QWORD *)this + 3) || !*((_QWORD *)this + 4) || !*((_QWORD *)this + 5) || !*((_QWORD *)this + 6) )
    return (unsigned int)-2147024809;
  return v8;
}
