/*
 * XREFs of _UcxControllerNeedsReset @ 0x14001F3F0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

char __fastcall UcxControllerNeedsReset(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14002C870);
  return StateMachineEngine_EventAdd((_QWORD *)(v2 + 504), 0xEBE40011);
}
