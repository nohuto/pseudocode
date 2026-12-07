/*
 * XREFs of IommupHvDetachPasidDevice
 * Callers:
 *     IommupDeviceDisablePasidTaggedDma
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvDetachPasidDevice(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_BYTE *)(a1 + 265) == 0;
  v5 = 0LL;
  if ( !v1 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), 33LL);
  }
  if ( !*(_BYTE *)(a1 + 408) || HalpIommuSecurityPolicy == 1 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 32);
    v5 = 0xFFFFFFFFLL;
    guard_dispatch_icall_no_overrides(v3, &v5);
  }
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
  if ( *(_BYTE *)(a1 + 265) )
  {
    v5 = *(unsigned int *)(a1 + 268) | 0x100000000LL;
    result = guard_dispatch_icall_no_overrides((__int64)&v5);
  }
  *(_DWORD *)(a1 + 268) = -1;
  return result;
}
