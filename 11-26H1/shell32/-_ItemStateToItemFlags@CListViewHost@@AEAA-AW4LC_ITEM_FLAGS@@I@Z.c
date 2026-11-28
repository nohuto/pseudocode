/*
 * XREFs of ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800D74A8
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800D71E0 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x1800D73E0 (-GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_ItemStateToItemFlags(__int64 a1, __int16 a2)
{
  int v2; // eax
  unsigned int v3; // r9d
  int v5; // edx

  v2 = *(_DWORD *)(a1 + 1032);
  v3 = (2 * (a2 & 1)) | 1;
  if ( (a2 & 2) == 0 )
    v3 = 2 * (a2 & 1);
  if ( (v2 & 0xC040000) != 0 )
  {
    v5 = a2 & 0xF000;
    if ( v5 != 0x2000 )
    {
      if ( v5 != 12288 )
        return v3;
      if ( (v2 & 0x4000000) != 0 )
      {
        v3 |= 0x10u;
        return v3;
      }
    }
    v3 |= 8u;
  }
  return v3;
}
