/*
 * XREFs of MiDereferenceFailedControlArea
 * Callers:
 *     MiCreateImageOrDataSection
 *     MiFinishCreateSection
 * Callees:
 *     MiAweControlArea
 *     MiDeleteSectionAwe
 *     MiDereferenceControlAreaBySection
 */

void __fastcall MiDereferenceFailedControlArea(unsigned int *a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // r8
  __int64 v3; // rcx

  v1 = *a1;
  v2 = *((_QWORD *)a1 + 8);
  if ( (v1 & 4) != 0 )
  {
    MiDereferenceControlAreaBySection(v2, !(v1 & 1));
  }
  else if ( MiAweControlArea(v2, v1, v2) )
  {
    MiDeleteSectionAwe(v3);
  }
}
