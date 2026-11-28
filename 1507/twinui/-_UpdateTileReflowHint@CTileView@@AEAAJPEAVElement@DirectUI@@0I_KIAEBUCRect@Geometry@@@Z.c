/*
 * XREFs of ?_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z @ 0x1802DB62C
 * Callers:
 *     ?UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z @ 0x1802D2E20 (-UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z.c)
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ??$Clamp@H@@YAHAEBH00@Z @ 0x1801203D4 (--$Clamp@H@@YAHAEBH00@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_IsInEditModeWithFlags@CTileView@@AEBA_NW4EDIT_MODE_FLAGS@@@Z @ 0x1802D6080 (-_IsInEditModeWithFlags@CTileView@@AEBA_NW4EDIT_MODE_FLAGS@@@Z.c)
 *     ?CalculateScaleOriginForTile@CGridCustomScaling@@QEBAJIPEAUCPointFloat@Geometry@@@Z @ 0x1802DE778 (-CalculateScaleOriginForTile@CGridCustomScaling@@QEBAJIPEAUCPointFloat@Geometry@@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 */

__int64 __fastcall CTileView::_UpdateTileReflowHint(
        CTileView *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned int a6,
        const struct Geometry::CRect *a7)
{
  __int64 *v9; // rdi
  __int64 v11; // rax
  int v12; // eax
  int v13; // r15d
  bool v14; // zf
  int Item; // eax
  int v16; // ebx
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Element *AncestorElement; // rdi
  struct DirectUI::Element *v19; // rbx
  struct DirectUI::Element *v20; // rax
  int v21; // eax
  int v22; // ebx
  unsigned int v23; // ecx
  __int64 v24; // rdi
  int v25; // r14d
  __int64 v26; // rsi
  bool v28; // [rsp+30h] [rbp-D0h]
  _BYTE v29[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Element *v32; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct DirectUI::Element *v34[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v35; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v36; // [rsp+88h] [rbp-78h]
  struct DirectUI::Element *v37[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v40; // [rsp+B4h] [rbp-4Ch]
  int v41; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+D4h] [rbp-2Ch]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  int v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E4h] [rbp-1Ch]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  __int128 v51; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v52; // [rsp+100h] [rbp+0h] BYREF
  __int128 v53; // [rsp+110h] [rbp+10h] BYREF
  __int128 v54; // [rsp+120h] [rbp+20h] BYREF

  v34[0] = 0LL;
  v34[1] = 0LL;
  v9 = (__int64 *)*((_QWORD *)this + 31);
  v35 = 0uLL;
  v41 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v48 = 0;
  v50 = 0LL;
  v51 = 0LL;
  v45 = 1;
  v46 = -1;
  v47 = -1;
  v49 = 1;
  v11 = *v9;
  v36 = a4;
  LODWORD(v32) = a4;
  v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, int *, __int128 *, _QWORD))(v11 + 32))(
          v9,
          a4,
          1LL,
          &v41,
          &v51,
          0LL);
  v31 = 0;
  v13 = v12;
  v33[0] = 0;
  v33[1] = 0;
  v39 = 0;
  v40 = 0;
  if ( v12 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, int *))(**((_QWORD **)this + 31) + 120LL))(
            *((_QWORD *)this + 31),
            v33,
            &v39);
    if ( v13 >= 0 )
    {
      HIDWORD(v34[0]) = *((_DWORD *)this + 158) == 3 ? (int)v51 % v33[0] : v51;
      v14 = *((_BYTE *)this + 1362) == 0;
      LODWORD(v34[0]) = DWORD1(v51);
      *(_QWORD *)&v35 = *(_QWORD *)a7;
      v34[1] = a3;
      if ( !v14 )
        v13 = CGridCustomScaling::CalculateScaleOriginForTile(
                (CTileView *)((char *)this + 1184),
                v36,
                (struct Geometry::CPointFloat *)((char *)&v35 + 8));
    }
  }
  v37[0] = 0LL;
  v37[1] = 0LL;
  v38 = 0uLL;
  if ( v13 >= 0 )
  {
    v30 = 0LL;
    Item = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (char *)this + 592,
             &v32,
             &v30);
    v13 = Item;
    if ( Item < 0 )
    {
      if ( Item != -2147319765 )
        goto LABEL_32;
      v13 = 0;
    }
    else
    {
      v16 = HIDWORD(v30);
      LODWORD(v32) = 0;
      v31 = (int)abs32(v51 - HIDWORD(v30)) / v33[0] - 1;
      v31 = Clamp<int>((unsigned int *)&v31, (unsigned int *)&v32, (unsigned int *)&v31);
      if ( DirectUI::Element::GetParent(a2) )
      {
        if ( *((_DWORD *)this + 158) == 3 )
          HIDWORD(v37[0]) = v16 % v33[0];
        else
          HIDWORD(v37[0]) = v16;
        LODWORD(v37[0]) = v30;
        v37[1] = DirectUI::Element::GetParent(a2);
        if ( v37[1] != v34[1] && (DirectUI::Element::GetAnimation(a2) & 0x1000) != 0 )
          DUIStopPVLAnimation(a2, 1LL);
        v52 = 0LL;
        DisplayNode = DirectUI::Element::GetDisplayNode(a2);
        if ( (unsigned int)GetGadgetRect(DisplayNode, &v52, 8LL) )
        {
          if ( v37[1] == v34[1] )
          {
            v23 = v52;
          }
          else
          {
            AncestorElement = _FindAncestorElement(v37[1], CGridTower::s_pClassInfo);
            v19 = _FindAncestorElement(v34[1], CGridTower::s_pClassInfo);
            v30 = (unsigned __int64)v19;
            v20 = _FindAncestorElement(v34[1], CGridGroup::s_pClassInfo);
            v32 = v20;
            v54 = 0LL;
            v53 = 0LL;
            if ( AncestorElement
              && v19
              && v20
              && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 31) + 112LL))(
                   *((_QWORD *)this + 31),
                   *((_QWORD *)v20 + 30),
                   *((unsigned int *)AncestorElement + 64),
                   0LL,
                   &v54) >= 0
              && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 31) + 112LL))(
                   *((_QWORD *)this + 31),
                   *((_QWORD *)v32 + 30),
                   *(unsigned int *)(v30 + 256),
                   0LL,
                   &v53) >= 0 )
            {
              v21 = v53 - v54;
            }
            else
            {
              v22 = DirectUI::Element::GetX(v37[1]);
              v21 = DirectUI::Element::GetX(v34[1]) - v22;
            }
            v23 = v52 - v21;
          }
          v30 = __PAIR64__(DWORD1(v52), v23);
          *(_QWORD *)&v38 = __PAIR64__(DWORD1(v52), v23);
        }
        goto LABEL_32;
      }
    }
    v38 = v35;
    *(_OWORD *)v37 = *(_OWORD *)v34;
