/*
 * XREFs of UMPD_ldevUnloadImageWrap
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UMPD_ldevUnloadImageWrap(void *a1)
{
  if ( a1 )
  {
    EngFreeMem(a1);
  }
}
