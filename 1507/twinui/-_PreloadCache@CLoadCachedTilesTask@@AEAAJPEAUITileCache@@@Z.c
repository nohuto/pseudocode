/*
 * XREFs of ?_PreloadCache@CLoadCachedTilesTask@@AEAAJPEAUITileCache@@@Z @ 0x180338A8C
 * Callers:
 *     ?Run@CLoadCachedTilesTask@@UEAAJXZ @ 0x1803386A0 (-Run@CLoadCachedTilesTask@@UEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLoadCachedTilesTask::_PreloadCache(CLoadCachedTilesTask *this, struct ITileCache *a2, void *a3)
{
  unsigned __int64 v4; // rdx
  int v6; // ebx
  unsigned int v7; // r15d
  __int64 i; // r14
  void *v9; // r8
  int v10; // eax
  _DWORD *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]
  int v17; // [rsp+70h] [rbp+30h] BYREF

  v4 = *((unsigned int *)this + 12);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v6 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
         (__int64)&v13,
         v4,
         a3);
  if ( v6 >= 0 )
  {
    v7 = 0;
    for ( i = v14; v7 < *((_DWORD *)this + 12); ++v7 )
    {
      if ( (*(int (__fastcall **)(struct ITileCache *, _QWORD, int *))(*(_QWORD *)a2 + 80LL))(
             a2,
             *(_QWORD *)(*((_QWORD *)this + 7) + 8LL * v7),
             &v17) >= 0 )
      {
        if ( i != v16
          || (v10 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                      (__int64)&v13,
                      i + 1,
                      v9),
              i = v14,
              v10 >= 0) )
        {
          v14 = ++i;
          v11 = (_DWORD *)(v13 - 4 + 4 * i);
          if ( v11 )
            *v11 = v17;
        }
      }
    }
    v6 = (*(__int64 (__fastcall **)(struct ITileCache *, _QWORD, __int64))(*(_QWORD *)a2 + 128LL))(
           a2,
           (unsigned int)i,
           v13);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v13);
  return (unsigned int)v6;
}
