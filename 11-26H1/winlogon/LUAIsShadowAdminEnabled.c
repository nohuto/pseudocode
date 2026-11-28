/*
 * XREFs of LUAIsShadowAdminEnabled @ 0x1400A65A4
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14004A768 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1400A638C (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 LUAIsShadowAdminEnabled()
{
  unsigned int v0; // ebx
  _RTL_ELEVATION_FLAGS Flags; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  Flags.Flags = 0;
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() && RtlQueryElevationFlags(&Flags) >= 0 )
    return ((Flags.Flags >> 3) & 3) == 2;
  return v0;
}
