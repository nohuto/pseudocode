/*
 * XREFs of MmForceSectionClosed
 * Callers:
 *     <none>
 * Callees:
 *     MiForceSectionClosed
 */

BOOLEAN __stdcall MmForceSectionClosed(PSECTION_OBJECT_POINTERS SectionObjectPointer, BOOLEAN DelayClose)
{
  int v4; // eax

  v4 = MiForceSectionClosed((__int64 *)SectionObjectPointer, DelayClose != 0 ? 5 : 1, 0);
  if ( !v4 )
  {
    v4 = MiForceSectionClosed((__int64 *)SectionObjectPointer, DelayClose != 0 ? 6 : 2, 0);
  }
  return v4 != 2;
}
