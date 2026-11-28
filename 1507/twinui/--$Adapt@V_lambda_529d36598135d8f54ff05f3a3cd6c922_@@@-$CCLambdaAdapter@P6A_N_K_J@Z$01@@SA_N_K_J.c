/*
 * XREFs of ??$Adapt@V_lambda_529d36598135d8f54ff05f3a3cd6c922_@@@?$CCLambdaAdapter@P6A_N_K_J@Z$01@@SA_N_K_J@Z @ 0x180583F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CCLambdaAdapter<bool (*)(unsigned __int64,__int64),2>::Adapt<_lambda_529d36598135d8f54ff05f3a3cd6c922_>(
        _DWORD *a1,
        _DWORD ***a2)
{
  char result; // al

  if ( a1 == (*a2)[1] )
    return 0;
  result = 1;
  ++**a2[1];
  return result;
}
