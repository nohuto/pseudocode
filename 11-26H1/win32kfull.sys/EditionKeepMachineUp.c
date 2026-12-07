/*
 * XREFs of EditionKeepMachineUp
 * Callers:
 *     <none>
 * Callees:
 *     ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 */

__int64 __fastcall EditionKeepMachineUp(int a1, int a2, __int64 a3, char a4)
{
  int v6; // edx
  _DWORD *v7; // rcx
  __int64 v8; // r8
  enum POWER_MONITOR_REQUEST_REASON v9; // ecx
  int v10; // ebx
  int v11; // ebx
  int v12; // edx
  int v13; // ecx
  __int64 UserSessionState; // rbx
  __int64 v15; // r8
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  __int128 v22; // [rsp+20h] [rbp-28h] BYREF
  __int128 v23; // [rsp+30h] [rbp-18h]

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20240) || (a4 & 8) == 0 )
  {
    v7 = *(_DWORD **)(W32GetUserSessionState((_DWORD)v7, v6, v8) + 21040);
    if ( (*v7 & 0x4000) == 0 || (a4 & 2) != 0 )
    {
      v9 = MonitorRequestReasonUserInput;
      if ( a2 > 11 )
      {
        v17 = a2 - 13;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 2;
            if ( v19 )
            {
              if ( v19 == 1 )
              {
                v9 = MonitorRequestReasonUserInputTouchpad;
              }
            }
            else
            {
              v9 = MonitorRequestReasonUserInputAccelerometer;
            }
          }
          else
          {
            v9 = MonitorRequestReasonUserInputInitialization;
          }
        }
        else
        {
          v9 = MonitorRequestReasonUserInputPen;
        }
      }
      else if ( a2 == 11 )
      {
        v9 = MonitorRequestReasonUserInputTouch;
      }
      else
      {
        v10 = a2 - 1;
        if ( v10 )
        {
          v11 = v10 - 2;
          if ( v11 )
          {
            v20 = v11 - 1;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( v21 )
              {
                if ( v21 == 4 )
                {
                  v9 = MonitorRequestReasonUserInputSessionSwitch;
                }
              }
              else
              {
                v9 = MonitorRequestReasonUserInputPoUserPresent;
              }
            }
            else
            {
              v9 = MonitorRequestReasonUserInputHid;
            }
          }
          else
          {
            v9 = MonitorRequestReasonUserInputMouse;
          }
        }
        else
        {
          v9 = MonitorRequestReasonUserInputKeyboard;
        }
      }
      KeepMachineUp(v9, v6, v8);
    }
  }
  UserSessionState = W32GetUserSessionState((_DWORD)v7, v6, v8);
  if ( *(_DWORD *)(UserSessionState + 2728)
    && ((**(_DWORD **)(W32GetUserSessionState(v13, v12, v15) + 21040) & 0x4000) == 0 || (a4 & 2) != 0) )
  {
    *(_DWORD *)(UserSessionState + 2728) = 0;
    v23 = 0LL;
    LODWORD(v23) = 8;
    v22 = 0LL;
    QueuePowerRequest((__int64)&v22, 0LL);
  }
  return 1LL;
}
