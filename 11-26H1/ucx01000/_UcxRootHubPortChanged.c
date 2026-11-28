/*
 * XREFs of _UcxRootHubPortChanged @ 0x14000AC00
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_PortChanged @ 0x14000AC3C (RootHub_PortChanged.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxRootHubPortChanged(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14002C938);
  return RootHub_PortChanged(v2);
}
