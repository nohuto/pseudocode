/*
 * XREFs of ?_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D6FF0
 * Callers:
 *     ?OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802CFDF0 (-OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70 (-_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18 (-IsZoomInProgress@CZoom@@QEBA_NXZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CancelAutoScroll@CTileView@@AEAAJXZ @ 0x1802D3E24 (-_CancelAutoScroll@CTileView@@AEAAJXZ.c)
 *     ?_IsAnyRearrangeActive@CTileView@@AEBA_NXZ @ 0x1802D5F10 (-_IsAnyRearrangeActive@CTileView@@AEBA_NXZ.c)
 *     ?_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z @ 0x1802D880C (-_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z.c)
 *     ?ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z @ 0x1802E16C8 (-ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z.c)
 */

void __fastcall CTileView::_OnKeyboardEvent(CTileView *this, struct DirectUI::KeyboardEvent *a2)
{
  char v4; // r12
  unsigned int v5; // r15d
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax
  __int64 v8; // rdi
  struct CGridContent *v9; // rax
  DirectUI::Element *AncestorElement; // rbx
  int v11; // ecx
  __int16 v12; // ax
  bool v13; // r15
  float v14; // xmm1_4
  DirectUI::Element *v15; // rcx
  DirectUI::BaseScrollViewer *CurrentScrollViewer; // rax
  LONG XOffset; // edi
  int Width; // ebx
  DirectUI::Element *CurrentContent; // rax
  LONG Height; // ecx
  bool v21; // zf
  DirectUI::TouchScrollViewer *v22; // rax
  BOOL v23; // r15d
  unsigned int v24; // r12d
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdi
  DirectUI::Element *v29; // [rsp+30h] [rbp-40h] BYREF
  __int64 v30; // [rsp+38h] [rbp-38h]
  int v31; // [rsp+50h] [rbp-20h]
  char v32; // [rsp+54h] [rbp-1Ch]
  tagRECT rc; // [rsp+58h] [rbp-18h] BYREF

  v4 = 1;
  if ( *((_DWORD *)a2 + 3) <= 1u )
  {
    if ( *((_DWORD *)a2 + 5) )
      goto LABEL_52;
    CTileView::_LockModelFromPreventableChangesOnInput(this);
    v5 = 0;
    if ( (*((_BYTE *)a2 + 24) & 3) == 0
      && (!(*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8)
       || DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 46))
       || *(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 408LL))
      || (*((_BYTE *)a2 + 24) & 0x30) != 0 )
    {
LABEL_35:
      if ( (*((_BYTE *)a2 + 24) & 3) == 0 )
      {
LABEL_58:
        if ( (DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 2 * *((int *)this + 254) + 40))
           || (v15 = (DirectUI::Element *)*((_QWORD *)this + 46)) != 0LL && DirectUI::Element::GetKeyWithin(v15))
          && *((_DWORD *)a2 + 5) != 2
          && (unsigned __int16)(*((_WORD *)a2 + 16) - 33) <= 1u
          && !*(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 408LL) )
        {
          if ( (*((_BYTE *)a2 + 24) & 0x3F) == 0 && GetKeyState(91) >= 0 && (GetKeyState(92) & 0x8000) == 0 )
          {
            if ( *((_DWORD *)a2 + 5) )
            {
              if ( *((_DWORD *)a2 + 5) == 1 && !CTileView::_IsAnyRearrangeActive(this) )
              {
                v23 = *((_WORD *)a2 + 16) == 34;
                v24 = (*(__int64 (__fastcall **)(_QWORD, bool, __int64))(**((_QWORD **)this + 30) + 264LL))(
                        *((_QWORD *)this + 30),
                        *((_WORD *)a2 + 16) == 34,
                        2LL);
                if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 31) + 152LL))(
                        *((_QWORD *)this + 31),
                        *((unsigned int *)this + 95)) & 8) != 0
                  && v23 )
                {
                  CTileView::_OnTileNavigation(this, 8LL);
                }
                else
                {
                  LOBYTE(v25) = 1;
                  (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 1) + 312LL))((char *)this + 8, v25);
                  LOBYTE(v26) = 1;
                  (*(void (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this + 1) + 280LL))(
                    (char *)this + 8,
                    v24,
                    v26);
                }
              }
            }
            else
            {
              CurrentScrollViewer = CTileView::_GetCurrentScrollViewer(this);
              XOffset = DirectUI::BaseScrollViewer::GetXOffset(CurrentScrollViewer);
              Width = DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 38));
              if ( CTileView::_GetCurrentContent(this) )
              {
                CurrentContent = CTileView::_GetCurrentContent(this);
                Height = DirectUI::Element::GetHeight(CurrentContent);
              }
              else
              {
                Height = 0;
              }
              v21 = *((_WORD *)a2 + 16) == 33;
              rc.right = Width + XOffset;
              rc.left = XOffset;
              rc.top = 0;
              rc.bottom = Height;
              if ( v21 )
                Width = -Width;
              OffsetRect(&rc, Width, 0);
              v22 = CTileView::_GetCurrentScrollViewer(this);
              DirectUI::TouchScrollViewer::ZoomToRect(v22, &rc, 1);
            }
          }
          *((_BYTE *)a2 + 8) = 1;
        }
        goto LABEL_81;
      }
      v12 = *((_WORD *)a2 + 16);
      if ( v12 == 189 || v12 == 109 || v12 == 187 || v12 == 107 )
      {
        v13 = *((_BYTE *)this + 1348) == 0;
        if ( v12 != 187 && v12 != 107 )
          v4 = 0;
        if ( !*((_BYTE *)this + 1348) )
        {
          if ( !CZoom::IsZoomInProgress((DirectUI::TouchScrollViewer **)(*((_QWORD *)this + 2 * *((int *)this + 254)
                                                                                          + 40)
                                                                       + 344LL))
            && (unsigned __int8)v4 != (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
          {
            v13 = 0;
          }
          if ( v13 )
          {
            if ( v4 )
              v14 = FLOAT_1_0;
            else
              v14 = *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 384LL);
            CZoom::ZoomToFocusedTileOrViewportCenter(
              (CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 344LL),
              v14,
              *((_DWORD *)this + 94),
              *((_DWORD *)this + 95),
              1);
            *((_BYTE *)a2 + 8) = 1;
          }
        }
      }
LABEL_52:
      if ( (*((_BYTE *)a2 + 24) & 3) != 0
        && (*((_WORD *)a2 + 16) == 107
         || *((_WORD *)a2 + 16) == 109
         || *((_WORD *)a2 + 16) == 187
         || *((_WORD *)a2 + 16) == 189) )
      {
        CTileView::_CancelAutoScroll(this);
      }
      goto LABEL_58;
    }
    switch ( *((_WORD *)a2 + 16) )
    {
      case 0x25:
        if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
          goto LABEL_20;
        break;
      case 0x26:
LABEL_17:
        if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
          goto LABEL_21;
        break;
      case 0x27:
        if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
        {
LABEL_16:
          v6 = CTileView::_GetCurrentScrollViewer(this);
          v5 = 6 - DirectUI::Element::IsRTL(v6);
LABEL_21:
          *((_BYTE *)a2 + 8) = 1;
        }
        break;
      case 0x28:
        goto LABEL_17;
      case 0xBC:
LABEL_20:
        v7 = CTileView::_GetCurrentScrollViewer(this);
        v5 = DirectUI::Element::IsRTL(v7) + 5;
        goto LABEL_21;
      case 0xBE:
        goto LABEL_16;
      default:
        break;
    }
    if ( *((_BYTE *)a2 + 8) )
    {
      if ( v5 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
        {
          v8 = *((_QWORD *)this + 23);
          if ( !v8 || !(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 32LL))(*((_QWORD *)this + 23)) )
          {
            if ( CTileView::_GetCurrentContent(this) )
            {
              v9 = CTileView::_GetCurrentContent(this);
              if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                          (__int64)v9 + 216,
                          (__int64)this + 380,
                          &rc) >= 0 )
              {
                if ( *(_QWORD *)&rc.left )
                {
                  AncestorElement = _FindAncestorElement(
                                      *(struct DirectUI::Element **)&rc.left,
                                      CGridGroup::s_pClassInfo);
                  if ( AncestorElement )
                  {
                    v30 = 0LL;
                    v30 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&rc);
                    v11 = 10;
                    v29 = AncestorElement;
                    v32 = 1;
                    if ( v5 == 5 )
                      v11 = 8;
                    v31 = v11;
                    DirectUI::Element::FireEvent(AncestorElement, (struct DirectUI::Event *)&v29, 1, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    CTileView::_OnTileNavigation(this, v5);
    goto LABEL_35;
  }
LABEL_81:
  if ( *((_DWORD *)a2 + 3) != 2 )
    return;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
  {
    v27 = *((_QWORD *)this + 2 * *((int *)this + 254) + 40);
    if ( (*(_BYTE *)(v27 + 556) & 2) == 0 && *(float *)(v27 + 380) != 1.0 )
    {
      if ( *((_DWORD *)a2 + 5) )
        return;
      if ( *((_WORD *)a2 + 16) == 13 && (*((_BYTE *)a2 + 24) & 3) == 0 )
      {
        CZoom::ZoomToFocusedTileOrViewportCenter(
          (CZoom *)(v27 + 344),
          1.0,
          *((_DWORD *)this + 94),
          *((_DWORD *)this + 95),
          1);
LABEL_97:
        *((_BYTE *)a2 + 8) = 1;
        return;
      }
    }
  }
  if ( !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 27 && (*((_DWORD *)this + 52) & 0x2000) != 0 )
  {
    if ( *((_BYTE *)this + 1362) )
    {
      v28 = *((_QWORD *)this + 23);
      if ( v28 )
      {
        if ( !(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v28 + 32LL))(*((_QWORD *)this + 23))
          && !(*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
        {
          CTileView::_SetEditMode((__int64)this, 0, 0, 4);
          goto LABEL_97;
        }
      }
    }
  }
}
