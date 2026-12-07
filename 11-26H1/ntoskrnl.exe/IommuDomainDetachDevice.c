/*
 * XREFs of IommuDomainDetachDevice
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuDeleteDevice
 *     HalpIommuLeaveDmaDomain
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuDomainDetachDevice(ULONG_PTR a1, __int64 a2, int a3)
{
  char v3; // r14
  __int32 v4; // ebp
  __int64 v5; // rsi
  __int64 v7; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 *i; // rax
  __int64 v12; // rdx
  __int64 **v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  __int64 v19; // rcx

  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  v7 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  KeAcquireSpinLockAtDpcLevel(&HalpIommuParaVirtDeviceCacheLock);
  for ( i = (__int64 *)HalpIommuParaVirtDeviceCache; i != &HalpIommuParaVirtDeviceCache; i = (__int64 *)*i )
  {
    v5 = (__int64)i;
    if ( i[5] == a1 && i[2] == a2 && *((_DWORD *)i + 6) == a3 )
    {
      v7 = i[4];
      v3 = 1;
      v4 = _InterlockedExchange((volatile __int32 *)(v7 + 16), 1);
      v12 = *i;
      if ( *(__int64 **)(*i + 8) != i || (v13 = (__int64 **)i[1], *v13 != i) )
      {
        __fastfail(3u);
      }
      *v13 = (__int64 *)v12;
      *(_QWORD *)(v12 + 8) = v13;
      break;
    }
  }
  KxReleaseSpinLock(&HalpIommuParaVirtDeviceCacheLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v3 )
  {
    v14 = HalpIommuLeaveDmaDomain(v7, a1);
    if ( v14 >= 0 )
    {
      if ( v4 != 2 )
      {
        v14 = HalpIommuDeleteDevice((__int64 *)v7, v15, v17, v18);
      }
      HalpMmAllocCtxFree(v16, *(_QWORD *)(v5 + 48));
      HalpMmAllocCtxFree(v19, v5);
    }
  }
  else
  {
    return (unsigned int)-1073741584;
  }
  return (unsigned int)v14;
}
