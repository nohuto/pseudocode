/*
 * XREFs of ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180009C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180009D5C (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEdgeUiManager::InputObserveStart(CEdgeUiManager *this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  char *v5; // r14
  _QWORD *v7; // rsi
  unsigned __int64 i; // rbp
  int v9; // eax
  __int64 v10; // rdx
  struct IUnknown *v11; // rcx
  struct IUnknown **v12; // rdx
  struct IUnknown *v13; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  v5 = (char *)this - 160;
  if ( (unsigned int)CEdgeUiManager::_IndexFromEdgeInput((char *)this - 160, a2) - 2 <= 5 )
  {
    v7 = (_QWORD *)((char *)this + 368);
    v4 = 0;
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    for ( i = 0LL; i < v7[1]; ++i )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*v7 + 8 * i), a2) )
        break;
    }
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->Release)(a2);
    v13 = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v9 = 0;
    v10 = v7[1];
    if ( v10 == v7[3] )
      v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             v7,
             v10 + 1);
    v11 = a2;
    if ( v9 >= 0 )
    {
      v12 = (struct IUnknown **)(*v7 + 8 * v7[1]++);
      v11 = a2;
      if ( v12 )
      {
        *v12 = 0LL;
        if ( v12 != &v13 )
        {
          *v12 = a2;
          v11 = 0LL;
        }
      }
    }
    if ( v11 )
      ((void (__fastcall *)(struct IUnknown *))v11->Release)(v11);
    CEdgeUiManager::_LayoutEdgeUiInputs(v5, 5LL);
  }
  return v4;
}
