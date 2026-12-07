/*
 * XREFs of DispBrokerGetCurrentModeImpl
 * Callers:
 *     <none>
 * Callees:
 *     Feature_BrokeredDisplays_ConsoleSessions__private_IsEnabledPreCheck
 *     Feature_BrokeredDisplays_ModeChanges__private_IsEnabledPreCheck
 *     Feature_DesktopDisplayBroker__private_IsEnabledPreCheck
 */

__int64 DispBrokerGetCurrentModeImpl()
{
  Feature_DesktopDisplayBroker__private_IsEnabledPreCheck();
  if ( !(unsigned int)UserIsConsoleConnection() )
  {
    return (unsigned int)UserRemoteConnectedSessionUsingWddm() != 0 ? 3 : 0;
  }
  Feature_BrokeredDisplays_ConsoleSessions__private_IsEnabledPreCheck();
  Feature_BrokeredDisplays_ModeChanges__private_IsEnabledPreCheck();
  return 3LL;
}
