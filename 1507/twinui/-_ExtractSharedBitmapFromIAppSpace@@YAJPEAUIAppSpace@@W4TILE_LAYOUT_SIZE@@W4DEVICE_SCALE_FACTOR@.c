/*
 * XREFs of ?_ExtractSharedBitmapFromIAppSpace@@YAJPEAUIAppSpace@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@PEAUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x18032FC30
 * Callers:
 *     ?OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@Z @ 0x18032E170 (-OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetScaledAppSpaceSize@@YA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180343AB8 (-GetScaledAppSpaceSize@@YA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall _ExtractSharedBitmapFromIAppSpace(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r15
  int v10; // edi
  __int64 ScaledAppSpaceSize; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+58h] BYREF

  v5 = a5;
  *a4 = 0LL;
  *v5 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a1 + 56LL))(a1, &a5);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, 0LL, &v16);
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      ScaledAppSpaceSize = GetScaledAppSpaceSize(a2, a3);
      v12 = v16;
      v13 = ScaledAppSpaceSize;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v13, &v15);
      if ( v10 >= 0 )
      {
        *a4 = v13;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
        *v5 = v15;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  return (unsigned int)v10;
}
