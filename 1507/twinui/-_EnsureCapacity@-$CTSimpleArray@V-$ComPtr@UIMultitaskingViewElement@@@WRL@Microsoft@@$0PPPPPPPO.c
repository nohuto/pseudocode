/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800A4650
 * Callers:
 *     ?v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800819C0 (-v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180083FD0 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800880E0 (-v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_K@Z @ 0x1801BED1C (--$_InsertAt@$$QEAV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPt.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x1803A7230 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  void *v8; // rbp
  unsigned __int64 v9; // r15
  char *v10; // rbp
  unsigned __int64 v11; // r12
  __int64 result; // rax
  LPMALLOC v13; // [rsp+58h] [rbp+10h] BYREF
  LPMALLOC ppMalloc; // [rsp+60h] [rbp+18h] BYREF

  ppMalloc = a3;
  v3 = 4294967294LL;
  if ( a2 > 0xFFFFFFFE )
    return 2147942522LL;
  v5 = *(_QWORD *)(a1 + 24);
  if ( a2 <= v5 )
    return 0LL;
  v6 = 2 * v5;
  if ( !is_mul_ok(v5, 2uLL) )
    return 2147942934LL;
  if ( v5 > 0x1000 )
    v6 = v5 + 4096;
  v7 = v6;
  if ( a2 > v6 )
    v7 = a2;
  if ( v7 <= 0xFFFFFFFE )
  {
    v3 = v6;
    if ( a2 > v6 )
      v3 = a2;
  }
  v8 = *(void **)a1;
  if ( !is_mul_ok(v3, 8uLL) )
    return 2147942934LL;
  v9 = 0LL;
  if ( v8 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->GetSize)(ppMalloc, v8);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    }
    if ( 8 * v3 < v9 )
      v9 = 8 * v3;
  }
  v10 = (char *)CoTaskMemRealloc(v8, 8 * v3);
  if ( !v10 )
    return 2147942414LL;
  if ( CoGetMalloc(1u, &v13) >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))v13->GetSize)(v13, v10);
    ((void (__fastcall *)(LPMALLOC))v13->Release)(v13);
    if ( v11 > v9 )
      memset_0(&v10[v9], 0, v11 - v9);
  }
  *(_QWORD *)(a1 + 24) = v3;
  result = 0LL;
  *(_QWORD *)a1 = v10;
  return result;
}
