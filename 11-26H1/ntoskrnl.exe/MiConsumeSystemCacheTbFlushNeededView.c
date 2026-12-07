/*
 * XREFs of MiConsumeSystemCacheTbFlushNeededView
 * Callers:
 *     MiObtainSystemCacheView
 * Callees:
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertReadiedSystemCacheViews
 *     MiInsertTbFlushEntry
 *     MiRebalanceSystemCacheFreedViews
 *     MiReleaseProcessorFlushList
 *     MiTbFlushListPromoteThreshold
 */

__int64 __fastcall MiConsumeSystemCacheTbFlushNeededView(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 v3; // r8
  _QWORD *v4; // rax
  unsigned int v5; // r9d
  __int64 *ProcessorFlushList; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // r12
  int v11; // r15d
  _QWORD *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  signed __int32 v17[8]; // [rsp+0h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int128 v19; // [rsp+40h] [rbp-10h]

  v2 = a1 + 320;
  v3 = 0LL;
  v4 = a1 + 320;
  v18 = 0LL;
  v5 = 0;
  v19 = 0LL;
  while ( 1 )
  {
    v3 += v4[2];
    if ( v3 >= a2 )
    {
      break;
    }
    ++v5;
    v4 += 4;
    if ( v5 >= 4 )
    {
      return 0LL;
    }
  }
  *(_QWORD *)&v19 = 0LL;
  *((_QWORD *)&v18 + 1) = &v18;
  *(_QWORD *)&v18 = &v18;
  ProcessorFlushList = MiGetProcessorFlushList();
  MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)(a1 + 2824), *((_DWORD *)ProcessorFlushList + 3), 8, 1);
  v10 = MiTbFlushListPromoteThreshold(v9);
  v11 = 0;
  do
  {
    while ( 1 )
    {
      v12 = (_QWORD *)*v2;
      if ( (_QWORD *)*v2 != v2 )
      {
        break;
      }
      if ( (unsigned int)++v11 >= 4 )
      {
        goto LABEL_15;
      }
      v2 += 4;
    }
    if ( (_QWORD *)v12[1] != v2 )
    {
      goto LABEL_10;
    }
    v13 = *v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
    {
      goto LABEL_10;
    }
    *v2 = v13;
    *(_QWORD *)(v13 + 8) = v2;
    --v2[2];
    v12[4] = v12[4] & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
    MiInsertTbFlushEntry((__int64)ProcessorFlushList, v12[2] & 0xFFFFFFFFFFFFF000uLL, 64LL, 0);
    v14 = (_QWORD *)*((_QWORD *)&v18 + 1);
    if ( **((__int128 ***)&v18 + 1) != &v18 )
    {
      goto LABEL_10;
    }
    v12[1] = *((_QWORD *)&v18 + 1);
    *v12 = &v18;
    *v14 = v12;
    *(_QWORD *)&v19 = v19 + 1;
    *((_QWORD *)&v18 + 1) = v12;
  }
  while ( *((_DWORD *)ProcessorFlushList + 7) != *((_DWORD *)ProcessorFlushList + 3) && ProcessorFlushList[4] + 1 < v10 );
LABEL_15:
  MiFlushTbList((__int64)ProcessorFlushList);
  v15 = v18;
  if ( *(__int128 **)(v18 + 8) != &v18 || (v16 = *(_QWORD *)v18, *(_QWORD *)(*(_QWORD *)v18 + 8LL) != (_QWORD)v18) )
  {
LABEL_10:
    __fastfail(3u);
  }
  *(_QWORD *)&v18 = *(_QWORD *)v18;
  *(_QWORD *)(v16 + 8) = &v18;
  *(_QWORD *)&v19 = v19 - 1;
  MiInsertReadiedSystemCacheViews(a1, &v18);
  MiReleaseProcessorFlushList();
  _InterlockedOr(v17, 0);
  MiRebalanceSystemCacheFreedViews((__int64)a1, KiTbFlushTimeStamp, 0);
  return v15;
}
