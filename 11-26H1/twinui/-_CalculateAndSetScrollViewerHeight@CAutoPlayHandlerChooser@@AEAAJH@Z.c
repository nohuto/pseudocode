/*
 * XREFs of ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1800915AC
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x180091200 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801628B0 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180163650 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z @ 0x180163A00 (-RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x180163FD0 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ.c)
 * Callees:
 *     ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z @ 0x1800BE4B8 (-_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18010353C (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(
        CAutoPlayHandlerChooser *this,
        unsigned int a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  int v6; // edx
  DirectUI::Element *v7; // rbx
  int result; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v2 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v12 = 0;
  v4 = StrToID(L"TouchScrollViewer");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v7 = (DirectUI::Element *)element_cast<DirectUI::TouchScrollViewer>(Descendent);
  if ( !v7 )
    return -2147467259;
  v9 = *((_QWORD *)this + 26);
  if ( !v9
    || (result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 360LL))(v9, &v12), result >= 0) )
  {
    v10 = CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(this, v6);
    result = DirectUI::Element::SetHeight(v7, v10);
  }
  v11 = *((_QWORD *)this + 26);
  if ( v11 )
  {
    if ( result < 0 )
      return result;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 368LL))(v11, v12);
  }
  else if ( result < 0 )
  {
    return result;
  }
  return DirectUI::BaseScrollViewer::SetYOffset(v7, 0);
}
