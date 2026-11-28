/*
 * XREFs of ?_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z @ 0x1802D4A6C
 * Callers:
 *     ?UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z @ 0x1802D2E20 (-UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z.c)
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z @ 0x180148A90 (-SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E6604 (-EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z.c)
 *     ?GetElementBounds@DuiExtensions@@YA?AUCRect@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802F3F34 (-GetElementBounds@DuiExtensions@@YA-AUCRect@Geometry@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8 (-SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CTileView::_EnsureTowerUpdated(
        CTileView *this,
        unsigned int a2,
        struct CGridGroup *a3,
        struct CGridTower **a4)
{
  int v8; // esi
  __int64 v9; // rsi
  __int64 v10; // rbx
  DuiExtensions *v11; // r14
  Geometry::CRect *ElementBounds; // rax
  const struct Geometry::CRect *v13; // r8
  __int64 v14; // rdi
  int v15; // edi
  unsigned int v16; // ebx
  struct HGADGET__ *DisplayNode; // rax
  __int64 *v18; // r12
  unsigned int v19; // esi
  __int64 v20; // rbx
  __int64 Width; // rdi
  DuiExtensions *v23[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v24; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = CGridGroup::EnsureTower(a3, a2, v23);
  if ( v8 >= 0 )
  {
    v9 = *((_QWORD *)this + 31);
    v10 = *((_QWORD *)a3 + 30);
    v24 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v9 + 112LL))(
           v9,
           v10,
           a2,
           0LL,
           &v24);
    if ( v8 >= 0 )
    {
      v11 = v23[0];
      ElementBounds = (Geometry::CRect *)DuiExtensions::GetElementBounds(v23, v23[0]);
      if ( Geometry::CRect::IsEmpty(ElementBounds) )
      {
        v8 = DuiExtensions::SetElementBounds(v11, (struct DirectUI::Element *)&v24, v13);
        if ( v8 >= 0 )
        {
          v14 = *((_QWORD *)this + 29);
          if ( v14 )
            (*(void (__fastcall **)(_QWORD, DuiExtensions *))(*(_QWORD *)v14 + 128LL))(*((_QWORD *)this + 29), v11);
        }
        v15 = HIDWORD(v24) - DWORD1(v24);
        v16 = DWORD2(v24) - v24;
        DisplayNode = DirectUI::Element::GetDisplayNode(v11);
        SetGadgetRect(DisplayNode, (unsigned int)v24, DWORD1(v24), v16, v15, 11);
      }
      else
      {
        v18 = (__int64 *)*((_QWORD *)this + 29);
        if ( v18 )
        {
          v19 = DWORD2(v24) - v24;
          v20 = *v18;
          Width = (unsigned int)DirectUI::Element::GetWidth(v11);
          (*(void (__fastcall **)(__int64 *, DuiExtensions *, __int64, _QWORD))(v20 + 88))(v18, v11, Width, v19);
          v8 = (*(__int64 (__fastcall **)(_QWORD, DuiExtensions *, __int128 *))(**((_QWORD **)this + 29) + 56LL))(
                 *((_QWORD *)this + 29),
                 v11,
                 &v24);
        }
      }
      if ( v8 >= 0 )
      {
        CFakeTileHost::SetLayout((DuiExtensions *)((char *)v11 + 192), *((struct IGridLayout **)this + 31));
        *a4 = v11;
      }
    }
  }
  return (unsigned int)v8;
}
