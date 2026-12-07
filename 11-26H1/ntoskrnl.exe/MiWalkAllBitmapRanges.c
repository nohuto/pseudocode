/*
 * XREFs of MiWalkAllBitmapRanges
 * Callers:
 *     MiApplyLazyStampToAwePtes
 *     MiBlackRemoveChildPartitionHugeRanges
 *     MiCachedPageNotifyPf
 *     MiDeleteAweInfoPages
 *     MiDeleteEmptyPageTableTail
 *     MiEnumerateBadHugeRangePages
 *     MiFinishPteChangesInPageTable
 *     MiFinishResume
 *     MiMirrorBrownPhasePartition
 *     MiMirrorPerformBlackWrites
 *     MiMirrorReduceBlackToActiveAndPrivatePages
 *     MiMirrorVerify
 *     MiReplacePageOfProtoPool
 *     MiWalkAllHugeRanges
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiWalkAllBitmapRanges(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r10d
  unsigned __int64 v5; // r9
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  _QWORD *v10; // r8
  __int64 i; // r11
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r10
  __int64 v16; // r8
  __int64 *j; // rax
  unsigned __int64 v18; // r8
  __int64 v19; // r11
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  __int64 result; // rax
  unsigned __int64 v24; // rdx
  __int64 *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rax

  v3 = 0;
  v5 = 0LL;
  do
  {
    v7 = a1[1];
    v8 = 0LL;
    v9 = *a1 - 1;
    if ( v5 < *a1 )
    {
      v8 = v5;
    }
    while ( 1 )
    {
      if ( v9 - v8 == -1LL )
      {
LABEL_8:
        v12 = -1LL;
        goto LABEL_9;
      }
      v10 = (_QWORD *)(v7 + 8 * (v8 >> 6));
      for ( i = ~*v10 | ((1LL << v8) - 1); i == -1; i = ~*v10 )
      {
        if ( (unsigned __int64)++v10 > v7 + 8 * (v9 >> 6) )
        {
          goto LABEL_8;
        }
      }
      _BitScanForward64(&v14, ~i);
      v12 = ((__int64)((__int64)v10 - v7) >> 3 << 6) + v14;
      if ( v12 <= v9 )
      {
        break;
      }
      v12 = -1LL;
LABEL_9:
      if ( !v8 )
      {
        goto LABEL_15;
      }
      v13 = v5 + 1;
      if ( v5 + 1 > *a1 )
      {
        v13 = *a1;
      }
      v9 = v13 - 1;
      v8 = 0LL;
    }
    if ( v12 == -1LL )
    {
      goto LABEL_9;
    }
LABEL_15:
    if ( v12 < v5 || v12 == -1LL )
    {
      return v3;
    }
    v15 = *a1;
    if ( *a1 <= v12 )
    {
      v21 = 0LL;
      goto LABEL_22;
    }
    v5 = v7 + 8 * ((v15 - 1) >> 6);
    v16 = *(_QWORD *)(v7 + 8 * (v12 >> 6)) | ((1LL << v12) - 1);
    for ( j = (__int64 *)(v7 + 8 * (v12 >> 6)); ; v16 = *j )
    {
      v18 = ~v16;
      if ( v18 )
      {
        break;
      }
      if ( (unsigned __int64)++j > v5 )
      {
        goto LABEL_21;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v19, v18);
    v20 = (unsigned int)v19 + ((__int64)((__int64)j - v7) >> 3 << 6);
    if ( v20 > v15 )
    {
LABEL_21:
      v21 = 0LL;
      goto LABEL_22;
    }
    v24 = ~(v18 | ((1LL << v19) - 1));
    if ( (v18 | ((1LL << v19) - 1)) == 0xFFFFFFFFFFFFFFFFuLL )
    {
      while ( 1 )
      {
        v25 = j++;
        if ( (unsigned __int64)j > v5 )
        {
          break;
        }
        v24 = *j;
        if ( *j )
        {
          goto LABEL_32;
        }
      }
      LODWORD(v26) = 64;
      j = v25;
    }
    else
    {
LABEL_32:
      _BitScanForward64((unsigned __int64 *)&v26, v24);
    }
    v27 = *a1;
    v28 = (__int64)((__int64)j - v7) >> 3 << 6;
    if ( v28 + (unsigned __int64)(unsigned int)v26 <= v15 )
    {
      v27 = v28 + (unsigned int)v26;
    }
    v21 = v27 - v20;
    if ( !v21 )
    {
LABEL_22:
      v20 = *a1;
    }
    v22 = v20 - v12;
    result = guard_dispatch_icall_no_overrides(a3, v12, v22, v5);
    v3 = result;
    if ( (int)result < 0 )
    {
      break;
    }
    v5 = v12 + v21 + v22;
  }
  while ( v5 < *a1 );
  return result;
}
