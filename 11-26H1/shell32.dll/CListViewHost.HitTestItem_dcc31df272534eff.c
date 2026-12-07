/*
 * XREFs of ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z
 */

__int64 __fastcall CListViewHost::HitTestItem(HWND *this, const struct tagPOINT *a2, int a3, struct tagLCITEM *a4)
{
  CListViewHost *v4; // rbp
  int Item; // edi
  unsigned int v7; // eax
  unsigned int v8; // esi

  v4 = (CListViewHost *)(this - 9);
  *(_QWORD *)a4 = 0LL;
  *((_DWORD *)a4 + 2) = -1;
  Item = -2147467259;
  v7 = CListViewHost::_HitTestItem(this - 9, a2, a3);
  v8 = v7;
  if ( v7 != -1 )
  {
    *(_QWORD *)a4 = 0LL;
    *((_DWORD *)a4 + 2) = -1;
    Item = CListViewHost::_GetItem(v4, v7, (struct IItem **)a4);
    if ( Item >= 0 )
    {
      *((_DWORD *)a4 + 2) = v8;
    }
  }
  return (unsigned int)Item;
}
