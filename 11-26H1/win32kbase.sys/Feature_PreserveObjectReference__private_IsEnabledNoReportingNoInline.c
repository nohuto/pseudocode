/*
 * XREFs of Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bGarbageCollect@BRUSHSELOBJGC@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     bDeleteBrush
 *     bInitPALOBJ
 *     GdiProcessCallout
 *     MultiUserNtGreCleanup
 * Callees:
 *     Feature_PreserveObjectReference__private_IsEnabledFallback
 */

__int64 Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_PreserveObjectReference__private_featureState & 2) != 0 )
  {
    return Feature_PreserveObjectReference__private_featureState & 1;
  }
  else
  {
    return Feature_PreserveObjectReference__private_IsEnabledFallback(
             (unsigned int)Feature_PreserveObjectReference__private_featureState,
             0);
  }
}
