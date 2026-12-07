/*
 * XREFs of IommuSetDeviceFaultReporting
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuSetDeviceFaultReporting(__int64 a1, int a2, char a3, _QWORD *a4)
{
  char v8; // si
  __int64 v9; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 i; // rax
  __int64 result; // rax

  if ( !HalpHvIommu || !HalpHvParaVirtIommuDomain )
  {
    return 3221225659LL;
  }
  v8 = 0;
  v9 = 0LL;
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
  for ( i = HalpIommuParaVirtDeviceCache; (__int64 *)i != &HalpIommuParaVirtDeviceCache; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 16) == a1 && *(_DWORD *)(i + 24) == a2 )
    {
      v9 = *(_QWORD *)(i + 32);
      v8 = 1;
      break;
    }
  }
  KxReleaseSpinLock(&HalpIommuParaVirtDeviceCacheLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( !v8 )
  {
    return 3221225485LL;
  }
  if ( a3 )
  {
    *(_QWORD *)(v9 + 96) = *a4;
  }
  result = 3221225474LL;
  *(_QWORD *)(v9 + 96) = 0LL;
  *(_QWORD *)(v9 + 104) = 0LL;
  return result;
}
