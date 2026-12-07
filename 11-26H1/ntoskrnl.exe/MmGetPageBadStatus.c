/*
 * XREFs of MmGetPageBadStatus
 * Callers:
 *     HalpPmemErrorDeferredHandler
 *     WheaAttemptRowOffline
 *     WheapExecuteRowFailureCheck
 *     WheapPfaMemoryCheck
 *     WheapProcessOfflineList
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetPageInHugePageBadStatus
 *     MiIsPageOnBadList
 *     MiSafeLockPage
 */

__int64 __fastcall MmGetPageBadStatus(_QWORD *a1)
{
  ULONG_PTR v1; // rbx
  unsigned __int8 v2; // al
  unsigned __int64 v3; // rdi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1 >> 12;
  v2 = MiSafeLockPage(v1);
  v3 = v2;
  if ( v2 == 17 )
  {
    v7 = 0;
    return MiGetPageInHugePageBadStatus(v1, 0LL, &v7);
  }
  else
  {
    if ( MiIsPageOnBadList(48 * v1 - 0x220000000000LL) )
    {
      v6 = -1073740023;
    }
    else
    {
      v6 = 0;
      if ( (*(_DWORD *)(v5 + 32) & 0x40000000) != 0 )
      {
        v6 = 259;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v3 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
      }
      __writecr8(v3);
    }
    return v6;
  }
}
