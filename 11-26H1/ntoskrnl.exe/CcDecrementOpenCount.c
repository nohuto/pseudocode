/*
 * XREFs of CcDecrementOpenCount
 * Callers:
 *     CcCompleteAsyncRead
 *     CcGetFlushedValidData
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcNotifyOfMappedWrite
 *     CcNotifyOfMappedWriteComplete
 *     CcPerformReadAhead
 *     CcPurgeCacheSection
 *     CcSetFileSizesEx
 *     CcUnmapInactiveViewsInternal
 *     CcWriteBehindPreProcess
 * Callees:
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcScheduleLazyWriteScan
 */

char __fastcall CcDecrementOpenCount(__int64 a1)
{
  char v1; // bl
  int v2; // eax
  _BYTE *v3; // rsi
  _BYTE *v4; // rdi
  _BYTE *v5; // rax
  int v6; // edx
  char v7; // bl

  v1 = CcEnablePerVolumeLazyWriter;
  v2 = *(_DWORD *)(a1 + 4) - 1;
  *(_DWORD *)(a1 + 4) = v2;
  --*(_DWORD *)(a1 + 544);
  if ( v1 )
  {
    v3 = *(_BYTE **)(a1 + 600);
  }
  else
  {
    v3 = 0LL;
  }
  if ( !*(_DWORD *)(a1 + 4) )
  {
    v4 = *(_BYTE **)(a1 + 536);
    if ( v1 )
    {
      v5 = (_BYTE *)(*(_QWORD *)(a1 + 600) + 986LL);
    }
    else
    {
      v5 = v4 + 1050;
    }
    *v5 = 1;
    v6 = *(_DWORD *)(a1 + 152);
    v2 = *(_DWORD *)(a1 + 112);
    if ( (v6 & 0x10000) != 0 )
    {
      if ( !v2 )
      {
        CcInsertIntoDirtySharedCacheMapList(a1);
      }
      if ( v1 )
      {
        LOBYTE(v2) = CcNotifyWriteBehindVolume((__int64)v3, 8);
        if ( !v3[1172] )
        {
          v3[985] = 1;
        }
      }
      else
      {
        LOBYTE(v2) = CcNotifyWriteBehindInternal((__int64)v4, 8);
        if ( !v4[1292] )
        {
          v4[1049] = 1;
        }
      }
    }
    else if ( !v2 && (v6 & 0x20) == 0 )
    {
      v7 = *(_QWORD *)(a1 + 280) != 0LL;
      CcInsertIntoDirtySharedCacheMapList(a1);
      LOBYTE(v2) = CcScheduleLazyWriteScan(v4, v3, v7, 0);
    }
  }
  return v2;
}
