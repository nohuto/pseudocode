/*
 * XREFs of ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATENATIVEFENCE@@@@YAPEAUDXGKVMB_COMMAND_CREATENATIVEFENCE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     ?VmBusCreateNativeFence@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?LogPacketLengthError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@_K@Z
 */

__int64 __fastcall CastToVmBusCommand<DXGKVMB_COMMAND_CREATENATIVEFENCE>(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 144) >= 0xF8u )
  {
    return *(_QWORD *)(a1 + 136);
  }
  LogPacketLengthError((struct DXGADAPTER_VMBUS_PACKET *)a1, 248LL);
  return 0LL;
}
