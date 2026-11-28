/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18005B030
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z @ 0x18005B1E8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddObject(CEnumerableObjectCollection *this, struct IUnknown *a2)
{
  unsigned __int64 v2; // r8
  char *v3; // rbx
  unsigned __int64 v4; // rdi
  int v5; // esi
  __int64 result; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r9
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r15
  __int64 v13; // rdx
  _QWORD *v14; // r8
  char *v15; // rbp
  unsigned __int64 v16; // r12
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((int *)this + 7);
  v3 = (char *)this + 40;
  v4 = 4294967294LL;
  v5 = 0;
  result = 2147942522LL;
  if ( v2 > 0xFFFFFFFE || (v8 = *((_QWORD *)this + 8), result = 0LL, v2 <= v8) )
  {
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    ppMalloc = 0LL;
    v9 = 2 * v8;
    if ( !is_mul_ok(v8, 2uLL) )
      return 2147942934LL;
    v10 = v8;
    v11 = v8 + 4096;
    if ( v10 <= 0x1000 )
      v11 = v9;
    if ( v2 <= v11 )
    {
      if ( v11 <= 0xFFFFFFFE )
        v4 = v11;
    }
    else
    {
      v4 = v2;
    }
    ppMalloc = 0LL;
    v12 = 8 * v4;
    if ( !is_mul_ok(v4, 8uLL) )
      return 2147942934LL;
    v15 = (char *)CoTaskMemRealloc(*(LPVOID *)v3, 8 * v4);
    if ( !v15 )
      return 2147942414LL;
    ppMalloc = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v15);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
      if ( v16 > v12 )
        memset_0(&v15[v12], 0, v16 - v12);
    }
    *((_QWORD *)v3 + 3) = v4;
    *(_QWORD *)v3 = v15;
  }
  v13 = *((_QWORD *)v3 + 1);
  if ( v13 != *((_QWORD *)v3 + 3)
    || (v5 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
               v3,
               v13 + 1),
        v5 >= 0) )
  {
    v14 = (_QWORD *)(*(_QWORD *)v3 + 8 * (*((_QWORD *)v3 + 1))++);
    if ( v14 )
      *v14 = a2;
  }
  if ( v5 >= 0 )
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
  return (unsigned int)v5;
}
