/*
 * XREFs of PopFxDeactivateComponentDependencies
 * Callers:
 *     PopFxIdleWorkerTail
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopFxIdleComponent
 */

void __fastcall PopFxDeactivateComponentDependencies(__int64 a1)
{
  KSPIN_LOCK *v1; // r12
  KIRQL v3; // al
  ULONG_PTR v4; // rsi
  __int64 v5; // rdi
  unsigned __int64 i; // r15
  _QWORD *v7; // rdi
  _QWORD **v8; // rbp
  _QWORD **v9; // rsi
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax

  v1 = (KSPIN_LOCK *)(a1 + 128);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
  v4 = *(_QWORD *)(a1 + 80);
  v5 = 0LL;
  for ( i = v3; (unsigned int)v5 < *(_DWORD *)(a1 + 172); v5 = (unsigned int)(v5 + 1) )
  {
    PopFxIdleComponent(v4, *(unsigned int *)(*(_QWORD *)(a1 + 176) + 8 * v5));
  }
  v7 = 0LL;
  v8 = (_QWORD **)(a1 + 456);
LABEL_3:
  if ( v7 )
  {
    KxReleaseSpinLock(v7 + 1);
    v9 = (_QWORD **)(v7 + 7);
  }
  else
  {
    v9 = v8;
  }
  while ( 1 )
  {
    v10 = *v9;
    if ( *v9 == v8 )
    {
      break;
    }
    v7 = v10 - 7;
    KeAcquireSpinLockAtDpcLevel(v10 - 6);
    if ( (*(_DWORD *)(v10 - 5) & 4) != 0 )
    {
      PopFxIdleComponent(*(_QWORD *)(*(v10 - 4) + 80LL), *(unsigned int *)(*(v10 - 4) + 16LL));
      *((_DWORD *)v10 - 10) &= ~2u;
      goto LABEL_3;
    }
    KxReleaseSpinLock(v10 - 6);
    *((_DWORD *)v10 - 10) &= ~8u;
    *(v10 - 1) = 0LL;
    v12 = *v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v13 = (_QWORD *)v10[1], (_QWORD *)*v13 != v10) )
    {
      __fastfail(3u);
    }
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    ExFreePoolWithTag(v10 - 7, 'MXFP');
  }
  KxReleaseSpinLock(v1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = i;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
  }
  __writecr8(i);
}
