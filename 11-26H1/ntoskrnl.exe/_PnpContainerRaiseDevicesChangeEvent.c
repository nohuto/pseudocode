/*
 * XREFs of _PnpContainerRaiseDevicesChangeEvent
 * Callers:
 *     _PnpObjectRaiseDevicesChangeEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpContainerRaiseDevicesChangeEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = 0LL;
  guard_dispatch_icall_no_overrides(a1, a2, 5LL);
  do
  {
    result = guard_dispatch_icall_no_overrides(a1, a2, 5LL);
    ++v2;
  }
  while ( v2 != 3 );
  return result;
}
