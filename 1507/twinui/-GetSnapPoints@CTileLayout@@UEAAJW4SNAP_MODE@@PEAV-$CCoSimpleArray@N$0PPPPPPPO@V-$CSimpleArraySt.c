/*
 * XREFs of ?GetSnapPoints@CTileLayout@@UEAAJW4SNAP_MODE@@PEAV?$CCoSimpleArray@N$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@N@@@@@Z @ 0x180118020
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?GetSnapPoints@CTileLayout@@W7EAAJW4SNAP_MODE@@PEAV?$CCoSimpleArray@N$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@N@@@@@Z @ 0x180161A50 (-GetSnapPoints@CTileLayout@@W7EAAJW4SNAP_MODE@@PEAV-$CCoSimpleArray@N$0PPPPPPPO@V-$CSimpleArrayS.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$ForEach@V_lambda_561666687eac081a84a8f6955193824d_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAXV_lambda_561666687eac081a84a8f6955193824d_@@@Z @ 0x180592F40 (--$ForEach@V_lambda_561666687eac081a84a8f6955193824d_@@@-$CTileLayoutContainer@VCTileLayoutGroup.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetSnapPoints(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v10; // rdx
  double v11; // xmm6_8
  double *v12; // rdx
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  double v15; // xmm6_8
  double *v16; // rax
  _QWORD v17[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  _QWORD *v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  v19 = a3;
  v3 = 0;
  v4 = a3;
  if ( *(_BYTE *)(a1 + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 224) || a2 != 2) && a2 )
    {
      v6 = (_QWORD *)(a1 + 64);
      v7 = 0LL;
      if ( *(_QWORD *)(a1 + 72) )
      {
        while ( 1 )
        {
          v10 = v4[1];
          v11 = (double)(int)(HIDWORD(*(_QWORD *)(*(_QWORD *)(*v6 + 8 * v7) + 76LL)) - *(_DWORD *)(a1 + 528));
          if ( v10 != v4[3]
            || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      v4,
                      v10 + 1) >= 0 )
          {
            v12 = (double *)(*v4 + 8 * v4[1]++);
            if ( v12 )
              *v12 = v11;
          }
          if ( (unsigned __int64)++v7 >= v6[1] )
            break;
          v4 = v19;
        }
      }
    }
    else
    {
      v17[1] = a1;
      v17[0] = &v19;
      v6 = (_QWORD *)(a1 + 64);
      CTileLayoutContainer<CTileLayoutGroup>::ForEach<_lambda_561666687eac081a84a8f6955193824d_>(a1 + 64, v17);
    }
    v8 = v6[1];
    if ( v8 )
    {
      v18 = **(_QWORD **)(*v6 + 8 * v8 - 8);
      CTileLayoutContainer<CTileLayoutGroup>::Get(v6, &v18, &v20);
      v13 = v19;
      v14 = v19[1];
      v15 = (double)(int)(*(_DWORD *)(a1 + 528) + HIDWORD(*(_QWORD *)(v20 + 76)) + HIDWORD(*(_QWORD *)(v20 + 84)));
      if ( v14 != v19[3]
        || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  v19,
                  v14 + 1) >= 0 )
      {
        v16 = (double *)(*v13 + 8 * v13[1]++);
        if ( v16 )
          *v16 = v15;
      }
    }
  }
  return v3;
}
