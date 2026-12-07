/*
 * XREFs of IommupFindAndPopCachedDevice
 * Callers:
 *     IommuDomainAttachDevice
 *     IommuDomainAttachDeviceEx
 *     IommuDomainDetachDeviceEx
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

char __fastcall IommupFindAndPopCachedDevice(__int64 a1, __int64 **a2)
{
  __int64 *v2; // rbp
  char v4; // bl
  unsigned __int8 CurrentIrql; // di
  __int64 *i; // rcx
  __int64 v8; // rax
  __int64 **v9; // rdx

  v2 = 0LL;
  v4 = 0;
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
    v2 = i;
    if ( i[4] == a1 && i[5] == *(_QWORD *)(a1 + 24) && !*((_DWORD *)i + 6) )
    {
      v8 = *i;
      if ( *(__int64 **)(*i + 8) != i || (v9 = (__int64 **)i[1], *v9 != i) )
      {
        __fastfail(3u);
      }
      *v9 = (__int64 *)v8;
      v4 = 1;
      *(_QWORD *)(v8 + 8) = v9;
      break;
    }
  }
  KxReleaseSpinLock(&HalpIommuParaVirtDeviceCacheLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v4 )
  {
    *a2 = v2;
  }
  return v4;
}
