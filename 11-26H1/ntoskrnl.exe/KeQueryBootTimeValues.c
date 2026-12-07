/*
 * XREFs of KeQueryBootTimeValues
 * Callers:
 *     EtwpFixBootSystemTime
 *     EtwpInitializeBootTimeStamps
 *     ExpQuerySystemInformation
 *     PipHardwareConfigInit
 *     PipUpdateDeviceProducts
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeQueryBootTimeValues(_QWORD *a1, LARGE_INTEGER *a2, _QWORD *a3)
{
  _QWORD *v3; // r11
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax

  v3 = a3;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *a2 = KeBootTime;
  *v3 = KeBootTimeBias;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
