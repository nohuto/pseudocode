/*
 * XREFs of IommupHvMapDeviceLogical
 * Callers:
 *     HalpIommuDomainMapLogical
 *     IommuMapLogicalRangeEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvMapDeviceLogical(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        ULONG_PTR a5)
{
  ULONG_PTR BugCheckParameter4; // rsi
  int v8; // ebp
  int v10; // eax
  char v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_BYTE *)(BugCheckParameter3 + 52) )
  {
    return 3221225485LL;
  }
  BugCheckParameter4 = a5;
  v12 = *(unsigned int *)(BugCheckParameter3 + 48);
  v11 = 0;
  v8 = guard_dispatch_icall_no_overrides((__int64)&v12, a2, a5, a3, a4, v11);
  if ( v8 < 0 )
  {
    v10 = guard_dispatch_icall_no_overrides((__int64)&v12, BugCheckParameter4, a4);
    if ( v10 < 0 )
    {
      KeBugCheckEx(0x1D9u, 1uLL, v10, BugCheckParameter3, BugCheckParameter4);
    }
    *a4 = 0LL;
  }
  return (unsigned int)v8;
}
