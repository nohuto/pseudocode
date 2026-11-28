/*
 * XREFs of ?QueryGetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18043B290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMVPTokenData::QueryGetData(CMVPTokenData *this, struct tagFORMATETC *a2)
{
  int v2; // ecx
  int i; // eax

  v2 = 0;
  for ( i = 0; !i; i = 1 )
  {
    if ( stru_180724098.cfFormat == a2->cfFormat && (a2->tymed & stru_180724098.tymed) != 0 )
    {
      v2 = 1;
      return v2 == 0;
    }
    v2 = 0;
  }
  return v2 == 0;
}
