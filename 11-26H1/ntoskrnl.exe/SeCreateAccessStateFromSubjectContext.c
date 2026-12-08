/*
 * XREFs of SeCreateAccessStateFromSubjectContext
 * Callers:
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyReplicateToVirtual
 *     CmpDoBuildVirtualStack
 * Callees:
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     SepCreateAccessStateFromSubjectContext
 */

__int64 __fastcall SeCreateAccessStateFromSubjectContext(__int64 a1, _QWORD *a2, _QWORD *a3, int a4, _DWORD *a5)
{
  PVOID v7; // rcx
  int AccessStateFromSubjectContext; // edi

  v7 = *(PVOID *)a1;
  if ( v7 )
  {
    PsReferenceSiloContext(v7);
  }
  PsReferenceSiloContext(*(PVOID *)(a1 + 16));
  AccessStateFromSubjectContext = SepCreateAccessStateFromSubjectContext(
                                    (_OWORD *)a1,
                                    (struct _ACCESS_STATE *)a2,
                                    (struct _KLOCK_ENTRIES *)a3,
                                    a4,
                                    a5);
  if ( AccessStateFromSubjectContext < 0 )
  {
    if ( *(_QWORD *)a1 )
    {
      ObfDereferenceObject(*(PVOID *)a1);
    }
    ObfDereferenceObject(*(PVOID *)(a1 + 16));
  }
  return (unsigned int)AccessStateFromSubjectContext;
}
