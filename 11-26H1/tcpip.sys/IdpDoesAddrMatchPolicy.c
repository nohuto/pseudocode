/*
 * XREFs of IdpDoesAddrMatchPolicy
 * Callers:
 *     IdpCalloutClassifyV6
 * Callees:
 *     IdpDoesAddrMatchV6Subnet
 */

__int64 __fastcall IdpDoesAddrMatchPolicy(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v6; // rcx
  unsigned int v7; // ebx

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 24LL;
  v6 = 8LL;
  v7 = 1;
  if ( a2 != 1 )
  {
    v4 = 8LL;
    v6 = 24LL;
  }
  if ( !IdpDoesAddrMatchV6Subnet(*(_QWORD *)(v3 + v6), a3 + 96)
    || !IdpDoesAddrMatchV6Subnet(*(_QWORD *)(v3 + v4), a3 + 113) )
  {
    return 0;
  }
  return v7;
}
