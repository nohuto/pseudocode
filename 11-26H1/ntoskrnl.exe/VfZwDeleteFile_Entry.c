/*
 * XREFs of VfZwDeleteFile_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwShouldCheck
 */

void VfZwDeleteFile_Entry()
{
  ULONG_PTR *v0; // r8

  if ( ViZwShouldCheck() )
  {
    ViZwCheckObjectAttributes(v0[1], *v0);
  }
}
