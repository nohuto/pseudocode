/*
 * XREFs of ?SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z @ 0x18035BCE0
 * Callers:
 *     ?OnLoadFailure@CImageLoadCallback@@UEAAJJ@Z @ 0x18035BB30 (-OnLoadFailure@CImageLoadCallback@@UEAAJJ@Z.c)
 *     ?OnLoadSuccess@CImageLoadCallback@@UEAAJPEAUISharedBitmap@@H@Z @ 0x18035BB60 (-OnLoadSuccess@CImageLoadCallback@@UEAAJPEAUISharedBitmap@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?_GetCachedBitmapAsGraphic@CDesktopAppSpaceElement@@AEAAJPEAPEAVValue@DirectUI@@@Z @ 0x18035C15C (-_GetCachedBitmapAsGraphic@CDesktopAppSpaceElement@@AEAAJPEAPEAVValue@DirectUI@@@Z.c)
 *     ?_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z @ 0x18035C830 (-_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::SetImage(CDesktopAppSpaceElement *this, struct ISharedBitmap *a2, char a3)
{
  int updated; // edi
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v7; // rsi
  int CachedBitmapAsGraphic; // r15d
  const struct DirectUI::PropertyInfo *v9; // rax
  struct ITileRenderingData *v10; // rcx
  const struct DirectUI::PropertyInfo *v11; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v13; // rax
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+4Ch] [rbp-14h]
  int v19; // [rsp+50h] [rbp-10h]
  int v20; // [rsp+54h] [rbp-Ch]
  int v21; // [rsp+58h] [rbp-8h]
  int v22; // [rsp+5Ch] [rbp-4h]
  struct DirectUI::Value *v23; // [rsp+90h] [rbp+30h] BYREF
  DirectUI::Value *v24; // [rsp+98h] [rbp+38h] BYREF

  updated = 0;
  if ( a2 )
  {
    Graphic = DirectUI::Value::CreateGraphic(a2, 2u, 0xFFu);
    v24 = 0LL;
    v7 = Graphic;
    CValuePtr::Release(&v24);
    v24 = v7;
    if ( v7 )
    {
      v23 = 0LL;
      CachedBitmapAsGraphic = CDesktopAppSpaceElement::_GetCachedBitmapAsGraphic(this, &v23);
      v9 = DirectUI::Element::ContentProp();
      DirectUI::Element::SetValue(this, v9, 1, v7);
      v10 = (struct ITileRenderingData *)*((_QWORD *)this + 63);
      if ( v10 && !a3 )
      {
        v16 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v15 = 0LL;
        v18 = 0xFFFFFF;
        v19 = 0xFFFFFF;
        v17 = 100;
        if ( (int)TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v10, (LPVOID *)&v15) >= 0 )
        {
          updated = CAppSpaceElement::_CopyToCaches(
                      this,
                      *((struct ITileRenderingData **)this + 63),
                      (const struct TILE_COMMON_TRAITS *)&v15,
                      0LL,
                      0);
          if ( updated >= 0 )
          {
            v11 = DirectUI::Element::ContentProp();
            DirectUI::Element::RemoveLocalValue(this, v11);
          }
        }
        TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v15);
      }
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      InvalidateGadget(DisplayNode);
      if ( CachedBitmapAsGraphic >= 0 && v23 )
        updated = CDesktopAppSpaceElement::_TriggerUpdateAnimation(
                    this,
                    (const struct CValuePtr *)&v24,
                    (const struct CValuePtr *)&v23);
      CValuePtr::Release(&v23);
    }
    CValuePtr::Release(&v24);
  }
  v13 = *((_QWORD *)this + 64);
  if ( v13 )
  {
    *(_QWORD *)(v13 + 16) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  }
  return (unsigned int)updated;
}
