/*
 * XREFs of ?_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18035FEBC
 * Callers:
 *     ?UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_ZOOM_LEVEL@@PEBUtagSIZE@@@Z @ 0x18035EE1C (-UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVValue@DirectUI@@@Z @ 0x1803242EC (-ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVVa.c)
 *     ?_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderingData@@PEAUISharedBitmap@@@Z @ 0x18035F170 (-_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderin.c)
 *     ?_IsCacheFunctional@CLogoElement@@AEAA_NXZ @ 0x18035FB88 (-_IsCacheFunctional@CLogoElement@@AEAA_NXZ.c)
 *     ?_UpdateAlpha@CLogoElement@@AEAAXXZ @ 0x18035FDF0 (-_UpdateAlpha@CLogoElement@@AEAAXXZ.c)
 */

__int64 __fastcall CLogoElement::_UpdateLogo(
        CLogoElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_METRICS *a3,
        const struct TILE_COMMON_TRAITS *a4)
{
  int *v4; // r15
  int v9; // edi
  int v10; // eax
  bool v11; // bl
  const struct TILE_COMMON_TRAITS *v12; // rdx
  const struct TILE_METRICS *v13; // r8
  struct HGADGET__ *DisplayNode; // rax
  int v15; // eax
  const struct DirectUI::PropertyInfo *v16; // rax
  int v17; // ecx
  unsigned __int8 v19[8]; // [rsp+30h] [rbp-10h] BYREF
  struct ISharedBitmap *v20; // [rsp+38h] [rbp-8h]
  int v21; // [rsp+80h] [rbp+40h] BYREF
  struct ISharedBitmap *v22; // [rsp+88h] [rbp+48h] BYREF

  *((_BYTE *)this + 208) = 0;
  v4 = (int *)((char *)this + 212);
  *((_BYTE *)this + 210) = 0;
  v9 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)a2 + 64LL))(a2, (char *)this + 212);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)a2 + 48LL))(a2, (char *)this + 220);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)a2 + 80LL))(a2, &v21);
      if ( v9 >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
        v10 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, struct ISharedBitmap **))(*(_QWORD *)a2 + 120LL))(
                a2,
                &v22);
        v9 = v10;
        if ( v10 < 0 )
        {
          if ( v10 == -2147483638 )
          {
            if ( (v21 & 4) != 0 )
              *((_BYTE *)this + 208) = 1;
            v9 = 0;
          }
        }
        else
        {
          if ( (v21 & 0x20000) != 0 )
          {
            *((_BYTE *)this + 210) = 1;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 36);
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v22);
            *((_QWORD *)this + 36) = v22;
          }
          else
          {
            v11 = *v4 != 3 && *v4 > 0 && *v4 < 6;
            if ( CLogoElement::_IsCacheFunctional(this) && v11 )
            {
              v9 = CLogoElement::_CopyLogoToCache(this, v12, v13, a2, v22);
              if ( v9 >= 0 )
              {
                *((_BYTE *)this + 208) = 1;
                DisplayNode = DirectUI::Element::GetDisplayNode(this);
                InvalidateGadget(DisplayNode);
              }
            }
            if ( !*((_BYTE *)this + 208) )
            {
              v15 = *((_DWORD *)a3 + 8) - *((_DWORD *)a3 + 6);
              LOBYTE(v13) = -1;
              *(_QWORD *)v19 = 0LL;
              LODWORD(v20) = v15;
              HIDWORD(v20) = *((_DWORD *)a3 + 9) - *((_DWORD *)a3 + 7);
              v9 = BitmapHelpers::ConvertSharedBitmapToGraphicWithAlpha(
                     v22,
                     v20,
                     (struct tagSIZE)v13,
                     (struct DirectUI::Value **)v19);
              if ( v9 >= 0 )
              {
                v16 = DirectUI::Element::ContentProp();
                v9 = DirectUI::Element::SetValue(this, v16, 1, *(struct DirectUI::Value **)v19);
              }
              CValuePtr::Release((DirectUI::Value **)v19);
            }
          }
          CLogoElement::_UpdateAlpha(this);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
        if ( v9 >= 0 )
        {
          v17 = *v4;
          if ( (unsigned int)(*v4 - 2) <= 1 && !*((_DWORD *)this + 54) && *((_DWORD *)a4 + 10) )
          {
            if ( v17 == 2 )
            {
              *((_DWORD *)this + 56) = *((_DWORD *)a4 + 8);
            }
            else if ( v17 == 3 )
            {
              DirectUI::Element::SetBackgroundColor(this, *((_DWORD *)a4 + 8));
            }
          }
          if ( (unsigned int)(*v4 - 4) <= 1 || *((_DWORD *)this + 54) )
            return (unsigned int)DirectUI::Element::SetVisible(this, 1);
        }
      }
    }
  }
  return (unsigned int)v9;
}
