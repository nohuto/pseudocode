/*
 * XREFs of PsIsJobParentImmutable
 * Callers:
 *     ObCreateSiloRootDirectory
 *     PspGetJobAssignmentDisposition
 *     PspIsJobMovable
 * Callees:
 *     <none>
 */

bool __fastcall PsIsJobParentImmutable(PESILO a1)
{
  bool v1; // dl

  v1 = 1;
  if ( (a1->JobFlags2 & 1) == 0 )
  {
    return a1->ParentJob != 0LL;
  }
  return v1;
}
