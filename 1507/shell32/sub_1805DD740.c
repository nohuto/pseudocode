/*
 * XREFs of sub_1805DD740 @ 0x1805DD740
 * Callers:
 *     ??$ForEach@V_lambda_57e0232ba9d247d8597fa42fca288089_@@@?$CTSimpleFixedArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEBAXV_lambda_57e0232ba9d247d8597fa42fca288089_@@@Z @ 0x1805DCDE8 (--$ForEach@V_lambda_57e0232ba9d247d8597fa42fca288089_@@@-$CTSimpleFixedArray@V-$ComPtr@UITileInf.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall sub_1805DD740(_DWORD **a1, __int64 a2, __int64 *a3)
{
  int v5; // eax
  int v6; // ebx
  bool v7; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*a1 + 21) + 24LL))(*((_QWORD *)*a1 + 21), *a3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1275LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
  *a1[1] = v6;
  v7 = *a1[1] >= 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a3);
  return v7;
}
