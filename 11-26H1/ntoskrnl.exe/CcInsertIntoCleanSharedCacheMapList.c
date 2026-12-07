/*
 * XREFs of CcInsertIntoCleanSharedCacheMapList
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcInitializeCacheMapInternal
 *     CcUnpinFileDataEx
 * Callees:
 *     DbgPrint
 */

_QWORD *__fastcall CcInsertIntoCleanSharedCacheMapList(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  bool v7; // zf
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rcx
  _QWORD *result; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // r8
  _QWORD *v20; // rcx

  v2 = *(_QWORD *)(a1 + 536);
  if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent && !*(_DWORD *)(a1 + 4) && !*(_DWORD *)(a1 + 112) )
  {
    DbgPrint("CC: SharedCacheMap->OpenCount == 0 && DirtyPages == 0 && going onto CleanList!\n");
    __debugbreak();
  }
  if ( (*(_DWORD *)(a1 + 152) & 0x3000000) != 0 )
  {
    v3 = (_QWORD *)(a1 + 120);
    v4 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(v4 + 8) != a1 + 120 )
    {
      goto LABEL_14;
    }
    v5 = *(_QWORD **)(a1 + 128);
    if ( (_QWORD *)*v5 != v3 )
    {
      goto LABEL_14;
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    v6 = *(_QWORD **)(v2 + 664);
    if ( *v6 != v2 + 656 )
    {
      goto LABEL_14;
    }
    v7 = CcEnablePerVolumeLazyWriter == 0;
    *v3 = v2 + 656;
    *(_QWORD *)(a1 + 128) = v6;
    *v6 = v3;
    *(_QWORD *)(v2 + 664) = v3;
    if ( !v7 )
    {
      v8 = (_QWORD *)(a1 + 584);
      v9 = *(_QWORD *)(a1 + 584);
      if ( *(_QWORD *)(v9 + 8) == a1 + 584 )
      {
        v10 = *(_QWORD **)(a1 + 592);
        if ( (_QWORD *)*v10 == v8 )
        {
          v11 = *(_QWORD *)(a1 + 600);
          *v10 = v9;
          *(_QWORD *)(v9 + 8) = v10;
          v12 = *(_QWORD **)(v11 + 632);
          if ( *v12 == v11 + 624 )
          {
            *v8 = v11 + 624;
            *(_QWORD *)(a1 + 592) = v12;
            *v12 = v8;
            *(_QWORD *)(v11 + 632) = v8;
            goto LABEL_11;
          }
        }
      }
LABEL_14:
      __fastfail(3u);
    }
  }
LABEL_11:
  result = (_QWORD *)(a1 + 136);
  v14 = *(_QWORD *)(a1 + 136);
  if ( *(_QWORD *)(v14 + 8) != a1 + 136 )
  {
    goto LABEL_14;
  }
  v15 = *(_QWORD **)(a1 + 144);
  if ( (_QWORD *)*v15 != result )
  {
    goto LABEL_14;
  }
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  v16 = *(_QWORD **)(v2 + 648);
  if ( *v16 != v2 + 640 )
  {
    goto LABEL_14;
  }
  v7 = CcEnablePerVolumeLazyWriter == 0;
  *result = v2 + 640;
  *(_QWORD *)(a1 + 144) = v16;
  *v16 = result;
  *(_QWORD *)(v2 + 648) = result;
  if ( !v7 )
  {
    result = (_QWORD *)(a1 + 568);
    v17 = *(_QWORD *)(a1 + 568);
    if ( *(_QWORD *)(v17 + 8) != a1 + 568 )
    {
      goto LABEL_14;
    }
    v18 = *(_QWORD **)(a1 + 576);
    if ( (_QWORD *)*v18 != result )
    {
      goto LABEL_14;
    }
    v19 = *(_QWORD *)(a1 + 600);
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    v20 = *(_QWORD **)(v19 + 616);
    if ( *v20 != v19 + 608 )
    {
      goto LABEL_14;
    }
    *result = v19 + 608;
    *(_QWORD *)(a1 + 576) = v20;
    *v20 = result;
    *(_QWORD *)(v19 + 616) = result;
  }
  return result;
}
