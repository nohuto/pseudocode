/*
 * XREFs of ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEHWQUEUE@@@@YAPEAUDXGKVMB_COMMAND_CREATEHWQUEUE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     ?VmBusCreateHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?LogPacketLengthError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@_K@Z
 */

__int64 __fastcall CastToVmBusCommand<DXGKVMB_COMMAND_CREATEHWQUEUE>(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 144) >= 0x48u )
  {
    return *(_QWORD *)(a1 + 136);
  }
  LogPacketLengthError((struct DXGADAPTER_VMBUS_PACKET *)a1, 72LL);
  return 0LL;
}
