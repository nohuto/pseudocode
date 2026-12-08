/*
 * XREFs of MiRemoveFaultNode
 * Callers:
 *     MiDereferenceHugeContext
 *     MiReleaseScrubProtection
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemoveFaultNode(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // si
  char v4; // bl
  LONG *v5; // rdi
  __int64 *v6; // rcx

  if ( *(_BYTE *)(a1 + 69) )
  {
    if ( a2 )
    {
      CurrentIrql = 17;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    v4 = *(_BYTE *)(a1 + 70);
    v5 = &dword_140E2EE30;
    if ( v4 )
    {
      v5 = &dword_140E2EE20;
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(v5);
    v6 = &qword_140E2EE38;
    if ( v4 )
    {
      v6 = &qword_140E2EE28;
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)v6, a1);
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    *(_BYTE *)(a1 + 69) = 0;
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
}
