/*
 * XREFs of PopCleanPowerLimitExtension
 * Callers:
 *     PopAssociatePowerLimitRequest
 *     PopFreePowerLimitRequest
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IoUnregisterPlugPlayNotificationEx
 */

void __fastcall PopCleanPowerLimitExtension(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)P[8];
  if ( v2 )
  {
    IoUnregisterPlugPlayNotificationEx(v2);
  }
  if ( *((_BYTE *)P + 48) )
  {
    guard_dispatch_icall_no_overrides(P[15]);
  }
  v3 = (void *)P[10];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'mlPP');
    P[10] = 0LL;
  }
  v4 = (void *)P[11];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'mlPP');
    P[11] = 0LL;
  }
  v5 = (void *)P[13];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'mlPP');
    P[13] = 0LL;
  }
  ExFreePoolWithTag(P, 'mlPP');
}
