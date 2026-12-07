/*
 * XREFs of ?IsHolographicOOBE@@YA_NXZ
 * Callers:
 *     ?IsAnyOOBE@@YA_NXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char IsHolographicOOBE(void)
{
  char v0; // bl
  unsigned int v1; // r9d
  DWORD pulDeviceFamily; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 10 )
  {
    v4 = 0;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
                L"Completed",
                v1,
                &v4) < 0
      || !v4 )
    {
      return 1;
    }
  }
  return v0;
}
