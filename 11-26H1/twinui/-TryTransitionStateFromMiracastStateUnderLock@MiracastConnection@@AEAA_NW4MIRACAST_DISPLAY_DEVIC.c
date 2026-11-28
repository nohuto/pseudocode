/*
 * XREFs of ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FF654
 * Callers:
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FF870 (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 * Callees:
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1802FD4C4 (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FDA64 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?InTerminalState@MiracastConnection@@AEAA_NXZ @ 0x1802FDE34 (-InTerminalState@MiracastConnection@@AEAA_NXZ.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1802FF21C (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 */

char __fastcall MiracastConnection::TryTransitionStateFromMiracastStateUnderLock(
        MiracastConnection *a1,
        int a2,
        unsigned int a3)
{
  char v3; // di
  PVOID *v7; // rcx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int ConnectionErrorFromDeviceStatus; // eax

  v3 = 0;
  if ( a3 > 2 )
  {
    if ( !MiracastConnection::InTerminalState(a1) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(a3);
      MiracastConnection::TransitionToErrorStateUnderLock((__int64)a1, ConnectionErrorFromDeviceStatus);
      return 1;
    }
  }
  else
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x16u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      v7 = (PVOID *)WPP_GLOBAL_Control;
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
          if ( v11 == 2 && a3 <= 2 && !a2 )
          {
            if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
              WPP_SF_((__int64)v7[12], 0x1Au, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
            v12 = 4;
LABEL_18:
            MiracastConnection::ChangeStateUnderLock((__int64)a1, v12, a3);
            return 1;
          }
        }
        else if ( a3 == 2 && a2 == 3 )
        {
          if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
            WPP_SF_((__int64)v7[12], 0x19u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
          v12 = 5;
          goto LABEL_18;
        }
      }
      else if ( a3 <= 1 && a2 == 2 )
      {
        if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
          WPP_SF_((__int64)v7[12], 0x18u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
        v12 = 3;
        goto LABEL_18;
      }
    }
    else if ( a3 == 2 && a2 == 1 )
    {
      if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        WPP_SF_((__int64)v7[12], 0x17u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      v12 = 1;
      goto LABEL_18;
    }
  }
  return v3;
}
