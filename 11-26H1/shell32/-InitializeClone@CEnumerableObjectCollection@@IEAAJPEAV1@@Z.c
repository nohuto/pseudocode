/*
 * XREFs of ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z @ 0x1802C3FF0
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C2E38 (-Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z @ 0x180133EB0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumerableObjectCollection::InitializeClone(
        CEnumerableObjectCollection *this,
        struct CEnumerableObjectCollection *a2)
{
  int v2; // r12d
  _QWORD *v3; // r15
  __int64 v5; // rax
  int v7; // ebx
  int i; // esi
  __int64 v9; // r14
  __int64 v10; // rdx
  _QWORD *v11; // rdx

  v2 = *((_DWORD *)this + 12);
  v3 = (_QWORD *)((char *)a2 + 40);
  v5 = 28LL;
  if ( *((_DWORD *)this + 7) <= v2 )
    v5 = 48LL;
  v7 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
         (__int64)a2 + 40,
         *(int *)((char *)this + v5));
  if ( v7 >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= v2 )
        return (unsigned int)v7;
      v9 = *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * i);
      if ( !v9 )
        return (unsigned int)-2147418113;
      v10 = *((_QWORD *)a2 + 6);
      v7 = 0;
      if ( v10 != *((_QWORD *)a2 + 8)
        || (v7 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
                   (__int64)v3,
                   v10 + 1),
            v7 >= 0) )
      {
        v11 = (_QWORD *)(*v3 + 8 * (*((_QWORD *)a2 + 6))++);
        if ( !v11 )
          goto LABEL_12;
        *v11 = v9;
      }
      if ( v7 < 0 )
        return (unsigned int)v7;
LABEL_12:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      *((_DWORD *)a2 + 7) = *((_DWORD *)this + 7);
      *((_DWORD *)a2 + 8) = *((_DWORD *)this + 8);
    }
  }
  return (unsigned int)v7;
}
