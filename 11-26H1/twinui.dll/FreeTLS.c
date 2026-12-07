/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z
 * Callers:
 *     DllMain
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
