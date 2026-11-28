/*
 * XREFs of ?_PreLoad@CTileCache@@QEAAJIPEAI@Z @ 0x18031F900
 * Callers:
 *     ?PreLoad@CTileCacheLogo@@UEAAJIPEAI@Z @ 0x18031C660 (-PreLoad@CTileCacheLogo@@UEAAJIPEAI@Z.c)
 *     ?PreLoad@CTileCacheStartView@@UEAAJIPEAI@Z @ 0x18031C6E0 (-PreLoad@CTileCacheStartView@@UEAAJIPEAI@Z.c)
 *     ?PreLoad@CTileCacheTickle@@UEAAJIPEAI@Z @ 0x18031C760 (-PreLoad@CTileCacheTickle@@UEAAJIPEAI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?_DataBucketListFromCacheIds@CTileCache@@QEAAJIPEAIPEAV?$CCoSimpleArray@PEAUDATA_BUCKET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUDATA_BUCKET@@@@@@@Z @ 0x18031EC5C (-_DataBucketListFromCacheIds@CTileCache@@QEAAJIPEAIPEAV-$CCoSimpleArray@PEAUDATA_BUCKET@@$0PPPPP.c)
 *     ?_PreLoadDataIntoBuffer@CTileCache@@QEAAJPEBEIPEAEPEAPEAE@Z @ 0x18031FA94 (-_PreLoadDataIntoBuffer@CTileCache@@QEAAJPEBEIPEAEPEAPEAE@Z.c)
 */

__int64 __fastcall CTileCache::_PreLoad(CTileCache *this, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  int v6; // eax
  __int64 v7; // r12
  int v8; // r14d
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // r8d
  void *v12; // rcx
  unsigned __int8 *v13; // r9
  const unsigned __int8 *v14; // rdx
  unsigned int v15; // r8d
  unsigned int v16; // edi
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rax
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+40h] [rbp-10h]
  __int64 v27; // [rsp+48h] [rbp-8h]
  unsigned __int8 *v28; // [rsp+98h] [rbp+48h] BYREF

  v3 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v6 = CTileCache::_DataBucketListFromCacheIds((__int64 *)this, a2, a3, (__int64)&v24);
  v7 = v24;
  v8 = v6;
  if ( v6 < 0 )
  {
LABEL_20:
    if ( v25 )
    {
      v22 = 0LL;
      do
      {
        operator delete(*(void **)(v7 + 8 * v22));
        v22 = ++v3;
      }
      while ( v3 < v25 );
    }
    goto LABEL_23;
  }
  if ( v25 )
  {
    if ( a2 != 1 )
    {
      v9 = *((_QWORD *)this + 14);
      v10 = *(unsigned int *)(v9 + 28);
      v11 = *(_DWORD *)(v9 + 28) & 0xFFF;
      if ( v11 )
        v12 = (void *)(v9 + v10 - v11 + 4096);
      else
        v12 = (void *)(v9 + v10);
      VirtualUnlock(v12, *((_DWORD *)this + 24) - (_DWORD)v10 - v11);
    }
    v13 = 0LL;
    v28 = 0LL;
    v14 = 0LL;
    v15 = 0;
    v16 = 0;
    if ( v25 )
    {
      do
      {
        if ( v8 < 0 )
          break;
        if ( v14 )
        {
          v18 = *(_DWORD **)(v7 + 8LL * v16);
          if ( (__int64)(*(_QWORD *)v18 - (_QWORD)v14) <= 0x100000 )
          {
            v15 = *v18 + v18[2] - (_DWORD)v14;
          }
          else
          {
            v19 = CTileCache::_PreLoadDataIntoBuffer(this, v14, v15, v13, &v28);
            v13 = v28;
            v8 = v19;
            v20 = *(_QWORD *)(v7 + 8LL * v16);
            v14 = *(const unsigned __int8 **)v20;
            v15 = *(_DWORD *)(v20 + 8);
          }
        }
        else
        {
          v17 = *(_QWORD *)(v7 + 8LL * v16);
          v14 = *(const unsigned __int8 **)v17;
          v15 = *(_DWORD *)(v17 + 8);
        }
        ++v16;
      }
      while ( v16 < v25 );
      if ( v14 )
      {
        v21 = CTileCache::_PreLoadDataIntoBuffer(this, v14, v15, v13, &v28);
        v13 = v28;
        v8 = v21;
      }
      if ( v13 )
        operator delete[](v13);
      goto LABEL_20;
    }
  }
LABEL_23:
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v24);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v24);
  return (unsigned int)v8;
}
