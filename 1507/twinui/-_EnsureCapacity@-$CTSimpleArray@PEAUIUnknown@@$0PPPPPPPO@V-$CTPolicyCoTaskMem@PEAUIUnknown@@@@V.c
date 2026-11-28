/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z @ 0x18005B310
 * Callers:
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18007C0E0 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z @ 0x180518F4C (-InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18005B554 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v5; // esi
  unsigned __int64 v6; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  void *v10; // rbx
  unsigned __int64 v11; // r14
  char *v12; // r12
  unsigned __int64 v13; // r13
  LPMALLOC ppMalloc; // [rsp+60h] [rbp+18h] BYREF

  ppMalloc = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v5 = 0;
    if ( a2 > v6 )
    {
      v8 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v8 = v6 + 4096;
      v9 = v8;
      if ( a2 > v8 )
        v9 = a2;
      if ( v9 <= 0xFFFFFFFE )
      {
        v3 = v8;
        if ( a2 > v8 )
          v3 = a2;
      }
      v10 = *(void **)a1;
      if ( is_mul_ok(v3, 8uLL) )
      {
        v11 = 0LL;
        if ( v10 )
        {
          v11 = CTCoAllocPolicy::_CoTaskMemSize(*(void **)a1);
          if ( 8 * v3 < v11 )
            v11 = 8 * v3;
        }
        v12 = (char *)CoTaskMemRealloc(v10, 8 * v3);
        if ( v12 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v13 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v12);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            if ( v13 > v11 )
              memset_0(&v12[v11], 0, v13 - v11);
          }
          *(_QWORD *)(a1 + 24) = v3;
          *(_QWORD *)a1 = v12;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v5;
}
