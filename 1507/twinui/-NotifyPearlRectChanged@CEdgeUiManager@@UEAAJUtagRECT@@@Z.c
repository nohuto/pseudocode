/*
 * XREFs of ?NotifyPearlRectChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180150520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::NotifyPearlRectChanged(CEdgeUiManager *this, struct tagRECT *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(struct tagRECT *)((char *)this + 408) = *a2;
  return result;
}
