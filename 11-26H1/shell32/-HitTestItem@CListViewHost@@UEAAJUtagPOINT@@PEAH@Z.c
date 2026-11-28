/*
 * XREFs of ?HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z @ 0x18048C350
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z @ 0x18006ADFC (-_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z.c)
 */

__int64 __fastcall CListViewHost::HitTestItem(HWND *this, struct tagPOINT a2, int *a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  struct tagPOINT v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v4 = CListViewHost::_HitTestItem(this - 7, &v7, 0);
  v5 = 0;
  *a3 = v4;
  if ( v4 == -1 )
    return (unsigned int)-2147467259;
  return v5;
}
