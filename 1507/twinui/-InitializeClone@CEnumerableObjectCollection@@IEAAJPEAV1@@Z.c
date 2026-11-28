/*
 * XREFs of ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z @ 0x180518F4C
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180518E14 (-Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z @ 0x18005B310 (-_EnsureCapacity@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEnumerableObjectCollection::InitializeClone(
        CEnumerableObjectCollection *this,
        struct CEnumerableObjectCollection *a2,
        IMalloc *a3)
{
  __int64 v3; // rbx
  _QWORD *v4; // r14
  int v5; // eax
  int v8; // edi
  IMalloc *v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rdx
  _QWORD *v13; // rdx

  v3 = *((int *)this + 12);
  v4 = (_QWORD *)((char *)a2 + 40);
  v5 = *((_DWORD *)this + 12);
  if ( *((_DWORD *)this + 7) > (int)v3 )
    v5 = *((_DWORD *)this + 7);
  v8 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
         (__int64)a2 + 40,
         v5,
         a3);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    do
    {
      if ( v10 >= v3 )
        break;
      v11 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v10);
      if ( v11 )
      {
        v12 = v4[1];
        v8 = 0;
        if ( v12 != v4[3]
          || (v8 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
                     (__int64)v4,
                     v12 + 1,
                     v9),
              v8 >= 0) )
        {
          v13 = (_QWORD *)(*v4 + 8 * v4[1]++);
          if ( v13 )
            *v13 = v11;
        }
        if ( v8 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          *((_DWORD *)a2 + 7) = *((_DWORD *)this + 7);
          *((_DWORD *)a2 + 8) = *((_DWORD *)this + 8);
        }
      }
      else
      {
        v8 = -2147418113;
      }
      ++v10;
    }
    while ( v8 >= 0 );
  }
  return (unsigned int)v8;
}
