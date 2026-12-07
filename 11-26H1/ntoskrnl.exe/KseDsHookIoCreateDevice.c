/*
 * XREFs of KseDsHookIoCreateDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventIoCreateDevice
 */

__int64 __fastcall KseDsHookIoCreateDevice(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        unsigned __int8 a6,
        __int64 *a7)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx

  v9 = guard_dispatch_icall_no_overrides(a1);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = *a7;
  }
  KsepDsEventIoCreateDevice(a1, v11, a4, a5, a6, v9);
  return v10;
}
