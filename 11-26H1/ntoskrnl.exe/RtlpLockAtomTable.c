/*
 * XREFs of RtlpLockAtomTable
 * Callers:
 *     RtlAddAtomToAtomTableEx
 *     RtlDeleteAtomFromAtomTable
 *     RtlDestroyAtomTable
 *     RtlDestroyLowBoxAtoms
 *     RtlEmptyAtomTable
 *     RtlPinAtomInAtomTable
 *     RtlQueryAtomInAtomTable
 *     RtlQueryAtomsInAtomTable
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char __fastcall RtlpLockAtomTable(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v2; // rdi
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rbx

  if ( !a1 || *(_DWORD *)a1 != 1836020801 )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v2 = (unsigned __int64 *)(a1 + 8);
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 8), 0LL);
  v5 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, v3, (struct _KTHREAD *)v2);
  }
  if ( !v5 )
  {
    return 1;
  }
  if ( (KiAbpGlobalState & 1) == 0 )
  {
    *((_BYTE *)v5 + 10) = 1;
    return 1;
  }
  AutoBoost::KiAbpPostAcquire(v5, v4);
  return 1;
}
