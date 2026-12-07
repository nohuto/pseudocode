/*
 * XREFs of MiGetPfnPageSizeIndexUnsynchronized
 * Callers:
 *     MiActivePageClaimCandidate
 *     MiCombineAllPhysicalMemory
 *     MiGetPagesRemainingInResidentPage
 *     MiSetProbePagesAhead
 *     MiZeroPageMakeHot
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetBaseResidentPage
 *     MiSafeLockPage
 *     MiSafeLockPageAtDpc
 */

__int64 __fastcall MiGetPfnPageSizeIndexUnsynchronized(__int64 a1, int *a2, int *a3)
{
  int v5; // esi
  int v6; // ebx
  unsigned int v8; // ebp
  __int64 v9; // rdx
  char v10; // al
  unsigned __int8 v11; // r14
  __int64 BaseResidentPage; // r8

  v5 = HIWORD(*(_DWORD *)(a1 + 32)) & 7;
  v6 = (*(_DWORD *)(a1 + 32) >> 22) & 3;
  v8 = 3;
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    v9 = (a1 + 0x220000000000LL) / 48;
    if ( KeGetCurrentIrql() >= 2u )
    {
      v10 = MiSafeLockPageAtDpc(v9, v9);
    }
    else
    {
      v10 = MiSafeLockPage(v9);
    }
    v11 = v10;
    if ( v10 == 17 )
    {
      *a2 = 5;
      *a3 = 3;
      return v8;
    }
    if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
    {
      BaseResidentPage = MiGetBaseResidentPage(a1);
      v5 = HIWORD(*(_DWORD *)(BaseResidentPage + 32)) & 7;
      v6 = (*(_DWORD *)(BaseResidentPage + 32) >> 22) & 3;
      if ( (*(_QWORD *)(BaseResidentPage + 40) & 0x10000000000LL) != 0 )
      {
        v8 = 3 - ((*(_DWORD *)(BaseResidentPage + 36) >> 27) & 3);
        if ( (*(_DWORD *)(BaseResidentPage + 36) & 0x18000000) == 0 )
        {
          v8 = 3;
        }
      }
      if ( BaseResidentPage != a1 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v11 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(v11);
    }
  }
  *a2 = v5;
  *a3 = v6;
  return v8;
}
