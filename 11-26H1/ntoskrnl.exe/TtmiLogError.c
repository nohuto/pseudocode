/*
 * XREFs of TtmiLogError
 * Callers:
 *     TtmDispatchApi
 *     TtmiAcquireCurrentSession
 *     TtmiAssignDevice
 *     TtmiCreateEventQueue
 *     TtmiCreateTerminal
 *     TtmInitCurrentSession
 *     TtmiOpenDefaultTerminal
 *     TtmiRetrieveEventFromQueue
 *     TtmiSessionsRundown
 *     TtmiSetDisplayPowerRequest
 *     TtmiSetInputWakeCapability
 *     TtmiTerminalMonitorControl
 *     TtmiWriteEnumerationEventsToQueue
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 *     TtmNotifyConsoleUserPresent
 *     TtmNotifyDeviceArrival
 *     TtmNotifyDeviceDeparture
 *     TtmNotifyDeviceInput
 *     TtmNotifyLowPowerStateExited
 *     TtmNotifySessionDisplayBurst
 *     TtmNotifySessionDisplayRequiredChange
 *     TtmNotifySessionPowerRequestDeleted
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     TtmpAcquireSessionById
 *     TtmpAcquireSessionFromTerminalHandle
 *     TtmpCallAssignedToTerminal
 *     TtmpCallSetDisplayState
 *     TtmpCallSetInputMode
 *     TtmpCommitTerminalDisplayStateUpdateWorker
 *     TtmpDispatchAssignDevice
 *     TtmpDispatchCreateEventQueue
 *     TtmpDispatchCreateTerminal
 *     TtmpDispatchEvacuateDevices
 *     TtmpDispatchGetTerminalEvent
 *     TtmpDispatchOpenTerminal
 *     TtmpDispatchSetDefaultDeviceAssignment
 *     TtmpDispatchSetDisplayPowerRequest
 *     TtmpDispatchSetDisplayState
 *     TtmpDispatchSetDisplayTimeouts
 *     TtmpDispatchSetInputWakeCapability
 *     TtmpFindPowerRequestEntryById
 *     TtmpInsertPowerRequestToSession
 *     TtmpPushTerminalState
 *     TtmpQueueTerminalDisplayStateOntoDevice
 *     TtmpSetDisplayRequestEnded
 *     TtmpUpdateDisplayRequiredPowerRequest
 *     TtmpUpdatePowerRequestAttribute
 *     TtmpWriteDisplayRequiredPowerRequestUpdatedEvent
 *     TtmSessionMonitorControl
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogError(const CHAR *a1, int a2, int a3, int a4)
{
  int SessionId; // [rsp+30h] [rbp-49h] BYREF
  int v9; // [rsp+34h] [rbp-45h] BYREF
  int v10; // [rsp+38h] [rbp-41h] BYREF
  int v11; // [rsp+3Ch] [rbp-3Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12[2]; // [rsp+40h] [rbp-39h] BYREF
  int *p_SessionId; // [rsp+60h] [rbp-19h]
  __int64 v14; // [rsp+68h] [rbp-11h]
  _BYTE v15[16]; // [rsp+70h] [rbp-9h] BYREF
  int *v16; // [rsp+80h] [rbp+7h]
  __int64 v17; // [rsp+88h] [rbp+Fh]
  int *v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]
  int *v20; // [rsp+A0h] [rbp+27h]
  __int64 v21; // [rsp+A8h] [rbp+2Fh]

  if ( TtmpBreakOnError
    && (!dword_140FD71E4 || dword_140FD71E4 == a2)
    && (!dword_140FD71E8 || dword_140FD71E8 == a3)
    && (!dword_140FD71EC || dword_140FD71EC == a4) )
  {
    __debugbreak();
  }
  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 2LL) )
  {
    SessionId = TtmiGetSessionId();
    v14 = 4LL;
    p_SessionId = &SessionId;
    tlgCreate1Sz_char((__int64)v15, a1);
    v9 = a2;
    v16 = &v9;
    v17 = 4LL;
    v18 = &v10;
    v10 = a3;
    v20 = &v11;
    v19 = 4LL;
    v11 = a4;
    v21 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD78E8, (unsigned __int8 *)&byte_140053F27, 0LL, 0LL, 7u, v12);
  }
}
