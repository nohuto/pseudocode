/*
 * XREFs of ?GetAssignedEdge@CEdgeUiInput@@UEAAJPEAW4EDGEUI_INDEX@@@Z @ 0x1801506D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::GetAssignedEdge(CEdgeUiInput *this, enum EDGEUI_INDEX *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 24);
  return 0LL;
}
