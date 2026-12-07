/*
 * XREFs of CcInsertIntoDirtySharedCacheMapList
 * Callers:
 *     CcDecrementOpenCount
 *     CcFlushCachePostProcess
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUninitializeCacheMap
 *     CcWriteBehindPostProcess
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CcInsertIntoDirtySharedCacheMapList(__int64 a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rax
  __int64 v3; // r8
  _QWORD *v4; // r9
  _QWORD *v5; // r8
  bool v6; // zf
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // r9
  __int64 v10; // r10
  _QWORD *v11; // r8
  _QWORD *result; // rax
  __int64 v13; // r8
  _QWORD *v14; // r9
  _QWORD *v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rdx

  v1 = *(_QWORD *)(a1 + 536);
  if ( (*(_DWORD *)(a1 + 152) & 0x3000000) != 0 )
  {
    v2 = (_QWORD *)(a1 + 120);
    v3 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(v3 + 8) != a1 + 120 )
    {
      goto LABEL_13;
    }
    v4 = *(_QWORD **)(a1 + 128);
    if ( (_QWORD *)*v4 != v2 )
    {
      goto LABEL_13;
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    v5 = *(_QWORD **)(v1 + 728);
    if ( *v5 != v1 + 720 )
    {
      goto LABEL_13;
    }
    v6 = CcEnablePerVolumeLazyWriter == 0;
    *v2 = v1 + 720;
    *(_QWORD *)(a1 + 128) = v5;
    *v5 = v2;
    *(_QWORD *)(v1 + 728) = v2;
    if ( !v6 )
    {
      v7 = (_QWORD *)(a1 + 584);
      v8 = *(_QWORD *)(a1 + 584);
      if ( *(_QWORD *)(v8 + 8) == a1 + 584 )
      {
        v9 = *(_QWORD **)(a1 + 592);
        if ( (_QWORD *)*v9 == v7 )
        {
          v10 = *(_QWORD *)(a1 + 600);
          *v9 = v8;
          *(_QWORD *)(v8 + 8) = v9;
          v11 = *(_QWORD **)(v10 + 696);
          if ( *v11 == v10 + 688 )
          {
            *v7 = v10 + 688;
            *(_QWORD *)(a1 + 592) = v11;
            *v11 = v7;
            *(_QWORD *)(v10 + 696) = v7;
            goto LABEL_10;
          }
        }
      }
LABEL_13:
      __fastfail(3u);
    }
  }
LABEL_10:
  result = (_QWORD *)(a1 + 136);
  v13 = *(_QWORD *)(a1 + 136);
  if ( *(_QWORD *)(v13 + 8) != a1 + 136 )
  {
    goto LABEL_13;
  }
  v14 = *(_QWORD **)(a1 + 144);
  if ( (_QWORD *)*v14 != result )
  {
    goto LABEL_13;
  }
  *v14 = v13;
  *(_QWORD *)(v13 + 8) = v14;
  v15 = *(_QWORD **)(v1 + 704);
  if ( *v15 != v1 + 696 )
  {
    goto LABEL_13;
  }
  v6 = CcEnablePerVolumeLazyWriter == 0;
  *result = v1 + 696;
  *(_QWORD *)(a1 + 144) = v15;
  *v15 = result;
  *(_QWORD *)(v1 + 704) = result;
  if ( !v6 )
  {
    result = (_QWORD *)(a1 + 568);
    v16 = *(_QWORD *)(a1 + 568);
    if ( *(_QWORD *)(v16 + 8) != a1 + 568 )
    {
      goto LABEL_13;
    }
    v17 = *(_QWORD **)(a1 + 576);
    if ( (_QWORD *)*v17 != result )
    {
      goto LABEL_13;
    }
    v18 = *(_QWORD *)(a1 + 600);
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    v19 = *(_QWORD **)(v18 + 672);
    if ( *v19 != v18 + 664 )
    {
      goto LABEL_13;
    }
    *result = v18 + 664;
    *(_QWORD *)(a1 + 576) = v19;
    *v19 = result;
    *(_QWORD *)(v18 + 672) = result;
  }
  return result;
}
