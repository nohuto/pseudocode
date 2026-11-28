/*
 * XREFs of ?_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z @ 0x1802D41B0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_459ab06eef46bfb96fe0a58918722a58_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_459ab06eef46bfb96fe0a58918722a58_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC434 (--$s_EnumAdaptor@V_lambda_459ab06eef46bfb96fe0a58918722a58_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ??$s_EnumAdaptor@V_lambda_5d32a7501d867eff339bce3222b9e13f_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5d32a7501d867eff339bce3222b9e13f_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC4C8 (--$s_EnumAdaptor@V_lambda_5d32a7501d867eff339bce3222b9e13f_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ??$s_EnumAdaptor@V_lambda_f74b72d8f757fe7d22bad7ab3246edc1_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f74b72d8f757fe7d22bad7ab3246edc1_@@AEBIAEA_N@Z @ 0x1802CC89C (--$s_EnumAdaptor@V_lambda_f74b72d8f757fe7d22bad7ab3246edc1_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 *     ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8 (-_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElemen.c)
 *     ?_OnChangeEditModeEvent@CTileView@@AEAAXPEAUChangeEditModeEvent@@@Z @ 0x1802D689C (-_OnChangeEditModeEvent@CTileView@@AEAAXPEAUChangeEditModeEvent@@@Z.c)
 * Callees:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@?$CTSimpleFixedArray@PEAUHWND__@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@AEBQEAUHWND__@@PEA_K_K@Z @ 0x180062368 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@-$CTSimpleFixedArray@PEAUHWND__@@V.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBD48 (--$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileView::_DimTile(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // rsi
  char v9; // bp
  bool v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 )
  {
    v5 = a2;
    v8 = element_interface_cast<IDimmableElement>(a3);
    if ( v8 )
    {
      v14 = v5;
      v9 = 1;
      v10 = (int)CTSimpleFixedArray<HWND__ *,CSimpleArrayStandardCompareHelper<HWND__ *>>::FindEx<CSimpleArrayStandardCompareHelper<HWND__ *>>(
                   (_QWORD *)(a1 + 400),
                   v7,
                   &v14,
                   v13) >= 0;
      LOBYTE(v11) = a4 == 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 8LL))(v8, v11);
      if ( !*(_BYTE *)(a1 + 1362) || v10 || (*(_BYTE *)(a1 + 1380) & 1) != 0 )
        v9 = 0;
      LOBYTE(v12) = v9;
      (**(void (__fastcall ***)(__int64, __int64))v8)(v8, v12);
    }
  }
}
