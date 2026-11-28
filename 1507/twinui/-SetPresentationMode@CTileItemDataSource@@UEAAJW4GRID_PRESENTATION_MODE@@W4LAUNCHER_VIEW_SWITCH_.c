/*
 * XREFs of ?SetPresentationMode@CTileItemDataSource@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x180125280
 * Callers:
 *     ?SetPresentationMode@CTileModel@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x1801138E0 (-SetPresentationMode@CTileModel@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOUR.c)
 * Callees:
 *     ?_OnItemCollectionReset@CTileItemDataSource@@AEAAJXZ @ 0x180124FDC (-_OnItemCollectionReset@CTileItemDataSource@@AEAAJXZ.c)
 *     ?_RemoveAllFromSink@CTileItemDataSource@@AEAAJXZ @ 0x180125040 (-_RemoveAllFromSink@CTileItemDataSource@@AEAAJXZ.c)
 */

__int64 __fastcall CTileItemDataSource::SetPresentationMode(CTileItemDataSource *a1, int a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)a1 + 20) != a2 )
  {
    if ( a3 )
    {
      if ( a3 == 1 )
        result = CTileItemDataSource::_RemoveAllFromSink(a1);
    }
    else
    {
      result = CTileItemDataSource::_OnItemCollectionReset((CTileCollection **)a1);
    }
    *((_DWORD *)a1 + 20) = a2;
  }
  return result;
}
