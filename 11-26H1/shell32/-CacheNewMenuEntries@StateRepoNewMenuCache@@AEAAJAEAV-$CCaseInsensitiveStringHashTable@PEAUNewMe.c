/*
 * XREFs of ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x1804E0C18
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18004DED0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ??$_ReallocArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@VCTCoAllocPolicy@@@@YAJPEAXKPEAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@_KPEAPEAV01@@Z @ 0x18004C748 (--$_ReallocArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@VCTCoAllocPolicy@@@@YAJPEAXKPEAV-$C.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x1804E0970 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 *     ??$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1804E0B08 (--$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 */

__int64 __fastcall StateRepoNewMenuCache::CacheNewMenuEntries(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v3; // rsi
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // r9
  LPVOID *v8; // rdi
  _QWORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a2 + 16) == 0LL;
  v3 = a2;
  v4 = (unsigned __int64 *)a1;
  v10[0] = a1;
  v10[1] = a2;
  if ( !v2 )
  {
    a2 = 1LL;
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(v3 + 4) )
        break;
      v6 = *(_QWORD *)(v3 + 16);
      a1 = 3 * v5;
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        a2 = (unsigned int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_>(
                             (__int64)v10,
                             (_QWORD *)(v6 + 8 + 24 * v5),
                             (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)a2 );
  }
  v7 = v4[1];
  v11[0] = 0;
  if ( v7 > 1 )
  {
    v8 = (LPVOID *)(v4 + 2);
    if ( (int)_ReallocArray<ATL::CComPtr<IOperationStatusTilePriv>,CTCoAllocPolicy>(a1, a2, 0LL, v7 >> 1, v4 + 2) >= 0 )
    {
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        (StateRepoNewMenuCache::SortByExt *)v4,
        (__int64)v11,
        0LL,
        v4[1]);
      CoTaskMemFree(*v8);
      *v8 = 0LL;
    }
  }
  return 0LL;
}
