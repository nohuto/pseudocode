/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x180104658
 * Callers:
 *     DllMain @ 0x18004EDAC (DllMain.c)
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
