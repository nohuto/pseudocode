/*
 * XREFs of TtmDispatchApi
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     TtmiLogDispatchApiStart
 *     TtmiLogDispatchApiStop
 *     TtmiLogError
 *     TtmIsEnabled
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
 */

__int64 __fastcall TtmDispatchApi(
        int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        HANDLE **a6,
        unsigned int *a7,
        _BYTE *a8)
{
  int v12; // edi
  int v13; // edx
  unsigned int v14; // esi
  unsigned int v15; // eax
  SIZE_T v16; // rdx
  HANDLE *Pool2; // rbx
  int Terminal; // eax

  TtmiLogDispatchApiStart(a1);
  *a6 = 0LL;
  *a7 = 0;
  *a8 = 0;
  if ( !TtmIsEnabled() )
  {
    v12 = -1073741637;
    v13 = 1055;
LABEL_60:
    TtmiLogError("TtmDispatchApi", v13, -1, v12);
    goto LABEL_61;
  }
  if ( a1 > 4101 )
  {
    if ( a1 != 4102 && a1 != 4103 && a1 != 4104 && (unsigned int)(a1 - 4105) >= 2 )
    {
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  switch ( a1 )
  {
    case 4101:
LABEL_22:
      v15 = 24;
      goto LABEL_23;
    case 4096:
      v15 = 12;
LABEL_12:
      v16 = 8LL;
LABEL_15:
      v14 = v16;
      goto LABEL_24;
    case 4097:
      v15 = 24;
      v16 = 16LL;
      goto LABEL_15;
  }
  if ( a1 != 4098 )
  {
    if ( a1 != 4099 )
    {
      if ( a1 == 4100 )
      {
        v14 = 544;
        v15 = 16;
        v16 = 544LL;
        goto LABEL_24;
      }
LABEL_21:
      v12 = -1073741811;
      v13 = 1124;
      goto LABEL_60;
    }
    v15 = 16;
    goto LABEL_12;
  }
  v15 = 16;
LABEL_23:
  v14 = 0;
  v16 = 0LL;
LABEL_24:
  if ( a3 < v15 || !a4 && v14 || a5 < v14 )
  {
    v12 = -1073741789;
    v13 = 1135;
    goto LABEL_60;
  }
  Pool2 = 0LL;
  if ( v14 )
  {
    Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_PAGED, v16, ' meM');
    if ( !Pool2 )
    {
      v12 = -1073741801;
      v13 = 1150;
      goto LABEL_60;
    }
  }
  if ( a1 > 4101 )
  {
    switch ( a1 )
    {
      case 4102:
        Terminal = TtmpDispatchAssignDevice(a2);
        break;
      case 4103:
        Terminal = TtmpDispatchSetDisplayState(a2);
        break;
      case 4104:
        Terminal = TtmpDispatchSetDisplayTimeouts(a2);
        break;
      case 4105:
        Terminal = TtmpDispatchSetDisplayPowerRequest(a2);
        break;
      case 4106:
        Terminal = TtmpDispatchSetInputWakeCapability(a2);
        break;
      default:
        v12 = -1073741811;
        TtmiLogError("TtmDispatchApi", 1219, -1, -1073741811);
        goto LABEL_55;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 4101:
        Terminal = TtmpDispatchSetDefaultDeviceAssignment(a2);
        break;
      case 4096:
        Terminal = TtmpDispatchOpenTerminal(a2, Pool2);
        break;
      case 4097:
        Terminal = TtmpDispatchCreateTerminal(a2, (__int64)Pool2);
        break;
      case 4098:
        Terminal = TtmpDispatchEvacuateDevices(a2);
        break;
      case 4099:
        Terminal = TtmpDispatchCreateEventQueue(a2, (__int64 *)Pool2);
        break;
      default:
        Terminal = TtmpDispatchGetTerminalEvent(a2, Pool2);
        break;
    }
  }
  v12 = Terminal;
LABEL_55:
  if ( Pool2 )
  {
    if ( v12 < 0 )
    {
      ExFreePoolWithTag(Pool2, ' meM');
    }
    else
    {
      *a6 = Pool2;
      *a7 = v14;
      *a8 = 1;
    }
  }
LABEL_61:
  TtmiLogDispatchApiStop(a1, v12);
  return (unsigned int)v12;
}
