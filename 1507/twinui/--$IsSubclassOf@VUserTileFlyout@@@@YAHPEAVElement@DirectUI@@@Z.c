/*
 * XREFs of ??$IsSubclassOf@VUserTileFlyout@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18030D90C
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAAXXZ @ 0x18030E250 (-DoInvoke@-$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<UserTileFlyout>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           UserTileFlyout::Class);
}
