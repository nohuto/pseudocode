/*
 * XREFs of AccelpSubmitWorkToHardwareWithRuntimePower
 * Callers:
 *     AccelSubmitWorkAsync
 * Callees:
 *     AccelpInternalOperationHandler
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     Feature_Servicing_HwAccel_RuntimePowerAdmission__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AccelpSubmitWorkToHardwareWithRuntimePower(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rdi
  unsigned int v3; // ebx

  v1 = *(_EX_RUNDOWN_REF **)(a1 + 8);
  if ( ExAcquireRundownProtection_0(v1 + 8) )
  {
    *(_EX_RUNDOWN_REF *)(a1 + 64) = v1[7];
    Feature_Servicing_HwAccel_RuntimePowerAdmission__private_IsEnabledDeviceUsageNoInline();
    v3 = AccelpInternalOperationHandler(a1, 0LL);
    ExReleaseRundownProtection_0(v1 + 8);
  }
  else
  {
    return (unsigned int)-1073741130;
  }
  return v3;
}
