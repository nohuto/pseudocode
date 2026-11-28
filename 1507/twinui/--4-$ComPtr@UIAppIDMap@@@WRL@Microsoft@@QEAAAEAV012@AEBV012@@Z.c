/*
 * XREFs of ??4?$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180593248
 * Callers:
 *     ?Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z @ 0x180594660 (-Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IAppIDMap>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  volatile int *v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v6 = *a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
    v6 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease(&v6, v4);
  }
  return a1;
}
