/*
 * XREFs of HalpAllocateDmaChannels
 * Callers:
 *     HalpAllocateDmaResourcesInternal
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

char __fastcall HalpAllocateDmaChannels(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rbp
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  unsigned __int8 CurrentIrql; // bl
  KSPIN_LOCK *v7; // r14
  _QWORD *v9; // rcx
  __int64 v10; // rdx

  v1 = *(_QWORD *)(a1 + 368);
  v3 = *(_QWORD *)(v1 + 56);
  v4 = *(unsigned __int8 *)(v1 + 176);
  v5 = 160LL * *(unsigned int *)(a1 + 380);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != (_BYTE)v4 )
  {
    __writecr8(v4);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  v7 = (KSPIN_LOCK *)(v1 + 168);
  KeAcquireSpinLockAtDpcLevel(v7);
  if ( *(_BYTE *)(v5 + v3 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 352) + 20LL) & 1) == 0 )
    {
      v9 = *(_QWORD **)(v5 + v3 + 152);
      v10 = v5 + v3 + 144;
      if ( *v9 != v10 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 216) = v9;
      *(_QWORD *)(a1 + 208) = v10;
      *v9 = a1 + 208;
      *(_QWORD *)(v5 + v3 + 152) = a1 + 208;
    }
    KxReleaseSpinLock(v7);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 0;
  }
  else
  {
    *(_BYTE *)(v5 + v3 + 5) = 1;
    *(_DWORD *)(a1 + 392) = 1;
    *(_QWORD *)(v5 + v3 + 24) = a1;
    KxReleaseSpinLock(v7);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 1;
  }
}
