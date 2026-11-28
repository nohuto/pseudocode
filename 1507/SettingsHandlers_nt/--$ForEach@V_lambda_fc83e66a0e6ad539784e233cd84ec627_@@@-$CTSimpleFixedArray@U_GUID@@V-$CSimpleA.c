/*
 * XREFs of ??$ForEach@V_lambda_fc83e66a0e6ad539784e233cd84ec627_@@@?$CTSimpleFixedArray@U_GUID@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEBAXV_lambda_fc83e66a0e6ad539784e233cd84ec627_@@@Z @ 0x18024FCC0
 * Callers:
 *     _lambda_fd175a1f47dec64bdf18ea1565503411_::operator() @ 0x180251048 (_lambda_fd175a1f47dec64bdf18ea1565503411_--operator().c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CTSimpleFixedArray<_GUID,CSimpleArrayStandardCompareHelper<_GUID>>::ForEach<_lambda_fc83e66a0e6ad539784e233cd84ec627_>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 v2; // rsi
  __int64 v5; // rbp
  __int64 v6; // rax
  int v7; // eax
  int v8; // ebx
  int v9[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( a1[1] )
  {
    v5 = 0LL;
    do
    {
      v6 = *a2;
      *(_OWORD *)v9 = *(_OWORD *)(*a1 + v5);
      v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v6 + 168) + 88LL))(*(_QWORD *)(v6 + 168), v9);
      v8 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4E3,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v7);
      ++v2;
      v5 += 16LL;
      *(_DWORD *)a2[1] = v8;
    }
    while ( v2 < a1[1] );
  }
}
