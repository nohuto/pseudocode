/*
 * XREFs of HalpApicTimerIsInvariant
 * Callers:
 *     HalpApicTimerDiscover
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalSocRequestApi
 */

bool __fastcall HalpApicTimerIsInvariant(__int64 a1)
{
  char v1; // al
  char v3; // [rsp+40h] [rbp+10h] BYREF
  int v4; // [rsp+48h] [rbp+18h] BYREF
  int v5; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v6; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( (int)HalSocRequestApi(a1, 0LL, 2, 0x10u, &HalpApicTimerCpuApi) < 0 )
  {
    return 0;
  }
  v1 = guard_dispatch_icall_no_overrides(0LL, 0LL, 0LL, &v3);
  if ( v1 )
  {
    v1 = v3;
  }
  else
  {
    v3 = 0;
  }
  if ( v1 == 1 )
  {
    if ( KeGetCurrentPrcb()->CpuType < 0x15u )
    {
      return 0;
    }
  }
  else if ( v1 != 2 )
  {
    return 0;
  }
  v5 = 0;
  guard_dispatch_icall_no_overrides(0LL, &v6, &v4, &v4, &v4);
  if ( v6 >= 6 )
  {
    guard_dispatch_icall_no_overrides(6LL, &v5, &v4, &v4, &v4);
  }
  return (v5 & 4) != 0;
}
