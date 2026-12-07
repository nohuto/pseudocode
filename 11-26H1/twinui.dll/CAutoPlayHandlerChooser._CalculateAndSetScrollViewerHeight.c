/*
 * XREFs of ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z
 *     ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(
        CAutoPlayHandlerChooser *this,
        unsigned int a2)
{
  __int64 v2; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v2 = *((_QWORD *)this + 29);
  v11 = 0;
  v4 = StrToID((__int64)L"TouchScrollViewer");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = element_cast<DirectUI::TouchScrollViewer>(Descendent);
  if ( !v6 )
  {
    return 2147500037LL;
  }
  v8 = *((_QWORD *)this + 26);
  if ( !v8
    || (result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 360LL))(v8, &v11), (int)result >= 0) )
  {
    v9 = CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(this);
    result = DirectUI::Element::SetHeight(v6, v9);
  }
  v10 = *((_QWORD *)this + 26);
  if ( v10 )
  {
    if ( (int)result < 0 )
    {
      return result;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 368LL))(v10, v11);
  }
  else if ( (int)result < 0 )
  {
    return result;
  }
  return DirectUI::BaseScrollViewer::SetYOffset(v6, 0LL);
}
