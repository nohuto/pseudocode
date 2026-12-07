/*
 * XREFs of LUAIsShadowAdminEnabled
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 * Callees:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall LUAIsShadowAdminEnabled(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  _RTL_ELEVATION_FLAGS Flags; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  Flags.Flags = 0;
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline(a1, a2, a3, a4)
    && RtlQueryElevationFlags(&Flags) >= 0 )
  {
    return ((Flags.Flags >> 3) & 3) == 2;
  }
  return v4;
}
