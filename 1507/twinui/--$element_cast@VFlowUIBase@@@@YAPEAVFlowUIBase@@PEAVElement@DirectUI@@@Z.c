/*
 * XREFs of ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x180486208
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAAXXZ @ 0x180487170 (-DoInvoke@-$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@UEAAXXZ @ 0x1804871D0 (-DoInvoke@-$InvokeHelper@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAAXXZ @ 0x180487220 (-DoInvoke@-$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180489E94 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VFlowUIBase@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180485D14 (--$IsSubclassOf@VFlowUIBase@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<FlowUIBase>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<FlowUIBase>(a1) )
    return a1;
  return v1;
}
