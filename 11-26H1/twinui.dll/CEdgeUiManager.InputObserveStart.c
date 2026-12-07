/*
 * XREFs of ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEdgeUiManager::InputObserveStart(CEdgeUiManager *this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  char *v5; // r14
  void *v6; // r8
  _QWORD *v8; // rsi
  unsigned __int64 i; // rbp
  int v10; // eax
  __int64 v11; // rdx
  struct IUnknown *v12; // rcx
  struct IUnknown **v13; // rdx
  struct IUnknown *v14; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  v5 = (char *)this - 160;
  if ( (unsigned int)CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, a2) - 2 <= 5 )
  {
    v8 = (_QWORD *)((char *)this + 368);
    v4 = 0;
    if ( a2 )
    {
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
    for ( i = 0LL; i < v8[1]; ++i )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*v8 + 8 * i), a2) )
      {
        break;
      }
    }
    if ( a2 )
    {
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->Release)(a2);
    }
    v14 = a2;
    if ( a2 )
    {
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
    v10 = 0;
    v11 = v8[1];
    if ( v11 == v8[3] )
    {
      v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (__int64)v8,
              v11 + 1,
              v6);
    }
    v12 = a2;
    if ( v10 >= 0 )
    {
      v13 = (struct IUnknown **)(*v8 + 8 * v8[1]++);
      v12 = a2;
      if ( v13 )
      {
        *v13 = 0LL;
        if ( v13 != &v14 )
        {
          *v13 = a2;
          v12 = 0LL;
        }
      }
    }
    if ( v12 )
    {
      ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
    }
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v5, 5u);
  }
  return v4;
}