LABEL_32:
    if ( v13 >= 0 )
    {
      if ( v44 == 3 && SLODWORD(v34[0]) / 2 == SLODWORD(v37[0]) / 2 )
      {
        *(_OWORD *)v37 = *(_OWORD *)v34;
        v38 = v35;
      }
      v24 = *((_QWORD *)this + 25);
      v25 = -1;
      if ( *((_QWORD *)this + 23) == v24 )
      {
        (*(void (__fastcall **)(_QWORD, unsigned __int64 *, struct DirectUI::Element **, _BYTE *))(*(_QWORD *)v24 + 96LL))(
          *((_QWORD *)this + 25),
          &v30,
          &v32,
          v29);
        if ( (_DWORD)v32 )
        {
          if ( (_DWORD)v32 == 3 || !v29[0] )
            v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 31) + 472LL))(
                    *((_QWORD *)this + 31),
                    (unsigned int)v30,
                    v36);
        }
      }
      v26 = element_interface_cast<IGridElement>((__int64)a2);
      if ( v26 )
      {
        v28 = (unsigned __int8)CTileView::_IsInEditModeWithFlags((__int64)this) == 0;
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **, struct DirectUI::Element **, _QWORD, int, int, bool))(*(_QWORD *)v26 + 112LL))(
                               v26,
                               v37,
                               v34,
                               v40,
                               v31,
                               v25,
                               v28);
      }
    }
  }
  return (unsigned int)v13;
}
