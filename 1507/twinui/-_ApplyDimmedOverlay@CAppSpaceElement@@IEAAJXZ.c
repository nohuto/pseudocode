/*
 * XREFs of ?_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x1803503FC
 * Callers:
 *     ?OnStartAnimating@CAppSpaceElement@@QEAAJW4TILE_DYNAMIC_MODE@@W4TILE_POSITION@@_N@Z @ 0x18034F160 (-OnStartAnimating@CAppSpaceElement@@QEAAJW4TILE_DYNAMIC_MODE@@W4TILE_POSITION@@_N@Z.c)
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 *     ?UseDimmedVisual@CAppSpaceElement@@UEAAX_N@Z @ 0x180350330 (-UseDimmedVisual@CAppSpaceElement@@UEAAX_N@Z.c)
 *     ?UseDimmedVisual@CDesktopAppSpaceElement@@UEAAX_N@Z @ 0x18035C030 (-UseDimmedVisual@CDesktopAppSpaceElement@@UEAAX_N@Z.c)
 *     ?_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z @ 0x18035C830 (-_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetImageBounds@CNotificationElement@@QEAAPEBUtagRECT@@PEAPEAVValue@DirectUI@@@Z @ 0x18034EDB4 (-GetImageBounds@CNotificationElement@@QEAAPEBUtagRECT@@PEAPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

__int64 __fastcall CAppSpaceElement::_ApplyDimmedOverlay(CAppSpaceElement *this)
{
  int v1; // esi
  DirectUI::Element **v3; // rdi
  _DWORD *Children; // rax
  unsigned int v5; // r8d
  struct HGADGET__ *DisplayNode; // rax
  int Width; // eax
  CNotificationElement *v8; // rcx
  const struct tagRECT *ImageBounds; // rax
  const struct tagRECT *v10; // rbp
  LONG bottom; // edx
  int v12; // edx
  int Height; // eax
  unsigned int v16[4]; // [rsp+28h] [rbp-10h] BYREF
  struct DirectUI::Value *v17; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v16[0] = 0;
  DirectUI::Element::StartDefer(this, v16);
  v3 = (DirectUI::Element **)((char *)this + 472);
  if ( *((_QWORD *)this + 59) )
    goto LABEL_22;
  v1 = DirectUI::Element::Create(0, 0LL, 0LL, (struct DirectUI::Element **)this + 59);
  if ( v1 >= 0 )
  {
    DirectUI::Element::SetID(*v3, L"AppSpaceDimmedVisualOverlay");
    DirectUI::Element::SetBackgroundColor(*v3, *((_DWORD *)this + 64));
    DirectUI::Element::SetLayoutPos(*v3, -2);
    v17 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v17);
    v5 = Children ? *Children & 0xFFFFFFF : 0;
    v1 = DirectUI::Element::Insert(this, *v3, v5);
    CValuePtr::Release(&v17);
    if ( v1 >= 0 )
    {
LABEL_22:
      if ( *((_BYTE *)this + 393) )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(*v3);
        AddLayeredRef(DisplayNode);
        DUI_SetGadgetZOrder(*v3, 4u);
      }
      DirectUI::Element::SetX(*v3, 0);
      Width = DirectUI::Element::GetWidth(this);
      DirectUI::Element::SetWidth(*v3, Width);
      DirectUI::Element::SetVisible(*v3, 1);
      if ( *((_BYTE *)this + 388)
        || DirectUI::Element::GetHeight(this) <= *((_DWORD *)this + 86) - *((_DWORD *)this + 84) )
      {
        DirectUI::Element::SetY(*v3, 0);
        Height = DirectUI::Element::GetHeight(this);
        DirectUI::Element::SetHeight(*v3, Height);
      }
      else
      {
        v8 = (CNotificationElement *)*((_QWORD *)this + 58);
        v17 = 0LL;
        ImageBounds = CNotificationElement::GetImageBounds(v8, &v17);
        v10 = ImageBounds;
        if ( *((_BYTE *)this + 390) && (bottom = ImageBounds->bottom) != 0 )
        {
          DirectUI::Element::SetY(*v3, bottom);
          v12 = DirectUI::Element::GetHeight(this) - v10->bottom;
        }
        else
        {
          DirectUI::Element::SetY(*v3, *((_DWORD *)this + 86));
          v12 = *((_DWORD *)this + 86) - *((_DWORD *)this + 84);
        }
        DirectUI::Element::SetHeight(*v3, v12);
        CValuePtr::Release(&v17);
      }
    }
  }
  if ( v16[0] )
    DirectUI::Element::EndDefer(this, v16[0]);
  return (unsigned int)v1;
}
