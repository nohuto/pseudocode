/*
 * XREFs of ?BeginBatch@CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAAXAEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1803A92A4
 * Callers:
 *     ?RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@@Z @ 0x1803A9DB8 (-RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CSwitchThumbnailFactory *DCompThumbnailHelpers::CDCompFactoryBatcher::BeginBatch(
        CSwitchThumbnailFactory **a1,
        CSwitchThumbnailFactory **a2,
        __int64 a3,
        ...)
{
  CSwitchThumbnailFactory *v3; // rbx
  volatile int *v6; // rdx
  CSwitchThumbnailFactory *result; // rax
  CSwitchThumbnailFactory *v8; // rdi
  CSwitchThumbnailFactory *v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, CSwitchThumbnailFactory *);
  v3 = *a2;
  if ( *a1 != *a2 )
  {
    v9 = *a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((CSwitchThumbnailFactory **)va);
    v9 = *a1;
    *a1 = v3;
    Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease((CSwitchThumbnailFactory **)va, v6);
  }
  (*(void (__fastcall **)(CSwitchThumbnailFactory *, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, a3);
  result = a1[1];
  if ( result )
  {
    a1[1] = 0LL;
    v9 = result;
    result = (CSwitchThumbnailFactory *)Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)va);
  }
  v8 = a1[1];
  if ( v8 )
    return (CSwitchThumbnailFactory *)(*(__int64 (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v8 + 24LL))(a1[1]);
  return result;
}
