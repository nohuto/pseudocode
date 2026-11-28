/*
 * XREFs of ?SetBitmap@CTileImage@@UEAAJPEAUISharedBitmap@@@Z @ 0x180316300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileImage::SetBitmap(CTileImage *this, struct ISharedBitmap *a2)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(struct ISharedBitmap *, char *))a2->lpVtbl->GetSize)(a2, (char *)this + 80);
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
    return ((__int64 (__fastcall *)(struct ISharedBitmap *, GUID *, char *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
             (char *)this + 72);
  }
  return result;
}
