/*
 * XREFs of ?_CheckStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x18041F2B4
 * Callers:
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1804211F8 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_CheckStateToItemFlags(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // edx

  result = 0LL;
  v3 = a2 - 2;
  if ( !v3 )
    return 8LL;
  if ( v3 == 1 )
    return 16LL;
  return result;
}
