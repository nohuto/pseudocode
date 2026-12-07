/*
 * XREFs of ?Commit@VIDMM_RECYCLE_MULTIRANGE@@QEAAJEPEAEK@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEKW4VIDMM_HEAP_ALLOCATE_FLAGS@@@Z
 * Callees:
 *     ?Commit@VIDMM_RECYCLE_RANGE@@QEAAJEPEAEK@Z
 *     ?Decommit@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 */

__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::Commit(
        VIDMM_RECYCLE_MULTIRANGE *this,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  VIDMM_RECYCLE_RANGE *v4; // rdi
  int v8; // esi
  __int64 v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx

  v4 = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
  while ( 1 )
  {
    v8 = VIDMM_RECYCLE_RANGE::Commit(v4, a2, a3, a4);
    if ( v8 < 0 )
    {
      break;
    }
    if ( v4 == *((VIDMM_RECYCLE_RANGE **)this + 9) )
    {
      v10 = (_QWORD *)*((_QWORD *)this + 8);
      while ( 1 )
      {
        v10[17] = 0LL;
        v10[18] = 0LL;
        v10[19] = 0LL;
        v10[20] = this;
        if ( v10 == *((_QWORD **)this + 9) )
        {
          break;
        }
        v11 = v10[15];
        v12 = v10[9];
        v10 = 0LL;
        if ( v11 != v12 + 72 )
        {
          v10 = (_QWORD *)(v11 - 120);
        }
      }
      *((_DWORD *)this + 42) = 3;
      VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(this);
      return 0LL;
    }
    a2 = *((_QWORD *)v4 + 15);
    v9 = *((_QWORD *)v4 + 9);
    v4 = 0LL;
    if ( a2 != v9 + 72 )
    {
      v4 = (VIDMM_RECYCLE_RANGE *)(a2 - 120);
    }
  }
  while ( v4 != *((VIDMM_RECYCLE_RANGE **)this + 8) )
  {
    v14 = *((_QWORD *)v4 + 16);
    v15 = *((_QWORD *)v4 + 9);
    v4 = 0LL;
    if ( v14 != v15 + 72 )
    {
      v4 = (VIDMM_RECYCLE_RANGE *)(v14 - 120);
    }
    VIDMM_RECYCLE_RANGE::Decommit(v4);
  }
  return (unsigned int)v8;
}
