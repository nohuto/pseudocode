/*
 * XREFs of ?_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z @ 0x1802E9E34
 * Callers:
 *     ?EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E6604 (-EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z.c)
 *     ?OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E77B0 (-OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetDesiredSize@CGridGroup@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1802E7D10 (-SetDesiredSize@CGridGroup@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?SetShowingNewGroupIndicatorAfterGroup@CGridGroup@@QEAAX_NI@Z @ 0x1802E81DC (-SetShowingNewGroupIndicatorAfterGroup@CGridGroup@@QEAAX_NI@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988 (-GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_CalculateEditBoxContainerSize@CGridGroup@@AEBAJAEBUCRect@Geometry@@00PEBU23@_NPEAUCSize@3@PEAU23@@Z @ 0x1802E873C (-_CalculateEditBoxContainerSize@CGridGroup@@AEBAJAEBUCRect@Geometry@@00PEBU23@_NPEAUCSize@3@PEAU.c)
 *     ?_CalculateEditBoxHorizontalBounds@CGridGroup@@AEAAJ_N0AEBUCRect@Geometry@@1PEAJ2@Z @ 0x1802E8800 (-_CalculateEditBoxHorizontalBounds@CGridGroup@@AEAAJ_N0AEBUCRect@Geometry@@1PEAJ2@Z.c)
 *     ?_CalculateEditBoxVerticalBounds@CGridGroup@@AEBAJPEAJ0@Z @ 0x1802E8BCC (-_CalculateEditBoxVerticalBounds@CGridGroup@@AEBAJPEAJ0@Z.c)
 *     ?_SecondTowerIsLastAndOnlyContainsRearrangingTile@CGridGroup@@AEBA_NXZ @ 0x1802E95C0 (-_SecondTowerIsLastAndOnlyContainsRearrangingTile@CGridGroup@@AEBA_NXZ.c)
 */

void __fastcall CGridGroup::_UpdateEditBoxSize(CGridGroup *this, const struct Geometry::CRect *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  bool v6; // r14
  char IsLastAndOnlyContainsRearrangingTile; // r15
  __int64 v8; // r9
  DirectUI::Element *GroupHeaderContainer; // rax
  __int64 v10; // [rsp+48h] [rbp-29h] BYREF
  int v11[4]; // [rsp+50h] [rbp-21h] BYREF
  __int128 v12; // [rsp+60h] [rbp-11h] BYREF
  DirectUI::Element *v13; // [rsp+70h] [rbp-1h]
  unsigned int v14; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v15[2]; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v16[2]; // [rsp+90h] [rbp+1Fh] BYREF

  if ( *((_QWORD *)this + 52) )
  {
    if ( *((_QWORD *)this + 54) )
    {
      v4 = *((_QWORD *)this + 41);
      v15[0] = 0LL;
      v15[1] = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v4 + 112LL))(
             v4,
             *((_QWORD *)this + 30),
             0LL,
             0LL,
             v15) >= 0 )
      {
        v5 = *((_QWORD *)this + 41);
        v16[0] = 0LL;
        v6 = 0;
        v16[1] = 0LL;
        IsLastAndOnlyContainsRearrangingTile = 0;
        *(_OWORD *)v11 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD *))(*(_QWORD *)v5 + 112LL))(
               v5,
               *((_QWORD *)this + 30),
               1LL,
               0LL,
               v16) >= 0 )
        {
          v6 = 1;
          IsLastAndOnlyContainsRearrangingTile = CGridGroup::_SecondTowerIsLastAndOnlyContainsRearrangingTile(this);
          if ( IsLastAndOnlyContainsRearrangingTile )
            v6 = *((_BYTE *)this + 588) == 0;
        }
        CGridGroup::_CalculateEditBoxHorizontalBounds(
          this,
          v6,
          IsLastAndOnlyContainsRearrangingTile,
          (const struct Geometry::CRect *)v15,
          (const struct Geometry::CRect *)v16,
          v11,
          &v11[2]);
        CGridGroup::_CalculateEditBoxVerticalBounds(this, &v11[1], &v11[3], v8);
        v10 = 0LL;
        v12 = 0LL;
        CGridGroup::_CalculateEditBoxContainerSize(
          this,
          (const struct Geometry::CRect *)v11,
          (const struct Geometry::CRect *)v15,
          (const struct Geometry::CRect *)v16,
          a2,
          v6,
          (struct Geometry::CSize *)&v10,
          (struct Geometry::CRect *)&v12);
        v13 = this;
        v14 = 0;
        DirectUI::Element::StartDefer(this, &v14);
        GroupHeaderContainer = CGridGroup::GetGroupHeaderContainer(this);
        DirectUI::Element::SetHeight(GroupHeaderContainer, HIDWORD(v10));
        DirectUI::Element::SetPadding(*((DirectUI::Element **)this + 54), v12, DWORD1(v12), DWORD2(v12), HIDWORD(v12));
        DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 54), v10);
        DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 54), HIDWORD(v10));
        DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 52), v11[2] - v11[0]);
        if ( v14 )
          DirectUI::Element::EndDefer(v13, v14);
      }
    }
  }
}
