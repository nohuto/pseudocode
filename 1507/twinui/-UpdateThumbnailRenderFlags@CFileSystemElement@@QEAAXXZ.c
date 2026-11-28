/*
 * XREFs of ?UpdateThumbnailRenderFlags@CFileSystemElement@@QEAAXXZ @ 0x1803674A0
 * Callers:
 *     _lambda_3322c300c52a74f42647e301082e8d93_::operator() @ 0x180364BA0 (_lambda_3322c300c52a74f42647e301082e8d93_--operator().c)
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 */

void __fastcall CFileSystemElement::UpdateThumbnailRenderFlags(CFileSystemElement *this)
{
  __int64 v2; // r14
  unsigned int v3; // esi
  __int64 v4; // r14
  DirectUI::Element *v5; // rcx
  struct HGADGET__ *DisplayNode; // rax
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-38h] BYREF
  ULONG pulRet; // [rsp+70h] [rbp+8h] BYREF
  char v9; // [rsp+78h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 68) || *((_QWORD *)this + 94) )
  {
    v2 = *((_QWORD *)this + 93);
    if ( v2 )
    {
      v3 = *((_DWORD *)this + 218);
      memset(&propvarIn, 0, sizeof(propvarIn));
      if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, PROPVARIANT *, char *))(*(_QWORD *)v2 + 24LL))(
             v2,
             0LL,
             &PKEY_SFGAOFlags,
             &propvarIn,
             &v9) >= 0
        && PropVariantToUInt32(&propvarIn, &pulRet) >= 0
        && (pulRet & 0x8000) != 0 )
      {
        v3 |= 4u;
      }
      v4 = *((_QWORD *)this + 94);
      if ( v4 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 40LL))(*((_QWORD *)this + 94), v3);
      v5 = (DirectUI::Element *)*((_QWORD *)this + 68);
      if ( v5 )
        DirectUI::Element::SetVisible(v5, (unsigned __int8)(v3 & 4) >> 2);
      if ( (v3 & 4) != 0 )
      {
        if ( *((_QWORD *)this + 56) )
        {
          *((_DWORD *)this + 209) &= ~8u;
          DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 56));
          DUI_SetGadgetOpacity(DisplayNode, 0xFFu);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
}
