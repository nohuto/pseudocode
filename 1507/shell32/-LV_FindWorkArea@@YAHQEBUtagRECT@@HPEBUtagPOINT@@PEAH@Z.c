/*
 * XREFs of ?LV_FindWorkArea@@YAHQEBUtagRECT@@HPEBUtagPOINT@@PEAH@Z @ 0x18014F568
 * Callers:
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x18012EDD8 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LV_FindWorkArea(const struct tagRECT *const a1, int a2, const struct tagPOINT *a3, int *a4)
{
  int v4; // ebx

  v4 = 0;
  if ( a2 <= 0 )
  {
LABEL_4:
    *a4 = 0;
    return 0LL;
  }
  else
  {
    while ( !PtInRect(&a1[v4], *a3) )
    {
      if ( ++v4 >= a2 )
        goto LABEL_4;
    }
    *a4 = v4;
    return 1LL;
  }
}
