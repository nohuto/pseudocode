/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUCPoint@Geometry@@PEAU23@@Z
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ
 *     ?_RehashTable@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        _QWORD *a4)
{
  __int64 result; // rax
  unsigned int v8; // edx
  __int64 v9; // rax

  result = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(a1);
  if ( (int)result < 0 )
  {
    return result;
  }
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 > v8 >> 1 )
  {
    v8 = 2 * v8 - 1;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 8) > v8 >> 2 )
  {
LABEL_5:
    result = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v8);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v9 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
         *(_QWORD *)(a1 + 16),
         *(_DWORD *)(a1 + 4),
         a3);
  if ( *(_DWORD *)v9 == 1 )
  {
    *(_QWORD *)(v9 + 8) = *a4;
  }
  else
  {
    if ( *(_DWORD *)v9 == 2 )
    {
      --*(_DWORD *)(a1 + 8);
    }
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = *(_DWORD *)a3;
      *(_QWORD *)(v9 + 8) = *a4;
      *(_DWORD *)v9 = 1;
    }
    ++*(_DWORD *)a1;
  }
  return 0LL;
}
