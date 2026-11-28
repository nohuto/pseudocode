/*
 * XREFs of ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x18059F688
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@UEAAXXZ @ 0x18059FB70 (-DoInvoke@-$InvokeHelper@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@UEAAXXZ @ 0x18059FBE0 (-DoInvoke@-$InvokeHelper@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VPermissionsUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18059F924 (--$IsSubclassOf@VPermissionsUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ElementCast<PermissionsUI>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<PermissionsUI>() )
    v2 = a1;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
