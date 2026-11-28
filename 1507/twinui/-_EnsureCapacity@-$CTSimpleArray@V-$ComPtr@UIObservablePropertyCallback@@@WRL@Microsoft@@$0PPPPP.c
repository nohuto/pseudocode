/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18007CBE0
 * Callers:
 *     ??$_Add@$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@PEA_K@Z @ 0x18007CD44 (--$_Add@$$QEAV-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@.c)
 *     ??$AddListener@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@PEAX@Z @ 0x18038AEE0 (--$AddListener@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@-$ObservableProperty@V-$NativeString.c)
 *     ??$AddListener@V_lambda_fbb47d741a2e706ae65fb5afe0cb676c_@@@?$ObservableProperty@_N@@QEAAJV_lambda_fbb47d741a2e706ae65fb5afe0cb676c_@@PEAX@Z @ 0x180397B2C (--$AddListener@V_lambda_fbb47d741a2e706ae65fb5afe0cb676c_@@@-$ObservableProperty@_N@@QEAAJV_lamb.c)
 *     ??$AddListener@V_lambda_5c108a4e2c888738bc7b22bdeec1ff3e_@@@?$ObservableProperty@_N@@QEAAJV_lambda_5c108a4e2c888738bc7b22bdeec1ff3e_@@PEAX@Z @ 0x18039B2D0 (--$AddListener@V_lambda_5c108a4e2c888738bc7b22bdeec1ff3e_@@@-$ObservableProperty@_N@@QEAAJV_lamb.c)
 *     ??$AddListener@V_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@PEAX@Z @ 0x18039B3C4 (--$AddListener@V_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@@-$ObservableProperty@V-$NativeString.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18005B554 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  void *v7; // rbx
  unsigned __int64 v8; // r12
  char *v9; // rbp
  unsigned __int64 v10; // r15
  __int64 result; // rax
  LPMALLOC ppMalloc; // [rsp+60h] [rbp+18h] BYREF

  ppMalloc = a3;
  if ( a2 > 0xFFFFFFFE )
    return 2147942522LL;
  v4 = *(_QWORD *)(a1 + 24);
  if ( a2 <= v4 )
    return 0LL;
  v5 = 2 * v4;
  if ( !is_mul_ok(v4, 2uLL) )
    return 2147942934LL;
  if ( v4 > 0x1000 )
    v5 = v4 + 4096;
  if ( a2 <= v5 )
    v6 = v5;
  else
    v6 = a2;
  if ( v6 > 0xFFFFFFFE )
  {
    v5 = 4294967294LL;
  }
  else if ( a2 > v5 )
  {
    v5 = a2;
  }
  v7 = *(void **)a1;
  if ( !is_mul_ok(v5, 8uLL) )
    return 2147942934LL;
  v8 = 0LL;
  if ( v7 )
  {
    v8 = CTCoAllocPolicy::_CoTaskMemSize(v7);
    if ( 8 * v5 < v8 )
      v8 = 8 * v5;
  }
  v9 = (char *)CoTaskMemRealloc(v7, 8 * v5);
  if ( !v9 )
    return 2147942414LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v9);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v10 > v8 )
      memset_0(&v9[v8], 0, v10 - v8);
  }
  *(_QWORD *)(a1 + 24) = v5;
  result = 0LL;
  *(_QWORD *)a1 = v9;
  return result;
}
