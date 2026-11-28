/*
 * XREFs of _lambda_0889afd09087a3a47949e77dcb79a44b_::operator() @ 0x1802F07F4
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ec611b55c892db9d5069185b963d3953_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec611b55c892db9d5069185b963d3953_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802F07CC (--$s_EnumAdaptor@V_lambda_ec611b55c892db9d5069185b963d3953_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 * Callees:
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z @ 0x1802F11C0 (-_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z.c)
 *     ?_IsNotificationDelayedTile@CTickle@@AEAAJIPEA_N@Z @ 0x1802F13F4 (-_IsNotificationDelayedTile@CTickle@@AEAAJIPEA_N@Z.c)
 */

char __fastcall lambda_0889afd09087a3a47949e77dcb79a44b_::operator()(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  **(_DWORD **)a1 = CTickle::_IsAnimatableTile(*(CTickle **)(a1 + 8), a2, (bool *)&v7);
  if ( **(int **)a1 >= 0 )
  {
    if ( (_BYTE)v7 )
      CSet<unsigned int>::Add((__int64 *)(*(_QWORD *)(a1 + 8) + 176LL), (__int64)&v6);
    **(_DWORD **)a1 = CTickle::_IsNotificationDelayedTile(*(CTickle **)(a1 + 8), a2, (bool *)&v7);
    if ( **(int **)a1 >= 0 && (_BYTE)v7 )
      CSet<unsigned int>::Add((__int64 *)(*(_QWORD *)(a1 + 8) + 184LL), (__int64)&v6);
  }
  return 1;
}
