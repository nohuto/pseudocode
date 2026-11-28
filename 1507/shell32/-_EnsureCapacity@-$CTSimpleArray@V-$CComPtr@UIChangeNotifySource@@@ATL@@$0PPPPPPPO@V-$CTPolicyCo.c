/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@@@QEAAJ_K0@Z @ 0x1800C9940
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  void *v7; // rbp
  unsigned __int64 v8; // r14
  char *v9; // rbp
  unsigned __int64 v10; // r12
  __int64 result; // rax
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-48h] BYREF
  LPMALLOC v13; // [rsp+28h] [rbp-40h] BYREF

  v2 = 4294967294LL;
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
  v6 = v5;
  if ( a2 > v5 )
    v6 = a2;
  if ( v6 <= 0xFFFFFFFE )
  {
    v2 = v5;
    if ( a2 > v5 )
      v2 = a2;
  }
  v7 = *(void **)a1;
  if ( !is_mul_ok(v2, 8uLL) )
    return 2147942934LL;
  v8 = 0LL;
  if ( v7 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    if ( 8 * v2 < v8 )
      v8 = 8 * v2;
  }
  v9 = (char *)CoTaskMemRealloc(v7, 8 * v2);
  if ( !v9 )
    return 2147942414LL;
  if ( CoGetMalloc(1u, &v13) >= 0 )
  {
    v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))v13->lpVtbl[2].QueryInterface)(v13, v9);
    ((void (__fastcall *)(LPMALLOC))v13->lpVtbl->Release)(v13);
    if ( v10 > v8 )
      memset_0(&v9[v8], 0, v10 - v8);
  }
  *(_QWORD *)(a1 + 24) = v2;
  result = 0LL;
  *(_QWORD *)a1 = v9;
  return result;
}
