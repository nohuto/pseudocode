/*
 * XREFs of NtGdiSetBitmapAttributes
 * Callers:
 *     <none>
 * Callees:
 *     GreMakeBitmapStock
 */

unsigned __int64 __fastcall NtGdiSetBitmapAttributes(struct HOBJ__ *a1, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    return GreMakeBitmapStock(a1);
  }
  else
  {
    return 0LL;
  }
}
