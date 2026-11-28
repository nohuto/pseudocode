/*
 * XREFs of ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180008A24
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18000878C (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z @ 0x180008EEC (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z.c)
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18024C6B4 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800088E4 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_SetInputObservation(HWND *this, char a2)
{
  __int64 v4; // rdx

  CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)this, a2);
  if ( !a2 )
  {
    if ( !this[18] )
      goto LABEL_9;
    KillTimer(this[15], 1uLL);
    this[18] = 0LL;
LABEL_4:
    if ( a2 )
      goto LABEL_5;
LABEL_9:
    LOBYTE(v4) = 1;
    goto LABEL_6;
  }
  if ( !this[18] )
  {
    this[18] = (HWND)SetTimer(this[15], 1uLL, 0xC8u, 0LL);
    goto LABEL_4;
  }
LABEL_5:
  *((_BYTE *)this + 134) = 0;
  *((_DWORD *)this + 43) = 0x80000000;
  *((_DWORD *)this + 42) = 0x80000000;
  GetAsyncKeyState(1);
  GetAsyncKeyState(2);
  GetAsyncKeyState(4);
  v4 = 0LL;
LABEL_6:
  CEdgeUiInput::_SetLauncherPushScrollingEnabled((IUnknown **)this, v4);
}
