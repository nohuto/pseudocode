/*
 * XREFs of ?_ExecuteResizeVerb@CTileController@@AEAAJAEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180590DDC
 * Callers:
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4TILE_LAYOUT_SIZE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4TILE_LAYOUT_SIZE@@@@V?$CSimpleArrayStandardCompareHelper@W4TILE_LAYOUT_SIZE@@@@V?$CSimpleArrayStandardMergeHelper@W4TILE_LAYOUT_SIZE@@@@@@QEAAJ_K0@Z @ 0x1802F3A20 (-_EnsureCapacity@-$CTSimpleArray@W4TILE_LAYOUT_SIZE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4TILE_LAYO.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     IsTileSmaller @ 0x18051DCAC (IsTileSmaller.c)
 *     ?GetMaximumTileLayoutSize@CAppResolverStoreTileHelper@@QEAA?AW4TILE_LAYOUT_SIZE@@XZ @ 0x18057C1B8 (-GetMaximumTileLayoutSize@CAppResolverStoreTileHelper@@QEAA-AW4TILE_LAYOUT_SIZE@@XZ.c)
 *     ?ResizeTiles@CTileController@@UEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z @ 0x18058FC20 (-ResizeTiles@CTileController@@UEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z.c)
 */

__int64 __fastcall CTileController::_ExecuteResizeVerb(__int64 a1, __int64 *a2, void *a3)
{
  __int64 v3; // rdi
  unsigned __int64 v5; // rdx
  __int64 v6; // rsi
  enum TILE_LAYOUT_SIZE *v7; // r12
  __int64 v8; // r14
  int v9; // ebx
  void *v10; // r8
  int v11; // eax
  unsigned __int64 v12; // rax
  __int64 v13; // r15
  int MaximumTileLayoutSize; // eax
  BOOL v15; // eax
  int v16; // r9d
  __int64 v17; // rsi
  __int64 v18; // rdx
  void *v19; // r8
  int v20; // eax
  unsigned int *v21; // rcx
  int v22; // eax
  int *v23; // rax
  __int64 v25; // [rsp+20h] [rbp-59h]
  __int64 v26; // [rsp+28h] [rbp-51h]
  _BYTE v27[24]; // [rsp+30h] [rbp-49h] BYREF
  enum TILE_LAYOUT_SIZE *v28; // [rsp+48h] [rbp-31h] BYREF
  __int64 v29; // [rsp+50h] [rbp-29h]
  __int64 v30; // [rsp+58h] [rbp-21h]
  __int64 v31; // [rsp+60h] [rbp-19h]
  unsigned int *v32; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v33[2]; // [rsp+70h] [rbp-9h]
  __int64 v34; // [rsp+78h] [rbp-1h]
  __int64 v35; // [rsp+80h] [rbp+7h]
  unsigned int v37; // [rsp+E8h] [rbp+6Fh] BYREF
  int v38; // [rsp+F0h] [rbp+77h]
  int v39; // [rsp+F8h] [rbp+7Fh]

  v38 = (int)a3;
  v3 = 0LL;
  v5 = a2[1];
  v6 = a1;
  v32 = 0LL;
  *(_QWORD *)v33 = 0LL;
  v7 = 0LL;
  v34 = 0LL;
  v8 = 0LL;
  v35 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v9 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
         (__int64)&v32,
         v5,
         a3);
  if ( v9 >= 0 )
  {
    v11 = CTSimpleArray<enum TILE_LAYOUT_SIZE,4294967294,CTPolicyCoTaskMem<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardCompareHelper<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardMergeHelper<enum TILE_LAYOUT_SIZE>>::_EnsureCapacity(
            (__int64)&v28,
            a2[1],
            v10);
    v8 = v29;
    v9 = v11;
    v7 = v28;
  }
  v12 = 0LL;
  v25 = 0LL;
  if ( v9 >= 0 )
  {
    v13 = *(_QWORD *)v33;
    v26 = 0LL;
    do
    {
      if ( v12 >= a2[1] )
        break;
      CAppTileHelper::CAppTileHelper((CAppTileHelper *)v27, *(struct IShellItem **)(v3 + *a2 + 24));
      MaximumTileLayoutSize = CAppResolverStoreTileHelper::GetMaximumTileLayoutSize((CTileHelperBase *)v27);
      v15 = IsTileSmaller(v38, MaximumTileLayoutSize);
      v17 = *(_QWORD *)(v6 + 96);
      v18 = *a2;
      if ( v15 )
        v16 = v38;
      v39 = v16;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v17 + 24LL))(
             v17,
             *(_QWORD *)(v3 + v18),
             &v37);
      if ( v9 >= 0 )
      {
        if ( v13 != v35
          || (v20 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                      (__int64)&v32,
                      v13 + 1,
                      v19),
              v13 = *(_QWORD *)v33,
              v20 >= 0) )
        {
          *(_QWORD *)v33 = ++v13;
          v21 = &v32[v13 - 1];
          if ( v21 )
            *v21 = v37;
        }
        if ( v8 != v31
          || (v22 = CTSimpleArray<enum TILE_LAYOUT_SIZE,4294967294,CTPolicyCoTaskMem<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardCompareHelper<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardMergeHelper<enum TILE_LAYOUT_SIZE>>::_EnsureCapacity(
                      (__int64)&v28,
                      v8 + 1,
                      v19),
              v8 = v29,
              v7 = v28,
              v22 >= 0) )
        {
          v29 = ++v8;
          v23 = (int *)((char *)v7 + 4 * v8 - 4);
          if ( v23 )
            *v23 = v39;
        }
      }
      CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v27);
      v12 = v25 + 1;
      v6 = a1;
      v3 = v26 + 32;
      ++v25;
      v26 += 32LL;
    }
    while ( v9 >= 0 );
    if ( v9 >= 0 )
      v9 = CTileController::ResizeTiles((CTileController *)(v6 + 24), v32, v7, v13);
  }
  if ( v7 )
    CoTaskMemFree(v7);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v32);
  return (unsigned int)v9;
}
