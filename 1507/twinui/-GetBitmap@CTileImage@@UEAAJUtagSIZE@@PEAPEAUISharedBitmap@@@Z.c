/*
 * XREFs of ?GetBitmap@CTileImage@@UEAAJUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x180315DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CropAndScaleBitmap@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAU2@@Z @ 0x18032444C (-CropAndScaleBitmap@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CTileImage::GetBitmap(CTileImage *this, struct tagSIZE a2, struct ISharedBitmap **a3)
{
  BitmapHelpers **v3; // rdi
  int v6; // ebx
  struct ISharedBitmap **v7; // r9
  struct tagSIZE v9; // [rsp+40h] [rbp+8h] BYREF
  struct ISharedBitmap *v10; // [rsp+48h] [rbp+10h]

  v10 = (struct ISharedBitmap *)a2;
  *a3 = 0LL;
  v3 = (BitmapHelpers **)((char *)this + 80);
  v6 = -2147467259;
  if ( *((_QWORD *)this + 10) )
  {
    if ( a2.cx <= 0 || a2.cy <= 0 || a2 == *((_QWORD *)this + 11) )
    {
      v6 = 0;
    }
    else
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
      v6 = BitmapHelpers::CropAndScaleBitmap(*v3, v10, (struct tagSIZE)&v9, v7);
      if ( v6 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v3);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
        v6 = 0;
        *v3 = (BitmapHelpers *)v9;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
      a2 = (struct tagSIZE)v10;
    }
    if ( v6 >= 0 )
    {
      *((struct tagSIZE *)this + 11) = a2;
      return (unsigned int)(**(__int64 (__fastcall ***)(BitmapHelpers *, GUID *, struct ISharedBitmap **))*v3)(
                             *v3,
                             &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
                             a3);
    }
  }
  return (unsigned int)v6;
}
