/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        void *a3,
        int a4,
        const unsigned __int16 *const *a5,
        unsigned int a6)
{
  _QWORD *v6; // rsi
  int v10; // r12d
  __int64 v11; // rbp
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  void *v15; // r8
  __int64 v16; // rdx
  void *v17; // r14
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v6 = this + 10;
  v10 = (int)a3;
  v11 = 0LL;
  v14 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (__int64)(this + 10),
          a6,
          a3);
  if ( v14 >= 0 )
  {
    while ( (unsigned int)v11 < a6 )
    {
      pv = 0LL;
      v14 = _AllocString<CTCoAllocPolicy>(v13, (__int64)v12, a5[v11], &pv);
      if ( v14 >= 0 )
      {
        v16 = v6[1];
        v14 = 0;
        v17 = pv;
        if ( v16 != v6[3]
          || (v14 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)v6,
                      v16 + 1,
                      v15),
              v14 >= 0) )
        {
          v12 = (_QWORD *)(*v6 + 8 * v6[1]++);
          if ( v12 )
          {
            *v12 = v17;
          }
        }
        if ( v14 < 0 )
        {
          CoTaskMemFree(v17);
          return (unsigned int)v14;
        }
      }
      v11 = (unsigned int)(v11 + 1);
      if ( v14 < 0 )
      {
        return (unsigned int)v14;
      }
    }
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            this + 6,
            (__int64)a2,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 >= 0 )
    {
      *((_DWORD *)this + 18) = v10;
      *((_DWORD *)this + 19) = a4;
    }
  }
  return (unsigned int)v14;
}
