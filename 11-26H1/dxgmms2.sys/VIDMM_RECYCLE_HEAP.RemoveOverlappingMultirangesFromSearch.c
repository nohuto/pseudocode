/*
 * XREFs of ?RemoveOverlappingMultirangesFromSearch@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEKW4VIDMM_HEAP_ALLOCATE_FLAGS@@@Z
 * Callees:
 *     ?ResizeMultirangeToExcludeOverlap@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@0@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP::RemoveOverlappingMultirangesFromSearch(
        VIDMM_RECYCLE_HEAP *this,
        struct VIDMM_RECYCLE_MULTIRANGE *a2)
{
  _QWORD *v2; // rbx
  bool v5; // zf
  struct VIDMM_RECYCLE_MULTIRANGE *v6; // rsi
  struct VIDMM_RECYCLE_MULTIRANGE *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct VIDMM_RECYCLE_MULTIRANGE *v10; // rsi

  v2 = (_QWORD *)*((_QWORD *)a2 + 8);
  while ( 1 )
  {
    WdLogSingleEntry1(4LL, (__int64)v2);
    v5 = *((_DWORD *)a2 + 42) == 0;
    WdLogGlobalForLineNumber = 8714;
    if ( !v5 )
    {
      v6 = (struct VIDMM_RECYCLE_MULTIRANGE *)v2[17];
      if ( v6 )
      {
        WdLogSingleEntry1(4LL, v2[17]);
        WdLogGlobalForLineNumber = 8725;
        VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap(this, v6, a2);
        v2[17] = 0LL;
      }
    }
    if ( *((_DWORD *)a2 + 42) != 1 )
    {
      v7 = (struct VIDMM_RECYCLE_MULTIRANGE *)v2[18];
      if ( v7 )
      {
        WdLogSingleEntry1(4LL, v2[18]);
        WdLogGlobalForLineNumber = 8739;
        VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap(this, v7, a2);
        v2[18] = 0LL;
      }
    }
    if ( *((_DWORD *)a2 + 42) != 2 )
    {
      v10 = (struct VIDMM_RECYCLE_MULTIRANGE *)v2[19];
      if ( v10 )
      {
        WdLogSingleEntry1(4LL, v2[19]);
        WdLogGlobalForLineNumber = 8753;
        VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap(this, v10, a2);
        v2[19] = 0LL;
      }
    }
    if ( v2 == *((_QWORD **)a2 + 9) )
    {
      break;
    }
    v8 = v2[15];
    v9 = v2[9];
    v2 = 0LL;
    if ( v8 != v9 + 72 )
    {
      v2 = (_QWORD *)(v8 - 120);
    }
  }
}
