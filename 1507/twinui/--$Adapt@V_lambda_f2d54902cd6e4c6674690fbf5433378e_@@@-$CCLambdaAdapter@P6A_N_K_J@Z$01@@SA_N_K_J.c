/*
 * XREFs of ??$Adapt@V_lambda_f2d54902cd6e4c6674690fbf5433378e_@@@?$CCLambdaAdapter@P6A_N_K_J@Z$01@@SA_N_K_J@Z @ 0x180583FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SQMGroup@CGridSQMRecorder@@AEAAJ_KIPEAUIGridLayout@@PEAUITileModel@@@Z @ 0x180585198 (-_SQMGroup@CGridSQMRecorder@@AEAAJ_KIPEAUIGridLayout@@PEAUITileModel@@@Z.c)
 */

bool __fastcall CCLambdaAdapter<bool (*)(unsigned __int64,__int64),2>::Adapt<_lambda_f2d54902cd6e4c6674690fbf5433378e_>(
        unsigned __int64 a1,
        __int64 a2)
{
  int v3; // eax

  v3 = CGridSQMRecorder::_SQMGroup(
         *(CGridSQMRecorder **)a2,
         a1,
         **(_DWORD **)(a2 + 8),
         **(struct IGridLayout ***)(a2 + 16),
         **(struct ITileModel ***)(a2 + 24));
  ++**(_DWORD **)(a2 + 8);
  return v3 >= 0;
}
