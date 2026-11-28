/*
 * XREFs of ?OnUnHosted@CAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18034F2D0
 * Callers:
 *     ?OnUnHosted@CDesktopAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18035BC30 (-OnUnHosted@CDesktopAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?CopyAppSpaceToCache@CAppSpaceElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18034EAA8 (-CopyAppSpaceToCache@CAppSpaceElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?ReleaseBitmap@CSharedDimmedVisual@@QEAAXXZ @ 0x18036AD64 (-ReleaseBitmap@CSharedDimmedVisual@@QEAAXXZ.c)
 */

void __fastcall CAppSpaceElement::OnUnHosted(CAppSpaceElement *this, struct DirectUI::Element *a2)
{
  struct ITileRenderingData *v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+3Ch] [rbp-1Ch]
  int v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+44h] [rbp-14h]
  int v11; // [rsp+48h] [rbp-10h]
  int v12; // [rsp+4Ch] [rbp-Ch]

  CSharedDimmedVisual::ReleaseBitmap((CAppSpaceElement *)((char *)this + 484));
  if ( *((_BYTE *)this + 388) && *((_QWORD *)this + 54) )
  {
    v4 = (struct ITileRenderingData *)*((_QWORD *)this + 56);
    v6 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v5 = 0LL;
    v8 = 0xFFFFFF;
    v9 = 0xFFFFFF;
    v7 = 100;
    if ( (int)TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v4, (struct TILE_COMMON_TRAITS *)&v5) >= 0 )
      CAppSpaceElement::CopyAppSpaceToCache(
        this,
        *((struct ITileRenderingData **)this + 56),
        (const struct TILE_COMMON_TRAITS *)&v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
    TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v5);
  }
  DirectUI::Element::OnUnHosted(this, a2);
}
