/*
 * XREFs of ?WMsgDisplayOffHandler@@YAXH@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WMsgDisplayOffHandler(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v1; // ebx
  CMachine *v2; // rcx
  unsigned __int16 v3; // dx
  unsigned int v4; // ecx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = (int)a1;
  v5 = 0;
  if ( !qword_1400E08C0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v3 = 22;
LABEL_25:
      WPP_SF_(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      return;
    }
    return;
  }
  if ( g_fLockConsoleOnWake )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
    }
    if ( qword_1400E1430 )
    {
      SignalManagerSetSignal(
        *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
        0x22u,
        *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 272LL),
        0LL);
    }
    return;
  }
  WlInactivityGetEASSettings(a1, &v5);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
        v5);
    }
    v4 = 34;
LABEL_31:
    WlStateMachineSetSignal(v4, 0LL);
    return;
  }
  if ( v1 || *((_DWORD *)qword_1400E08B0 + 86) == 8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
    }
    v4 = 36;
    goto LABEL_31;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v3 = 26;
    goto LABEL_25;
  }
}
