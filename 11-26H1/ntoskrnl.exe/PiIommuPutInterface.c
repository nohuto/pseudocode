/*
 * XREFs of PiIommuPutInterface
 * Callers:
 *     PiIommuGetInterface
 *     PiProcessNewDeviceNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PiIommuPutInterface(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    return guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8));
  }
  return result;
}
