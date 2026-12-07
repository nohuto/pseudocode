/*
 * XREFs of IommupDeviceRegisterFaultCallback
 * Callers:
 *     IommuSetDeviceFaultReportingEx
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IommupDeviceRegisterFaultCallback(__int64 a1, _QWORD *a2)
{
  unsigned __int8 CurrentIrql; // bl
  unsigned int v5; // edi

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 416));
  if ( *(_QWORD *)(a1 + 96) )
  {
    v5 = -1073740008;
  }
  else if ( *a2 )
  {
    *(_QWORD *)(a1 + 96) = *a2;
    v5 = 0;
    *(_QWORD *)(a1 + 104) = a2[1];
  }
  else
  {
    v5 = -1073741584;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 416));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v5;
}
