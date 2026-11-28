/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x1800632EC
 * Callers:
 *     DllMain @ 0x1801BFE90 (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeTLS(unsigned int *a1)
{
  if ( *a1 != -1 )
  {
    TlsFree(*a1);
    *a1 = -1;
  }
}
