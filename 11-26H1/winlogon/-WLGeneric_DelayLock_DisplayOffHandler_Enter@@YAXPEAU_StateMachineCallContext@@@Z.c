/*
 * XREFs of ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400682B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000D810 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140046088 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14008A8C0 (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 */

void __fastcall WLGeneric_DelayLock_DisplayOffHandler_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  _QWORD v2[4]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v3; // [rsp+40h] [rbp-20h] BYREF
  __int64 v4; // [rsp+50h] [rbp-10h]
  unsigned int v5; // [rsp+70h] [rbp+10h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v4 = 0LL;
  v3 = 0LL;
  v2[0] = 0LL;
  v5 = -1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD3u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  CSession::SetSessionLocked(*(CSession **)(v1 + 16), 1);
  WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v1, &v5);
  if ( v5 != -1 )
  {
    if ( !v5 )
      goto LABEL_10;
    if ( byte_1400E080B )
      return;
    v2[1] = 0x400000002LL;
    v2[2] = 0LL;
    if ( (unsigned int)ToSetIRTimeout(1000 * v5, v2) )
    {
LABEL_10:
      DWORD2(v3) = 3;
      WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v3);
    }
    else
    {
      byte_1400E080B = 1;
    }
  }
}
