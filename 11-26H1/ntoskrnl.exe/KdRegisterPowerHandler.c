/*
 * XREFs of KdRegisterPowerHandler
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockAtDpcLevel
 *     KeReleaseSpinLock
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KdRegisterPowerHandler(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di
  _QWORD *v10; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'oIdK');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2] = a1;
  Pool2[3] = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireSpinLockAtDpcLevel(&KdpPowerSpinLock);
  v10 = (_QWORD *)qword_140F5A988;
  if ( *(__int64 **)qword_140F5A988 != &KdpPowerListHead )
  {
    __fastfail(3u);
  }
  *v7 = &KdpPowerListHead;
  v7[1] = v10;
  *v10 = v7;
  qword_140F5A988 = (__int64)v7;
  KeReleaseSpinLock(&KdpPowerSpinLock, CurrentIrql);
  result = 0LL;
  *a3 = v7;
  return result;
}
