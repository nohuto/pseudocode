/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180133D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18005A8EC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z @ 0x180133EB0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddObject(CEnumerableObjectCollection *this, struct IUnknown *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rsi
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  char *v10; // rax
  char *v11; // rbp
  unsigned __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rdx
  _QWORD *v15; // r8

  v2 = *((int *)this + 7);
  v3 = 4294967294LL;
  if ( v2 > 0xFFFFFFFE )
    return (unsigned int)-2147024774;
  v6 = *((_QWORD *)this + 8);
  if ( v2 <= v6 )
  {
    v3 = *((_QWORD *)this + 8);
LABEL_18:
    v14 = *((_QWORD *)this + 6);
    v13 = 0;
    if ( v14 != v3
      || (v13 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
                  (char *)this + 40,
                  v14 + 1),
          v13 >= 0) )
    {
      v15 = (_QWORD *)(*((_QWORD *)this + 5) + 8 * (*((_QWORD *)this + 6))++);
      if ( v15 )
        *v15 = a2;
    }
    if ( v13 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    return (unsigned int)v13;
  }
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    return (unsigned int)-2147024362;
  v8 = v6 + 4096;
  if ( *((_QWORD *)this + 8) <= 0x1000uLL )
    v8 = v7;
  if ( v2 <= v8 )
  {
    if ( v8 <= 0xFFFFFFFE )
      v3 = v8;
  }
  else
  {
    v3 = *((int *)this + 7);
  }
  v9 = 8 * v3;
  if ( !is_mul_ok(v3, 8uLL) )
    return (unsigned int)-2147024362;
  v10 = (char *)CoTaskMemRealloc(*((LPVOID *)this + 5), 8 * v3);
  v11 = v10;
  if ( v10 )
  {
    v12 = CTCoAllocPolicy::_CoTaskMemSize(v10);
    if ( v12 > v9 )
      memset_0(&v11[v9], 0, v12 - v9);
    v13 = 0;
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v13 >= 0 )
  {
    *((_QWORD *)this + 8) = v3;
    *((_QWORD *)this + 5) = v11;
    goto LABEL_18;
  }
  return (unsigned int)v13;
}
