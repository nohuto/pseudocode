/*
 * XREFs of Feature_MSRC99074_58170326__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?FreeHandle@DXGCHANNELENDPOINTPROXY@@UEAAPEAXIW4_HMGRENTRY_TYPE@@@Z
 *     ?ProcessChannelMessage@DXG_HOST_REMOTEOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     Feature_MSRC99074_58170326__private_IsEnabledFallback
 */

__int64 Feature_MSRC99074_58170326__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_MSRC99074_58170326__private_featureState & 2) != 0 )
  {
    return Feature_MSRC99074_58170326__private_featureState & 1;
  }
  else
  {
    return Feature_MSRC99074_58170326__private_IsEnabledFallback(
             (unsigned int)Feature_MSRC99074_58170326__private_featureState,
             0);
  }
}
