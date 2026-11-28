/*
 * XREFs of ?_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ @ 0x180434F08
 * Callers:
 *     ?EnsureUIComponents@CUNCBar@@UEAAJXZ @ 0x180430DC0 (-EnsureUIComponents@CUNCBar@@UEAAJXZ.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ??$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDesiredSizeWithLimiter@@@WRL@Microsoft@@@012@@Z @ 0x18042FBB4 (--$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComP.c)
 *     ??$Picker_ParserCreateElement@VUIUNCBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIUNCBar@@@Z @ 0x18042FD38 (--$Picker_ParserCreateElement@VUIUNCBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIUNCBar@@@Z.c)
 *     ??$element_cast@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z @ 0x1804301E4 (--$element_cast@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180430B1C (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?_UpdateNavigateButtonState@CUNCBar@@IEAAJXZ @ 0x18043812C (-_UpdateNavigateButtonState@CUNCBar@@IEAAJXZ.c)
 *     ?_UpdateUNCComponentsOnViewStateChange@CUNCBar@@IEAAXXZ @ 0x1804383C8 (-_UpdateUNCComponentsOnViewStateChange@CUNCBar@@IEAAXXZ.c)
 */

__int64 __fastcall CUNCBar::_CreateDUITreeAndInitialize(CUNCBar *this, __int64 a2)
{
  struct DirectUI::Element *v2; // r8
  int updated; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  _QWORD *v14; // rdi
  __int64 v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rax
  _QWORD *v18; // rdi
  __int64 v19; // rax
  struct DirectUI::Element *v21; // [rsp+50h] [rbp+8h]

  v2 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    updated = Picker_ParserCreateElement<UIUNCBar>((__int64)this, a2, v2);
    if ( updated >= 0 )
    {
      updated = DirectUI::Element::Add(*((DirectUI::Element **)this + 10), v21);
      if ( updated < 0 )
        goto LABEL_18;
      updated = CSafeElementListenerPtr<CAppsSearchBox>::AssignListener((__int64)this + 344, v21, (__int64)this);
      if ( updated < 0 )
        goto LABEL_18;
      v5 = StrToID(L"UNCBarButtonContainer");
      Descendent = DirectUI::Element::FindDescendent(v21, v5);
      updated = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 376, Descendent);
      if ( updated < 0 )
        goto LABEL_18;
      v7 = StrToID(L"UNCPath");
      v8 = DirectUI::Element::FindDescendent(v21, v7);
      v9 = element_cast<DirectUI::TouchEdit2>((__int64)v8);
      updated = CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener((__int64)this + 392, v9, (__int64)this);
      if ( updated < 0 )
        goto LABEL_18;
      v10 = StrToID(L"UNCBarNavigateButton");
      v11 = DirectUI::Element::FindDescendent(v21, v10);
      updated = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                  (__int64)this + 424,
                  (__int64)v11,
                  (__int64)this);
      if ( updated < 0 )
        goto LABEL_18;
      v12 = StrToID(L"UNCBarPickerCloseButton");
      v13 = DirectUI::Element::FindDescendent(v21, v12);
      updated = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                  (__int64)this + 456,
                  (__int64)v13,
                  (__int64)this);
      if ( updated < 0 )
        goto LABEL_18;
      updated = CUNCBar::_UpdateNavigateButtonState(this);
      if ( updated < 0 )
        goto LABEL_18;
      v14 = (_QWORD *)((char *)this + 488);
      updated = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 61);
      if ( updated < 0 )
        goto LABEL_18;
      v15 = *v14;
      *(_DWORD *)(v15 + 20) = -1;
      *(_DWORD *)(v15 + 16) = 350;
      updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 54) + 176LL))(
                  *((_QWORD *)this + 54),
                  *v14);
      if ( updated < 0 )
        goto LABEL_18;
      v16 = (_QWORD *)((char *)this + 496);
      updated = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 62);
      if ( updated < 0 )
        goto LABEL_18;
      v17 = *v16;
      *(_DWORD *)(v17 + 20) = -1;
      *(_DWORD *)(v17 + 16) = 350;
      updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 58) + 176LL))(
                  *((_QWORD *)this + 58),
                  *v16);
      if ( updated < 0
        || (v18 = (_QWORD *)((char *)this + 504),
            updated = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 63),
            updated < 0)
        || (v19 = *v18,
            *(_DWORD *)(v19 + 16) = -1,
            *(_DWORD *)(v19 + 20) = -1,
            updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 176LL))(
                        *((_QWORD *)this + 50),
                        *v18),
            updated < 0) )
      {
LABEL_18:
        DirectUI::Element::Destroy(v21, 1);
      }
      else
      {
        CUNCBar::_UpdateUNCComponentsOnViewStateChange(this);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)updated;
}
