/*
 * XREFs of ??$Adapt@V_lambda_e9c54cd59e5bca4a8f2d609fd7395a43_@@@?$CCLambdaAdapter@P6A_NI_J@Z$01@@SA_NI_J@Z @ 0x18058A210
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 */

char __fastcall CCLambdaAdapter<bool (*)(unsigned int,__int64),2>::Adapt<_lambda_e9c54cd59e5bca4a8f2d609fd7395a43_>(
        int a1,
        __int64 **a2)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  CSet<unsigned int>::Add(*a2, (__int64)&v3);
  return 1;
}
