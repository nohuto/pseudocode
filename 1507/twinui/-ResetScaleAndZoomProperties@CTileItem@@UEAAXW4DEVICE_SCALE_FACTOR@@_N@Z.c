/*
 * XREFs of ?ResetScaleAndZoomProperties@CTileItem@@UEAAXW4DEVICE_SCALE_FACTOR@@_N@Z @ 0x180332510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearAppSpace@CTileItem@@UEAAXXZ @ 0x180331440 (-ClearAppSpace@CTileItem@@UEAAXXZ.c)
 */

void __fastcall CTileItem::ResetScaleAndZoomProperties(CTileItem *this, enum DEVICE_SCALE_FACTOR a2, char a3)
{
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 29) != a2 || *((_BYTE *)this + 144) != a3 )
  {
    *((_DWORD *)this + 29) = a2;
    *((_BYTE *)this + 144) = a3;
    *((_DWORD *)this + 28) &= 0xFFFDFFFB;
    if ( *((_QWORD *)this + 21) )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
      v4 = *((_QWORD *)this + 21);
      *((_QWORD *)this + 21) = 0LL;
      v5 = v4;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
    }
    CTileItem::ClearAppSpace(this);
    *((_BYTE *)this + 360) = 0;
  }
}
