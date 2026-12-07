/*
 * XREFs of ReadRawMouseThrottlingThresholds
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadRawMouseThrottlingThresholds@CMouseSensor@@QEAAXPEAU_UNICODE_STRING@@@Z
 */

void __fastcall ReadRawMouseThrottlingThresholds(struct _UNICODE_STRING *a1, __int64 a2, __int64 a3)
{
  CMouseSensor *v4; // rcx

  v4 = *(CMouseSensor **)(W32GetUserSessionState(a1, a2, a3) + 3128);
  if ( v4 )
  {
    CMouseSensor::ReadRawMouseThrottlingThresholds(v4, a1);
  }
}
