/*
 * XREFs of Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?GetClientExtraBytesTotalSize@@YAHPEBUtagWND@@@Z
 *     ?GETCLIENTWNDINFOOFFSET@@YAHPEBUtagWND@@@Z
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     NtUserGetScrollBarInfo
 *     NtUserSBGetParms
 *     xxxCreateWindowEx
 *     xxxDrawWindowFrame
 *     xxxRealDefWindowProc
 *     xxxSysCommand
 * Callees:
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledFallback
 */

__int64 Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UserModeNonClientScrollBars2__private_featureState & 0x10) != 0 )
  {
    return Feature_UserModeNonClientScrollBars2__private_featureState & 1;
  }
  else
  {
    return Feature_UserModeNonClientScrollBars2__private_IsEnabledFallback(
             (unsigned int)Feature_UserModeNonClientScrollBars2__private_featureState,
             3);
  }
}
