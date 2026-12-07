/*
 * XREFs of HalpDmaControllerFlushChannel
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     IoFlushAdapterBuffersV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpDmaControllerFlushChannel(__int64 a1, unsigned int a2)
{
  ULONG_PTR BugCheckParameter4; // r15
  unsigned __int8 CurrentIrql; // si
  char v5; // r14
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // rbp
  _QWORD *v9; // rdi
  __int64 result; // rax

  BugCheckParameter4 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v5 = 0;
  if ( CurrentIrql != 15 )
  {
    v6 = *(unsigned __int8 *)(a1 + 176);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != (_BYTE)v6 )
    {
      __writecr8(v6);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 168));
    v5 = 1;
  }
  v7 = *(_QWORD *)(a1 + 56);
  v8 = 160 * BugCheckParameter4 + v7;
  if ( *(_BYTE *)(v8 + 6) )
  {
    v9 = (_QWORD *)(v7 + ((160 * BugCheckParameter4) | 8));
  }
  else
  {
    v9 = (_QWORD *)(v8 + 8);
    if ( *(_QWORD *)(v8 + 8) )
    {
      KeBugCheckEx(0xE6u, 0x23uLL, 0LL, *(unsigned int *)(a1 + 32), BugCheckParameter4);
    }
  }
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 64), (unsigned int)BugCheckParameter4);
  *(_BYTE *)(v8 + 6) = 0;
  *v9 = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  if ( v5 )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 168));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
