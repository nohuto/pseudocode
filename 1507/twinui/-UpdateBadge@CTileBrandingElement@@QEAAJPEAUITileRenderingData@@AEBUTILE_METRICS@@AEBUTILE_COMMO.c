/*
 * XREFs of ?UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_N@Z @ 0x180355DBC
 * Callers:
 *     ?_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803484F0 (-_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?TriggerBadgeUpdate@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0UtagPOINT@@PEAK@Z @ 0x180355D44 (-TriggerBadgeUpdate@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0UtagPOINT@@PEAK@Z.c)
 *     ?_EnsureChildElements@CTileBrandingElement@@AEAAJW4TILE_DUI_TEMPLATE@@@Z @ 0x18035649C (-_EnsureChildElements@CTileBrandingElement@@AEAAJW4TILE_DUI_TEMPLATE@@@Z.c)
 *     ?_LayerSelectionElements@CTileBrandingElement@@AEAAX_N@Z @ 0x180356634 (-_LayerSelectionElements@CTileBrandingElement@@AEAAX_N@Z.c)
 *     ?CreateBadgeElement@CBadgeElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035D654 (-CreateBadgeElement@CBadgeElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetDimmedVisualColor@CBadgeElementWrapper@@QEAAXK@Z @ 0x18035DBB8 (-SetDimmedVisualColor@CBadgeElementWrapper@@QEAAXK@Z.c)
 *     ?UpdateBadge@CBadgeElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_NPEB_N@Z @ 0x18035DC2C (-UpdateBadge@CBadgeElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 *     ?UpdateDisplayName@CTileDisplayNameElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803638DC (-UpdateDisplayName@CTileDisplayNameElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS.c)
 *     ?SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z @ 0x18059D3DC (-SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 CTileBrandingElement::UpdateBadge(
        CTileBrandingElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_METRICS *a3,
        const struct TILE_COMMON_TRAITS *a4,
        ...)
{
  int BadgeElement; // esi
  const struct TILE_METRICS *v7; // rbx
  char v9; // r15
  DirectUI::Element *Parent; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Element **v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  void *v15; // rbx
  DirectUI::Element *v16; // rax
  struct HGADGET__ *v17; // rax
  struct DirectUI::Element *v18; // r8
  void *v19; // rcx
  void *v20; // rcx
  struct DirectUI::Element **v21; // rax
  DirectUI::Element *v22; // rax
  struct HGADGET__ *v23; // rax
  __int64 v24; // rax
  int v26; // [rsp+28h] [rbp-60h]
  char v27[8]; // [rsp+30h] [rbp-58h] BYREF
  struct tagPOINT v28; // [rsp+38h] [rbp-50h]
  struct DirectUI::Element **v29; // [rsp+40h] [rbp-48h]
  void *v30[8]; // [rsp+48h] [rbp-40h] BYREF
  int nNumerator; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va, a4);
  BadgeElement = 0;
  v7 = a3;
  if ( *((_DWORD *)a4 + 4) == 2 )
  {
    BadgeElement = CTileBrandingElement::_EnsureChildElements();
    v9 = 1;
    if ( BadgeElement >= 0 )
    {
      Parent = DirectUI::Element::GetParent(this);
      DisplayNode = DirectUI::Element::GetDisplayNode(Parent);
      if ( (unsigned int)AdjustClipInsideRef(DisplayNode, 1LL) )
      {
        v29 = (struct DirectUI::Element **)*((_QWORD *)this + 42);
        v12 = v29;
        *((_QWORD *)this + 42) = 0LL;
        v13 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v14 = v13;
        if ( v13 )
        {
          v13[1] = 0LL;
          *(_WORD *)v13 = 0;
          *((_BYTE *)v13 + 2) = 0;
          *((_DWORD *)v13 + 4) = 0;
        }
        else
        {
          v14 = 0LL;
        }
        if ( v14 )
        {
          v15 = v14;
          BadgeElement = CBadgeElementWrapper::CreateBadgeElement((CBadgeElementWrapper *)v14, this);
          if ( BadgeElement >= 0 )
          {
            DirectUI::Element::SortChildren(
              this,
              (int (*)(const void *, const void *))CTileBrandingElement::s_SortChildrenProc);
            SelectableTileSortChildrenZOrder(this);
            CBadgeElementWrapper::SetDimmedVisualColor((CBadgeElementWrapper *)v14, *((_DWORD *)this + 67));
            BadgeElement = CBadgeElementWrapper::UpdateBadge(
                             (CBadgeElementWrapper *)v14,
                             a2,
                             a3,
                             a4,
                             1,
                             (const bool *)va);
            if ( BadgeElement >= 0 )
            {
              BadgeElement = (*(__int64 (__fastcall **)(struct ITileRenderingData *, int *, char *))(*(_QWORD *)a2 + 104LL))(
                               a2,
                               &nNumerator,
                               v27);
              if ( BadgeElement >= 0 )
              {
                v28.x = MulDiv(0, nNumerator, 100);
                v28.y = MulDiv(-24, nNumerator, 100);
                v16 = DirectUI::Element::GetParent(this);
                v17 = DirectUI::Element::GetDisplayNode(v16);
                AddLayeredRef(v17);
                v18 = (struct DirectUI::Element *)v14[1];
                v30[0] = 0LL;
                BadgeElement = DirectUI::DuiPVLTrigger::TriggerBadgeUpdate(
                                 v30,
                                 v12[1],
                                 v18,
                                 v28,
                                 (unsigned int *)this + 66);
                if ( BadgeElement < 0 )
                {
                  v22 = DirectUI::Element::GetParent(this);
                  v23 = DirectUI::Element::GetDisplayNode(v22);
                  ReleaseLayeredRef(v23);
                }
                else
                {
                  v19 = (void *)*((_QWORD *)this + 42);
                  v15 = 0LL;
                  *((_QWORD *)this + 42) = 0LL;
                  operator delete(v19);
                  *((_QWORD *)this + 42) = v14;
                  v12 = 0LL;
                  v20 = (void *)*((_QWORD *)this + 43);
                  *((_QWORD *)this + 43) = 0LL;
                  operator delete(v20);
                  v21 = v29;
                  *((_QWORD *)this + 43) = v29;
                  v21[1] = 0LL;
                  CTileBrandingElement::_LayerSelectionElements(this, 1);
                  *((_BYTE *)this + 272) = 1;
                }
                XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v30);
              }
            }
          }
          operator delete(v15);
          v7 = a3;
        }
        else
        {
          BadgeElement = -2147024882;
        }
        operator delete(v12);
      }
      else
      {
        BadgeElement = -2147467259;
      }
    }
    v24 = *((_QWORD *)this + 42);
    if ( !v24 || !*(_BYTE *)(v24 + 1) )
      v9 = 0;
    LOBYTE(v26) = v9;
    CTileDisplayNameElementWrapper::UpdateDisplayName((char *)this + 320, a2, v7, a4, *((_DWORD *)this + 63), v26);
  }
  return (unsigned int)BadgeElement;
}
