/*
 * XREFs of StateMachineEngine_OnPassive @ 0x14001FEE0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 */

char __fastcall StateMachineEngine_OnPassive(__int64 a1, _QWORD *a2)
{
  return StateMachineEngine_EventAdd(a2, 0xEBE0000F);
}
