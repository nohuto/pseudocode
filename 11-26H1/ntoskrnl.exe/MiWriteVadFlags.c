/*
 * XREFs of MiWriteVadFlags
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiCreatePatchSectionRequest
 *     MiGetVadForHotPatchInProgress
 *     MiInsertVadEvent
 *     MiRemoveSecureEntry
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLockVadTree
 */

__int64 __fastcall MiWriteVadFlags(__int64 a1, char a2, int a3)
{
  int v6; // edi
  unsigned __int8 CurrentIrql; // r15
  int v8; // r14d
  __int64 result; // rax

  v6 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    v8 = a2 & 2;
    result = *(_DWORD *)(a1 + 48) ^ ((unsigned __int8)*(_DWORD *)(a1 + 48) ^ (unsigned __int8)(2 * a3)) & 2u;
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
    v8 = a2 & 2;
    if ( (a2 & 2) != 0 )
    {
      MiLockVadTree(3);
    }
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
    result = *(unsigned int *)(a1 + 48);
  }
  if ( v8 )
  {
    result = ((unsigned __int8)a3 ^ (unsigned __int8)result) & 1 ^ (unsigned int)result;
  }
  if ( (a2 & 4) != 0 )
  {
    result = ((unsigned int)result ^ (a3 << 21)) & 0x600000 ^ (unsigned int)result;
  }
  *(_DWORD *)(a1 + 48) = result;
  if ( !v6 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
    if ( v8 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
