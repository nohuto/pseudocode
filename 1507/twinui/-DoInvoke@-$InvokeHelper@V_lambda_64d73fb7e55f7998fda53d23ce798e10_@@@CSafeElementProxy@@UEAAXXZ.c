/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAAXXZ @ 0x18030E250
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VUserTileFlyout@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18030D90C (--$IsSubclassOf@VUserTileFlyout@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_PopulateUserList@UserTileFlyout@@AEAAXPEAVCSwitchUserDataEngine@@@Z @ 0x18030F590 (-_PopulateUserList@UserTileFlyout@@AEAAXPEAVCSwitchUserDataEngine@@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::DoInvoke(__int64 a1)
{
  __int64 v1; // rax
  UserTileFlyout *v3; // rdi
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(UserTileFlyout **)(v1 + 16);
  if ( v3 && (unsigned int)IsSubclassOf<UserTileFlyout>(*(_QWORD *)(v1 + 16)) )
    UserTileFlyout::_PopulateUserList(v3, *(struct CSwitchUserDataEngine **)(a1 + 8));
  v4 = *(void **)(a1 + 24);
  if ( v4 )
    SetEvent(v4);
}
