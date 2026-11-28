/*
 * XREFs of ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70
 * Callers:
 *     ?ResetManipulation@CTileView@@UEAAJXZ @ 0x18011ABC0 (-ResetManipulation@CTileView@@UEAAJXZ.c)
 *     ?_SelfLayoutDoLayout@CSubView@@EEAAXHH@Z @ 0x18011E1E0 (-_SelfLayoutDoLayout@CSubView@@EEAAXHH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?GetClassInfoW@CGridContent@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063960 (-GetClassInfoW@CGridContent@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?OnScrolled@CTileController@@UEAAXXZ @ 0x180116F20 (-OnScrolled@CTileController@@UEAAXXZ.c)
 *     ?InSummaryView@CTileView@@UEBA_NXZ @ 0x180118F40 (-InSummaryView@CTileView@@UEBA_NXZ.c)
 *     ?GetScrollPositionPixels@CTileView@@UEAAHXZ @ 0x1801199A0 (-GetScrollPositionPixels@CTileView@@UEAAHXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_UpdateEmptyViewTextClass@CTileView@@AEAAXXZ @ 0x18011C174 (-_UpdateEmptyViewTextClass@CTileView@@AEAAXXZ.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?StartInTileAnimation@CTickle@@QEAAJXZ @ 0x18011F3E0 (-StartInTileAnimation@CTickle@@QEAAJXZ.c)
 *     ?RefreshScaling@CGridCustomScaling@@QEAAX_N@Z @ 0x18011FD38 (-RefreshScaling@CGridCustomScaling@@QEAAX_N@Z.c)
 *     ?UpdateLayout@CElementAnimationManager@@UEAAJXZ @ 0x180131670 (-UpdateLayout@CElementAnimationManager@@UEAAJXZ.c)
 *     Template_d @ 0x180138278 (Template_d.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CTileView::UpdateLayout(__int64 a1, int a2)
{
  char v2; // r12
  unsigned int v4; // r15d
  char v5; // r14
  int *v6; // rbp
  CGridContent *v7; // rbx
  struct DirectUI::IClassInfo *(__fastcall *v8)(CGridContent *); // rdi
  struct DirectUI::IClassInfo *v9; // rax
  bool (__fastcall *v10)(CTileView *__hidden); // rbx
  bool v11; // al
  __int64 v12; // rdx
  void (__fastcall *v13)(CTileController *); // rdi
  __int64 v14; // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(CElementAnimationManager *__hidden); // rdi
  int updated; // eax
  __int64 (__fastcall *v19)(CTileView *__hidden); // rdi
  unsigned int ScrollPositionPixels; // eax
  __int64 v21; // rcx
  void (__fastcall *v22)(CTileController *); // rdi
  DirectUI::BaseScrollViewer *v23; // rax
  DirectUI::BaseScrollViewer *CurrentScrollViewer; // rax
  LONG XOffset; // r13d
  DirectUI::Element *CurrentContent; // rax
  struct DirectUI::Element *TopLevel; // rax
  bool v28; // di
  LONG v29; // ebx
  DirectUI::Element *v30; // rax
  bool v31; // al
  tagPOINT Points[2]; // [rsp+28h] [rbp-40h] BYREF

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 232) )
    return 0LL;
  v4 = 0;
  v5 = 0;
  if ( a2 )
  {
    v6 = (int *)(a1 - 16);
    v7 = *(CGridContent **)(*(_QWORD *)(a1 - 16 + 16 * (*(int *)(a1 - 16 + 1016) + 20LL)) + 216LL);
    if ( v7 )
    {
      v8 = *(struct DirectUI::IClassInfo *(__fastcall **)(CGridContent *))(*(_QWORD *)v7 + 280LL);
      v9 = v8 == CGridContent::GetClassInfoW ? CGridContent::GetClassInfoW(v7) : v8(v7);
      if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
             v9,
             CGridContent::s_pClassInfo) )
      {
        if ( (v2 & 1) != 0 && *(_QWORD *)(a1 + 224) )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_OnResize_Start);
          v10 = *(bool (__fastcall **)(CTileView *__hidden))(*(_QWORD *)(a1 - 8) + 352LL);
          if ( v10 == CTileView::InSummaryView )
            v11 = CTileView::InSummaryView((CTileView *)(a1 - 8));
          else
            v11 = v10((CTileView *)(a1 - 8));
          if ( v11 && !*(_QWORD *)(*(_QWORD *)&v6[4 * v6[254] + 80] + 408LL) )
          {
            LOBYTE(v12) = 1;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 8) + 528LL))(a1 - 8, v12);
          }
          CGridCustomScaling::RefreshScaling((CGridCustomScaling *)(a1 + 1168), 0);
          v13 = *(void (__fastcall **)(CTileController *))(**(_QWORD **)(a1 + 224) + 24LL);
          if ( v13 == CTileController::OnResize )
            CTileController::OnResize(*(CTileController **)(a1 + 224));
          else
            v13(*(CTileController **)(a1 + 224));
          CTileView::_UpdateEmptyViewTextClass((CTileView *)v6);
          v5 = 1;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_OnResize_Stop);
        }
        if ( (v2 & 2) != 0 && *(_QWORD *)(a1 + 224) )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          {
            v19 = *(__int64 (__fastcall **)(CTileView *__hidden))(*(_QWORD *)(a1 - 8) + 128LL);
            if ( v19 == CTileView::GetScrollPositionPixels )
              ScrollPositionPixels = CTileView::GetScrollPositionPixels((CTileView *)(a1 - 8));
            else
              ScrollPositionPixels = v19((CTileView *)(a1 - 8));
            Template_d(v21, &Grid_View_OnScrolled_Start, ScrollPositionPixels);
          }
          v22 = *(void (__fastcall **)(CTileController *))(**(_QWORD **)(a1 + 224) + 32LL);
          if ( v22 == CTileController::OnScrolled )
            CTileController::OnScrolled(*(CTileController **)(a1 + 224));
          else
            v22(*(CTileController **)(a1 + 224));
          CTickle::StartInTileAnimation((CTickle *)(a1 + 624));
          v5 = 1;
          if ( *(_BYTE *)(a1 + 488) )
          {
            if ( CTileView::_GetCurrentContent((CTileView *)v6) )
            {
              CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)v6);
              *(_OWORD *)&Points[0].x = 0LL;
              XOffset = DirectUI::BaseScrollViewer::GetXOffset(CurrentScrollViewer);
              CurrentContent = CTileView::_GetCurrentContent((CTileView *)v6);
              TopLevel = DirectUI::Element::GetTopLevel(CurrentContent);
              if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) >= 0 )
              {
                v28 = XOffset == *(_DWORD *)(a1 + 512);
                v29 = Points[1].x - Points[0].x;
                v30 = CTileView::_GetCurrentContent((CTileView *)v6);
                v31 = XOffset >= DirectUI::Element::GetWidth(v30) - v29;
                if ( !v28 && (!XOffset || v31) )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 552LL))(a1 - 8);
              }
            }
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_OnScrolled_Stop);
          v23 = CTileView::_GetCurrentScrollViewer((CTileView *)v6);
          if ( DirectUI::BaseScrollViewer::GetXOffset(v23) )
            *(_BYTE *)(a1 + 1344) = 1;
        }
        if ( (v2 & 4) == 0
          || (v16 = *(_QWORD *)(a1 + 208)) == 0
          || ((v17 = *(__int64 (__fastcall **)(CElementAnimationManager *__hidden))(*(_QWORD *)v16 + 48LL),
               v17 != CElementAnimationManager::UpdateLayout)
            ? (updated = v17(*(CElementAnimationManager **)(a1 + 208)))
            : (updated = CElementAnimationManager::UpdateLayout(*(CElementAnimationManager **)(a1 + 208))),
              v4 = updated,
              updated >= 0) )
        {
          if ( v5 )
          {
            v14 = *(_QWORD *)(a1 + 264);
            if ( v14 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 40LL))(*(_QWORD *)(a1 + 264));
          }
        }
      }
    }
  }
  return v4;
}
