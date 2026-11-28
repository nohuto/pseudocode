/*
 * XREFs of ?_AreAllGroupTilesSelected@CTileRearrangeEngine@@AEAA_N_KIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@_N@Z @ 0x1802F7D04
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ec50e32e1d33c8048fc2955554e986f6_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec50e32e1d33c8048fc2955554e986f6_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802F64B4 (--$s_EnumAdaptor@V_lambda_ec50e32e1d33c8048fc2955554e986f6_@@@-$CSimpleHashTable@PEAVCGridGroup@.c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4 (-_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CTileRearrangeEngine::_AreAllGroupTilesSelected(__int64 a1, __int64 a2, int a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  char v7; // si
  __int64 *v10; // rdi
  __int64 v11; // rax
  void (__fastcall *v12)(__int64 *, __int64, char (__fastcall *)(int, __int64), __int128 *); // rbx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h]
  char *v16; // [rsp+38h] [rbp-28h]
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  char *v18; // [rsp+50h] [rbp-10h]
  char v19; // [rsp+90h] [rbp+30h] BYREF
  int v20; // [rsp+A0h] [rbp+40h] BYREF

  v20 = a3;
  v5 = *(_QWORD *)(a1 + 224);
  v7 = 0;
  v19 = 1;
  v14 = 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 368LL))(v5, a2, &v14);
  if ( !a5 || v14 == *(_QWORD *)(a4 + 8) + 1LL )
  {
    v10 = *(__int64 **)(a1 + 224);
    *(_QWORD *)&v15 = &v20;
    v16 = &v19;
    v11 = *v10;
    *((_QWORD *)&v15 + 1) = a4;
    v12 = *(void (__fastcall **)(__int64 *, __int64, char (__fastcall *)(int, __int64), __int128 *))(v11 + 24);
    v17 = v15;
    v18 = &v19;
    v12(
      v10,
      a2,
      CCLambdaAdapter<bool (*)(unsigned int,__int64),2>::Adapt<_lambda_8c236da6d2f8d42f2297cc63e0842992_>,
      &v17);
    return v19;
  }
  return v7;
}
