/*
 * XREFs of HidpFdoSendDxIrp @ 0x180016054
 * Callers:
 *     HIDSM_SendingDxWithWakeOnSx @ 0x180016030 (HIDSM_SendingDxWithWakeOnSx.c)
 *     HIDSM_SendDx @ 0x18001D360 (HIDSM_SendDx.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall HidpFdoSendDxIrp(POWER_STATE *Context)
{
  return PoRequestPowerIrp(
           **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
           2u,
           Context[466],
           HidpFdoPowerDownPoCompletion,
           Context,
           0LL);
}
