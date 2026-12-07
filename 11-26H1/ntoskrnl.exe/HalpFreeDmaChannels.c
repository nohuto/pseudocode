/*
 * XREFs of HalpFreeDmaChannels
 * Callers:
 *     IoFreeAdapterChannelV3Internal
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

char __fastcall HalpFreeDmaChannels(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // rax
  __int64 v3; // rsi
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  unsigned __int8 CurrentIrql; // bl
  KSPIN_LOCK *v7; // rbp
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  char result; // al

  v1 = *(_QWORD *)(a1 + 368);
  v2 = *(unsigned int *)(a1 + 380);
  v3 = *(_QWORD *)(v1 + 56);
  *(_DWORD *)(a1 + 392) = 0;
  v4 = *(unsigned __int8 *)(v1 + 176);
  v5 = 160 * v2;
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
  v8 = (_QWORD *)(v5 + v3 + 144);
  v9 = (_QWORD *)*v8;
  if ( (_QWORD *)*v8 == v8 )
  {
    *(_WORD *)(v5 + v3 + 5) = 0;
    *(_QWORD *)(v5 + v3 + 24) = 0LL;
    KxReleaseSpinLock(v7);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  else
  {
    if ( (_QWORD *)v9[1] != v8 || (v10 = *v9, *(_QWORD **)(*v9 + 8LL) != v9) )
    {
      __fastfail(3u);
    }
    *v8 = v10;
    v11 = (__int64)(v9 - 26);
    *(_QWORD *)(v10 + 8) = v8;
    ++*((_DWORD *)v9 + 104);
    *((_DWORD *)v9 + 46) = 1;
    *(_QWORD *)(v5 + v3 + 24) = v9 - 26;
    KxReleaseSpinLock(v7);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return HalpAllocateDmaResourcesInternal(v11, 1, 0LL);
  }
  return result;
}
