/*
 * XREFs of ?_CopyStringArray@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x180184780
 * Callers:
 *     ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x180182B60 (-QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall _CopyStringArray(
        struct CSimpleCaseInsensitiveOrdinalStringArray *a1,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3)
{
  int v3; // ebx
  unsigned __int64 v5; // rsi
  const unsigned __int16 *v8; // rdx
  void *v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v5 = 0LL;
  do
  {
    if ( v5 >= a3 )
      break;
    v8 = a2[v5];
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v13,
           (__int64)v8,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 )
    {
      v10 = *((_QWORD *)a1 + 1);
      v3 = 0;
      if ( v10 != *((_QWORD *)a1 + 3)
        || (v3 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)a1,
                   v10 + 1,
                   v9),
            v3 >= 0) )
      {
        v11 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*((_QWORD *)a1 + 1))++);
        if ( v11 )
          *v11 = v13;
      }
      if ( v3 >= 0 )
      {
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    ++v5;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
