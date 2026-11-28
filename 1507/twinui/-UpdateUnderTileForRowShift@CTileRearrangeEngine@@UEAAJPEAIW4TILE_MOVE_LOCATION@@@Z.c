/*
 * XREFs of ?UpdateUnderTileForRowShift@CTileRearrangeEngine@@UEAAJPEAIW4TILE_MOVE_LOCATION@@@Z @ 0x1802F79E0
 * Callers:
 *     ?_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F80B8 (-_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_L.c)
 *     ?_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z @ 0x1802F8AB4 (-_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z.c)
 *     ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4 (-_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::UpdateUnderTileForRowShift(__int64 a1, _DWORD *a2, int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  int v8; // ebx
  __int64 v10; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h]
  __int64 v12; // [rsp+48h] [rbp-9h]
  __int64 v13; // [rsp+50h] [rbp-1h]
  int v14; // [rsp+58h] [rbp+7h] BYREF
  __int64 v15; // [rsp+60h] [rbp+Fh]
  __int64 v16; // [rsp+68h] [rbp+17h]
  int v17; // [rsp+70h] [rbp+1Fh]
  int v18; // [rsp+74h] [rbp+23h]
  int v19; // [rsp+78h] [rbp+27h]
  int v20; // [rsp+7Ch] [rbp+2Bh]
  int v21; // [rsp+80h] [rbp+2Fh]
  int v22; // [rsp+84h] [rbp+33h]
  __int64 v23; // [rsp+88h] [rbp+37h]

  v3 = *(_QWORD *)(a1 + 224);
  v4 = 0LL;
  v10 = 0LL;
  v19 = -1;
  v20 = -1;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 1;
  v21 = 0;
  v22 = 1;
  v23 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(
         v3,
         (unsigned int)*a2,
         0LL,
         &v14,
         0LL,
         0LL);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64 *))(**(_QWORD **)(a1 + 224) + 80LL))(
           *(_QWORD *)(a1 + 224),
           &v14,
           &v10);
    if ( v8 >= 0 )
    {
      if ( v11 )
      {
        if ( a3 == 1 )
          v4 = v11 - 1;
        *a2 = *(_DWORD *)(v10 + 4 * v4);
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v10);
  return (unsigned int)v8;
}
