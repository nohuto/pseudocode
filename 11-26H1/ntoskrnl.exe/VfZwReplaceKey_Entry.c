/*
 * XREFs of VfZwReplaceKey_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwShouldCheck
 */

void __fastcall VfZwReplaceKey_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckObjectAttributes(a1[3], *a1);
    ViZwCheckObjectAttributes(a1[1], *a1);
  }
}
