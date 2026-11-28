/*
 * XREFs of _UcxEndpointNoPingResponseError @ 0x14001BEB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxEndpointNoPingResponseError(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a2,
             off_14002CA88);
  *(_DWORD *)(*(_QWORD *)(result + 72) + 396LL) = 1;
  return result;
}
