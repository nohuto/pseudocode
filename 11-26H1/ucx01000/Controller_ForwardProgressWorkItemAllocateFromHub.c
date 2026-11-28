/*
 * XREFs of Controller_ForwardProgressWorkItemAllocateFromHub @ 0x14000BD40
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemAllocate @ 0x14000BF14 (Controller_ForwardProgressWorkItemAllocate.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Controller_ForwardProgressWorkItemAllocateFromHub(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rax

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002C8C0);
  return Controller_ForwardProgressWorkItemAllocate(*(_QWORD *)(v5 + 24), a2, a3);
}
