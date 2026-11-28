/*
 * XREFs of ?_UpdateFocusRectElements@CGridGroup@@AEAAXXZ @ 0x1802EA070
 * Callers:
 *     ?NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z @ 0x1802E7158 (-NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z.c)
 *     ?OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E72E0 (-OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E77B0 (-OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988 (-GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8 (-SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 */

void __fastcall CGridGroup::_UpdateFocusRectElements(CGridGroup *this)
{
  int v2; // r14d
  unsigned int Height; // edi
  unsigned int Width; // ebx
  DirectUI::Element *GroupHeaderContainer; // rax
  int v6; // eax
  const struct Geometry::CRect *v7; // r8
  bool v8; // zf
  __int64 v9; // rdi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  struct HGADGET__ *DisplayNode; // rax
  DuiExtensions *v13; // rcx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  struct HGADGET__ *v16; // rax
  DuiExtensions *v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-18h]
  __int128 v20; // [rsp+30h] [rbp-10h] BYREF

  v2 = MulDiv(4, *((_DWORD *)this + 138), 100);
  Height = DirectUI::Element::GetHeight(this);
  LODWORD(v18) = 0;
  Width = DirectUI::Element::GetWidth(this);
  GroupHeaderContainer = CGridGroup::GetGroupHeaderContainer(this);
  v6 = DirectUI::Element::GetHeight(GroupHeaderContainer);
  v19 = __PAIR64__(Height, Width);
  v8 = *((_DWORD *)this + 149) == 0;
  HIDWORD(v18) = v6 - v2;
  if ( !v8 )
  {
    v9 = *((_QWORD *)this + 42);
    v20 = 0LL;
    LOBYTE(v7) = 1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const struct Geometry::CRect *, __int128 *, __int64, unsigned __int64))(*(_QWORD *)v9 + 592LL))(
           v9,
           *((_QWORD *)this + 30),
           v7,
           &v20,
           v18,
           v19) >= 0 )
    {
      LODWORD(v18) = (int)(float)(*(float *)&v20 + 0.5);
      LODWORD(v19) = (int)(float)(*((float *)&v20 + 2) + 0.5);
      v7 = (const struct Geometry::CRect *)(unsigned int)((int)(float)(*((float *)&v20 + 1) + 0.5) - v2);
      HIDWORD(v18) = (int)(float)(*((float *)&v20 + 1) + 0.5) - v2;
      HIDWORD(v19) = (int)(float)(*((float *)&v20 + 3) + 0.5);
    }
  }
  if ( !*((_QWORD *)this + 46) )
  {
    v10 = StrToID(L"GroupHoverFocusVisual");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 360, Descendent);
    if ( *((_QWORD *)this + 46) )
    {
      if ( DirectUI::Element::IsHosted(this) )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 46));
        AddLayeredRef(DisplayNode);
      }
    }
  }
  v13 = (DuiExtensions *)*((_QWORD *)this + 46);
  if ( v13 )
    DuiExtensions::SetElementBounds(v13, (struct DirectUI::Element *)&v18, v7);
  if ( !*((_QWORD *)this + 44) )
  {
    v14 = StrToID(L"GroupFocusRect");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 344, v15);
    if ( *((_QWORD *)this + 44) )
    {
      if ( DirectUI::Element::IsHosted(this) )
      {
        v16 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 44));
        AddLayeredRef(v16);
      }
    }
  }
  v17 = (DuiExtensions *)*((_QWORD *)this + 44);
  if ( v17 )
    DuiExtensions::SetElementBounds(v17, (struct DirectUI::Element *)&v18, v7);
}
