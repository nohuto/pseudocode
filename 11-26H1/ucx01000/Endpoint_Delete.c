/*
 * XREFs of Endpoint_Delete @ 0x140002210
 * Callers:
 *     DefaultEndpoint_Create @ 0x14000D360 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x14000D540 (Endpoint_Create.c)
 *     Endpoint_Create_V2 @ 0x14001B080 (Endpoint_Create_V2.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Endpoint_Delete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_14002CA88);
  return StateMachineEngine_EventAdd(v3 + 288, 3957522512LL);
}
