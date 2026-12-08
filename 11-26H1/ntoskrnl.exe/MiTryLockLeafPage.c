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

__int64 __fastcall MiTryLockLeafPage(__int64 *a1, __int64 a2, ULONG_PTR *a3)
{
  __int64 *v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  ULONG_PTR v9; // rbx
  __int64 v10; // rdx
  char v11; // r9
  char v12; // r10
  __int64 v13; // r11

  v4 = a1;
  *a3 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = *v4;
      v6 = *v4;
      if ( (*v4 & 1) != 0 )
      {
        goto LABEL_8;
      }
      if ( (*v4 & 0xC00) != 0x800 )
      {
        return 3221226548LL;
      }
      if ( MiInvalidPteConforms(v5) )
      {
        v6 = v5;
        if ( qword_140E2DB00 )
        {
          if ( (v5 & 0x10) != 0 )
          {
            v6 = v5 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v6 = v5 & qword_140E2DB08;
          }
        }
LABEL_8:
        v7 = (v6 >> 12) & 0xFFFFFFFFFFLL;
        if ( v7 <= qword_140E2DB60 )
        {
          v8 = 48 * v7;
          if ( ((*(_QWORD *)(48 * v7 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            break;
          }
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
    {
      return 3221225557LL;
    }
    v9 = v8 - 0x220000000000LL;
    if ( *v4 == v5 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v8 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( !(unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL))) )
  {
LABEL_13:
    *a3 = v9;
    return 0LL;
  }
  if ( (v12 & 2) != 0 )
  {
    MiLockPartitionCachedPage(v9, v11 | 2);
    goto LABEL_13;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v10 + v13), 0x7FFFFFFFFFFFFFFFuLL);
  return 3221225557LL;
}
