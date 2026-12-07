/*
 * XREFs of MiTryLockLeafPage
 * Callers:
 *     MiCombineWithStandbyExisting
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyPage
 *     MiMakeTransitionHeatBatch
 *     MiTryLockProtoPoolPageAtDpc
 * Callees:
 *     MiInvalidPteConforms
 *     MiIsPartitionCachingMemory
 *     MiLockPartitionCachedPage
 */

__int64 __fastcall MiTryLockLeafPage(__int64 *a1, char a2, ULONG_PTR *a3)
{
  __int64 *v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  ULONG_PTR v10; // rbx
  __int64 v11; // rdx
  char v12; // r9
  char v13; // r10
  __int64 v14; // r11

  v4 = a1;
  v5 = a2 & 1;
  *a3 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *v4;
      v7 = *v4;
      if ( (*v4 & 1) != 0 )
      {
        goto LABEL_8;
      }
      if ( (*v4 & 0xC00) != 0x800 )
      {
        return 3221226548LL;
      }
      if ( MiInvalidPteConforms(v6) )
      {
        v7 = v6;
        if ( qword_140E2DB00 )
        {
          if ( (v6 & 0x10) != 0 )
          {
            v7 = v6 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v7 = v6 & qword_140E2DB08;
          }
        }
LABEL_8:
        v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
        if ( v8 <= qword_140E2DB60 )
        {
          v9 = 48 * v8;
          if ( ((*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            break;
          }
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
    {
      return 3221225557LL;
    }
    v10 = v9 - 0x220000000000LL;
    if ( *v4 == v6 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v9 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( !(unsigned int)MiIsPartitionCachingMemory(
                        *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL)),
                        v9,
                        v4,
                        v5) )
  {
LABEL_13:
    *a3 = v10;
    return 0LL;
  }
  if ( (v13 & 2) != 0 )
  {
    MiLockPartitionCachedPage(v10, v12 | 2);
    goto LABEL_13;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v11 + v14), 0x7FFFFFFFFFFFFFFFuLL);
  return 3221225557LL;
}
