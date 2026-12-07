/*
 * XREFs of PpmIdleWaitForDependentTransitions
 * Callers:
 *     PpmIdleCheckCoordinatedStateEligibility
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmIdleTransitionStall
 */

__int64 __fastcall PpmIdleWaitForDependentTransitions(__int64 a1)
{
  __int64 Prcb; // rax
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned __int16 *v5[2]; // [rsp+20h] [rbp-40h] BYREF
  __int16 v6; // [rsp+30h] [rbp-30h]
  int v7; // [rsp+32h] [rbp-2Eh]
  __int16 v8; // [rsp+36h] [rbp-2Ah]
  _QWORD v9[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v10; // [rsp+48h] [rbp-18h]
  unsigned int v11; // [rsp+70h] [rbp+10h] BYREF

  v7 = 0;
  v8 = 0;
  v11 = 0;
  v6 = 0;
  v5[1] = *(unsigned __int16 **)(a1 + 8);
  v5[0] = (unsigned __int16 *)a1;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v11, v5) )
  {
    Prcb = KeGetPrcb(v11);
    v10 = 0LL;
    BYTE12(v10) = 1;
    v2 = Prcb;
    v3 = *(_QWORD *)(Prcb + 35008);
    v9[0] = 0LL;
    *(_QWORD *)&v10 = Prcb;
    v9[1] = PopIdleTransitionTimeout;
    while ( !(unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(v3 + 664)) )
    {
      if ( HIBYTE(*(_DWORD *)(v2 + 35100)) != 5 )
      {
        return 3221225514LL;
      }
      PpmIdleTransitionStall((__int64)v9);
    }
  }
  return 0LL;
}
