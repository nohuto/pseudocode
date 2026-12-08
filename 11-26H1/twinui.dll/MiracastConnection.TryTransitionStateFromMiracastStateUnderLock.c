/*
 * XREFs of ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 * Callers:
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 * Callees:
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     ?InTerminalState@MiracastConnection@@AEAA_NXZ
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z
 *     WPP_SF_
 */

char __fastcall MiracastConnection::TryTransitionStateFromMiracastStateUnderLock(
        MiracastConnection *a1,
        int a2,
        __int64 a3)
{
  char v3; // di
  unsigned int v4; // r15d
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int ConnectionErrorFromDeviceStatus; // eax

  v3 = 0;
  v4 = a3;
  if ( (unsigned int)a3 > 2 )
  {
    if ( !MiracastConnection::InTerminalState(a1) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x1Bu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(v4);
      MiracastConnection::TransitionToErrorStateUnderLock((__int64)a1, ConnectionErrorFromDeviceStatus);
      return 1;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x16u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      v7 = WPP_GLOBAL_Control;
    }
    v8 = *((_DWORD *)a1 + 36);
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 && (v11 = v10 - 1) != 0 )
        {
          if ( v11 == 2 && v4 <= 2 && !a2 )
          {
            if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7[2].Flags[0] & 1) != 0 && v7[2].Level >= 4u )
            {
              WPP_SF_(v7[2].Logger, 0x1Au, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
            }
            v12 = 4;
LABEL_18:
            MiracastConnection::ChangeStateUnderLock((__int64)a1, v12, a3);
            return 1;
          }
        }
        else if ( v4 == 2 && a2 == 3 )
        {
          if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7[2].Flags[0] & 1) != 0 && v7[2].Level >= 4u )
          {
            WPP_SF_(v7[2].Logger, 0x19u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
          }
          v12 = 5;
          goto LABEL_18;
        }
      }
      else if ( v4 <= 1 && a2 == 2 )
      {
        if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7[2].Flags[0] & 1) != 0 && v7[2].Level >= 4u )
        {
          WPP_SF_(v7[2].Logger, 0x18u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
        }
        v12 = 3;
        goto LABEL_18;
      }
    }
    else if ( v4 == 2 && a2 == 1 )
    {
      if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7[2].Flags[0] & 1) != 0 && v7[2].Level >= 4u )
      {
        WPP_SF_(v7[2].Logger, 0x17u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      v12 = 1;
      goto LABEL_18;
    }
  }
  return v3;
}
