/*
 * XREFs of VfZwLoadKey_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwShouldCheck
 */

void __fastcall VfZwLoadKey_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckObjectAttributes(a1[2], *a1);
    ViZwCheckObjectAttributes(a1[1], *a1);
  }
}
