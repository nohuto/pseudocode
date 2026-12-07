/*
 * XREFs of ?CheckDebugBreak@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?AddMessageToChannel@DXGVMBUSCHANNEL@@IEAAJIPEAXI0PEAI_N@Z
 *     ?SendVmBusMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAXI0PEAI@Z
 *     ?SendVmBusMessageAsync@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAXI@Z
 *     ?VmBusSendAsyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGGLOBAL::CheckDebugBreak(DXGGLOBAL *this)
{
  _BYTE *v2; // rax

  if ( g_OSTestSigningEnabled )
  {
    if ( (unsigned __int8)WdIsDebuggerPresent(0LL) )
    {
      v2 = (_BYTE *)*((_QWORD *)this + 216);
      if ( v2 )
      {
        if ( *v2 )
        {
LABEL_8:
          __debugbreak();
          return;
        }
        if ( *(_BYTE *)(*((_QWORD *)this + 216) + 1LL) )
        {
          *(_BYTE *)(*((_QWORD *)this + 216) + 1LL) = 0;
          goto LABEL_8;
        }
      }
    }
  }
}
