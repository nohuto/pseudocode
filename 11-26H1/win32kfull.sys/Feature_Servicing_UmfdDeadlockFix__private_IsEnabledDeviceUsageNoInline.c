/*
 * XREFs of Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     NtGdiExtEscape
 * Callees:
 *     Feature_Servicing_UmfdDeadlockFix__private_IsEnabledFallback
 */

__int64 Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_UmfdDeadlockFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_UmfdDeadlockFix__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_UmfdDeadlockFix__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_UmfdDeadlockFix__private_featureState,
             3);
  }
}
