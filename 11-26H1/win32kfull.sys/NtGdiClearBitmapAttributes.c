/*
 * XREFs of NtGdiClearBitmapAttributes
 * Callers:
 *     <none>
 * Callees:
 *     GreMakeBitmapNonStock
 */

unsigned __int64 __fastcall NtGdiClearBitmapAttributes(struct HOBJ__ *a1, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    return GreMakeBitmapNonStock(a1);
  }
  else
  {
    return 0LL;
  }
}
