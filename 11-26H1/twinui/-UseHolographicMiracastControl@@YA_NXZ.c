/*
 * XREFs of ?UseHolographicMiracastControl@@YA_NXZ @ 0x180381478
 * Callers:
 *     StartMiracastDisplayDeviceWithActivityId @ 0x180381560 (StartMiracastDisplayDeviceWithActivityId.c)
 * Callees:
 *     <none>
 */

bool UseHolographicMiracastControl(void)
{
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  return pulDeviceFamily == 10;
}
