/*
 * XREFs of ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x18027E0AC
 * Callers:
 *     ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0 (-Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180343920 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CRearrangeBehavior::AddGestureProvider(CRearrangeBehavior *this, struct IGestureProvider *a2)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // edx
  _QWORD *v8; // r8

  v2 = 0;
  v3 = (_QWORD *)((char *)this + 72);
  v5 = 0LL;
  if ( *((_QWORD *)this + 10) )
  {
    while ( *(struct IGestureProvider **)(*v3 + 8 * v5) != a2 )
    {
      if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 10) )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v6 = *((_QWORD *)this + 10);
    v7 = 0;
    if ( v6 != *((_QWORD *)this + 12)
      || (v7 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 v3,
                 v6 + 1),
          v7 >= 0) )
    {
      v8 = (_QWORD *)(*v3 + 8 * v3[1]++);
      if ( v8 )
        *v8 = a2;
    }
    return (unsigned int)v7;
  }
  return v2;
}
