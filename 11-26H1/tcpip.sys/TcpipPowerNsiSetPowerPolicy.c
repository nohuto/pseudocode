/*
 * XREFs of TcpipPowerNsiSetPowerPolicy
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer
 */

__int64 __fastcall TcpipPowerNsiSetPowerPolicy(__int64 a1)
{
  int *v1; // rbx
  KIRQL v2; // dl

  v1 = *(int **)(a1 + 32);
  if ( !v1 || !*v1 || *v1 >= 5 )
  {
    return 3221225485LL;
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&PowerPolicyDataLock);
  PowerPolicyDataRw = *v1;
  if ( PowerPolicyDataRw != 1 )
  {
    TcpipPowerEnteredStandbySystemTickCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  KeReleaseSpinLock(&PowerPolicyDataLock, v2);
  if ( (unk_140236823 & 0x10) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_GLOBAL_POWER_POLICY_CHANGE,
      &MICROSOFT_TCPIP_PROVIDER,
      *v1);
  }
  return 0LL;
}
