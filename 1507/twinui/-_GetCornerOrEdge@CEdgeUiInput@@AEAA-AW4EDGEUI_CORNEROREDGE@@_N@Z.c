/*
 * XREFs of ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1801B9134
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18024C7B8 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_GetCornerOrEdge(__int64 a1, char a2)
{
  __int64 result; // rax

  result = (unsigned int)dword_180614480[*(int *)(a1 + 112)];
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 112) == 3 )
    {
      return 4LL;
    }
    else if ( *(_DWORD *)(a1 + 112) == 2 )
    {
      return 5LL;
    }
  }
  return result;
}
