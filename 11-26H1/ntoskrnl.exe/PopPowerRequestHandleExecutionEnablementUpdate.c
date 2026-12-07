/*
 * XREFs of PopPowerRequestHandleExecutionEnablementUpdate
 * Callers:
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopPowerRequestExecutionRequiredTimeoutWorker
 *     PopPowerRequestNotifyAudioStateChanged
 *     PopPowerRequestNotifyMobileHotspotChanged
 *     PopPowerRequestNotifySystemIdleStateChanged
 * Callees:
 *     PopPowerRequestRevokeRequests
 *     PopPowerRequestUnrevokeRequests
 */

void PopPowerRequestHandleExecutionEnablementUpdate()
{
  int v0; // ecx

  v0 = 8;
  if ( PopPowerRequestConvertSystemToExecution )
  {
    v0 = 10;
  }
  if ( PopExecutionRequiredTimeout
    && (!byte_140F14163
     || PopPowerRequestActiveAudioEnablesExecutionRequired && byte_140F14162
     || byte_140F14161
     || *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F14168 < 10000000
                                                                           * (unsigned __int64)(unsigned int)PopExecutionRequiredTimeout) )
  {
    PopPowerRequestUnrevokeRequests(v0);
  }
  else
  {
    PopPowerRequestRevokeRequests(v0, 0);
  }
}
