/*
 * XREFs of ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 */

__int64 __fastcall CEdgeUiManager::WorkAreaChanged(CEdgeUiManager *this, int a2, const struct tagRECT *a3)
{
  char *v3; // rcx
  __int64 result; // rax

  v3 = (char *)this - 112;
  result = 0LL;
  if ( *((_DWORD *)v3 + 54) && (a2 == 10 || a2 == 7) )
  {
    return CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v3, 4u);
  }
  return result;
}
