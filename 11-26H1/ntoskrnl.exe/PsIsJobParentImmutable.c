/*
 * XREFs of PsIsJobParentImmutable
 * Callers:
 *     ObCreateSiloRootDirectory
 *     PspGetJobAssignmentDisposition
 *     PspIsJobMovable
 * Callees:
 *     <none>
 */

bool __fastcall PsIsJobParentImmutable(__int64 a1)
{
  char v1; // dl

  v1 = 1;
  if ( (*(_DWORD *)(a1 + 1556) & 1) == 0 )
  {
    return *(_QWORD *)(a1 + 1304) != 0LL;
  }
  return v1;
}
