/*
 * XREFs of IommuHvSetAddressSpace
 * Callers:
 *     IommuDisableDevicePasid
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExIsSupervisorSvmAsid
 */

__int64 __fastcall IommuHvSetAddressSpace(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rax
  unsigned int v5; // esi
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v5 = *(_DWORD *)(v2 + 16);
  v8 = a2;
  if ( a2 )
  {
    v8 = a2 | 1;
    if ( ExIsSupervisorSvmAsid(v5) )
    {
      v8 |= 2uLL;
    }
  }
  v6 = guard_dispatch_icall_no_overrides(0LL, v5, &v8);
  if ( v6 < 0 )
  {
    KeBugCheckEx(0x159u, 0x3200uLL, v6, *(unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL), a2);
  }
  return 0LL;
}
