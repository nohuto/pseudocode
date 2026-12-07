/*
 * XREFs of HalpDmaControllerProgramChannel
 * Callers:
 *     HalMapTransferEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpDmaControllerProgramChannel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v12; // rdx
  KSPIN_LOCK *v13; // rdi
  __int64 v14; // rax
  char v15; // bp
  __int64 v16; // rax
  __int64 v17; // rcx
  char v20; // [rsp+30h] [rbp-48h]

  CurrentIrql = 15;
  if ( KeGetCurrentIrql() == 15 )
  {
    v15 = 0;
    v13 = (KSPIN_LOCK *)(a1 + 168);
LABEL_8:
    v16 = *(_QWORD *)(a1 + 56);
    v17 = 160LL * *(unsigned int *)(a2 + 380);
    *(_QWORD *)(v17 + v16 + 8) = a3;
    *(_QWORD *)(v17 + v16 + 16) = a4;
    v20 = *(_BYTE *)(a2 + 443);
    guard_dispatch_icall_no_overrides(
      *(_QWORD *)(a1 + 64),
      *(unsigned int *)(a2 + 380),
      *(unsigned int *)(a2 + 384),
      a5,
      a6,
      a7,
      v20);
    if ( v15 )
    {
      KxReleaseSpinLock(v13);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  v12 = *(unsigned __int8 *)(a1 + 176);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != (_BYTE)v12 )
  {
    __writecr8(v12);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
  }
  v13 = (KSPIN_LOCK *)(a1 + 168);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 168));
  v14 = *(_QWORD *)(a2 + 360);
  v15 = 1;
  if ( !v14 || (*(_DWORD *)(v14 + 12) & 1) == 0 )
  {
    goto LABEL_8;
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 168));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 3221225760LL;
}
