/*
 * XREFs of ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x18006AD90
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z @ 0x18006ADFC (-_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006AF40 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::HitTestItem(
        CListViewHost *this,
        const struct tagPOINT *a2,
        int a3,
        struct tagLCITEM *a4)
{
  CListViewHost *v4; // rbp
  int Item; // edi
  unsigned int v7; // eax
  unsigned int v8; // esi

  v4 = (CListViewHost *)((char *)this - 72);
  *(_QWORD *)a4 = 0LL;
  *((_DWORD *)a4 + 2) = -1;
  Item = -2147467259;
  v7 = CListViewHost::_HitTestItem((CListViewHost *)((char *)this - 72), a2, a3);
  v8 = v7;
  if ( v7 != -1 )
  {
    *(_QWORD *)a4 = 0LL;
    *((_DWORD *)a4 + 2) = -1;
    Item = CListViewHost::_GetItem(v4, v7, (struct IItem **)a4);
    if ( Item >= 0 )
      *((_DWORD *)a4 + 2) = v8;
  }
  return (unsigned int)Item;
}
