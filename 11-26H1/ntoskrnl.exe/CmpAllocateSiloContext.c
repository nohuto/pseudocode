/*
 * XREFs of CmpAllocateSiloContext
 * Callers:
 *     CmpGetOrCreateContextForSiloNoRef
 * Callees:
 *     PsCreateSiloContext
 */

NTSTATUS __fastcall CmpAllocateSiloContext(_EJOB *a1, _QWORD *a2)
{
  NTSTATUS result; // eax
  _OWORD *v4; // rcx
  PVOID ReturnedSiloContext; // [rsp+50h] [rbp+18h] BYREF

  ReturnedSiloContext = 0LL;
  result = PsCreateSiloContext(a1, 0x28u, PagedPool, CmpFreeSiloContextCallback, &ReturnedSiloContext);
  if ( result >= 0 )
  {
    v4 = ReturnedSiloContext;
    *(_OWORD *)ReturnedSiloContext = 0LL;
    v4[1] = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 3) = v4 + 1;
    *((_QWORD *)v4 + 2) = v4 + 1;
    result = 0;
    *a2 = v4;
  }
  return result;
}
