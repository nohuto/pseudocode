/*
 * XREFs of MiReplicatePteChange
 * Callers:
 *     MiAllocateWsle
 *     MiDeleteSystemPageTable
 *     MiInitializeShadowPageTable
 *     MiInitializeSystemPageTable
 *     MiRewritePteWithLockBit
 *     MiUnlockNestedPageTableWritePte
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiReplicatePteChangeToProcess
 */

void __fastcall MiReplicatePteChange(ULONG_PTR a1, int a2)
{
  _KPROCESS *Process; // rbp
  KIRQL CurrentIrql; // di
  __int64 *i; // rbx

  Process = KeGetCurrentThread()->ApcState.Process;
  if ( a2 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql == 2 )
    {
      CurrentIrql = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
    }
    else
    {
      ExAcquireSpinLockExclusive(&dword_140E36440);
    }
  }
  for ( i = (__int64 *)qword_140E2D9D8; i != &qword_140E2D9D8; i = (__int64 *)*i )
  {
    if ( (*((_DWORD *)i - 211) & 0x800000) == 0 )
    {
      if ( (*((_DWORD *)i - 211) & 0xC00) != 0 && (*((_DWORD *)i - 211) & 0x80u) == 0 )
      {
        if ( i - 168 != (__int64 *)Process )
        {
          MiReplicatePteChangeToProcess((__int64)(i - 168), a1);
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)i - 211, 0x800000u);
      }
    }
  }
  if ( !a2 )
  {
    if ( CurrentIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E36440, CurrentIrql);
    }
  }
}
