/*
 * XREFs of ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x1801A6408
 * Callers:
 *     SHOpenPropSheetW @ 0x180364D70 (SHOpenPropSheetW.c)
 * Callees:
 *     <none>
 */

void __fastcall SHRegCloseKeys(HKEY *const a1, unsigned int a2)
{
  __int64 v4; // rbx
  HKEY v5; // rcx

  if ( a2 )
  {
    v4 = 0LL;
    do
    {
      v5 = a1[v4];
      if ( v5 )
      {
        RegCloseKey(v5);
        a1[v4] = 0LL;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < a2 );
  }
}
