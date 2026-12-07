/*
 * XREFs of MiRebalanceSystemCacheFreedViews
 * Callers:
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiDeleteUnmappedSystemCacheViews
 * Callees:
 *     MiInsertReadiedSystemCacheViews
 */

void __fastcall MiRebalanceSystemCacheFreedViews(__int64 a1, int a2, int a3)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // edi

  if ( *(_QWORD *)(a1 + 2576) )
  {
    if ( a3
      || (v6 = *(_DWORD *)(a1 + 2584), (unsigned int)(a2 - v6) > 2)
      || (v6 & 1) == 0 && (unsigned int)(a2 - v6) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)a1, (_QWORD *)(a1 + 2560));
    }
  }
  if ( *(_QWORD *)(a1 + 2608) )
  {
    if ( a3
      || (v7 = *(_DWORD *)(a1 + 2616), (unsigned int)(a2 - v7) > 2)
      || (v7 & 1) == 0 && (unsigned int)(a2 - v7) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)a1, (_QWORD *)(a1 + 2592));
    }
  }
  if ( *(_QWORD *)(a1 + 2640) )
  {
    if ( a3
      || (v8 = *(_DWORD *)(a1 + 2648), (unsigned int)(a2 - v8) > 2)
      || (v8 & 1) == 0 && (unsigned int)(a2 - v8) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)a1, (_QWORD *)(a1 + 2624));
    }
  }
  if ( *(_QWORD *)(a1 + 2672) )
  {
    if ( a3 || (v9 = *(_DWORD *)(a1 + 2680), v10 = a2 - v9, v10 > 2) || (v9 & 1) == 0 && v10 >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)a1, (_QWORD *)(a1 + 2656));
    }
  }
}
