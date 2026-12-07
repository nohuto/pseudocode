/*
 * XREFs of MiComputeDataFlushRange
 * Callers:
 *     MiComputeFlushRange
 *     MmFlushSection
 *     MmPurgeSection
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFindLastSubsection
 *     MiLocateSubsectionNode
 *     MiReferenceSubsection
 *     MiReleaseControlAreaWaiters
 *     MiRemoveUnusedSegment
 */

__int64 __fastcall MiComputeDataFlushRange(__int64 a1, KIRQL a2, unsigned __int64 *a3, __int64 a4, int a5, __int64 a6)
{
  KIRQL v8; // bp
  unsigned __int64 v10; // r15
  _DWORD *SubsectionNode; // rax
  _DWORD *v12; // rdi
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r13
  _DWORD *v15; // rax
  __int64 LastSubsection; // rsi
  unsigned __int64 v17; // r13
  int i; // r12d
  __int64 v19; // r15
  __int64 *v20; // rcx
  LONG *v21; // rcx
  __int64 v22; // rax
  __int64 result; // rax
  LONG *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  int v28; // r13d
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // rdx

  v8 = a2;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v24 = (LONG *)(a1 + 72);
    if ( a2 != 17 )
    {
      goto LABEL_22;
    }
    goto LABEL_30;
  }
  if ( !a3 )
  {
    v25 = *(_QWORD *)(a1 + 288);
    v12 = (_DWORD *)(a1 + 128);
    v13 = 0LL;
    v26 = 0LL;
    while ( v25 )
    {
      v26 = v25;
      v25 = *(_QWORD *)(v25 + 8);
    }
    v27 = *(_DWORD *)(v26 - 4);
    LastSubsection = v26 - 56;
    v28 = *(_DWORD *)(v26 - 12);
    goto LABEL_28;
  }
  v10 = *a3;
  SubsectionNode = MiLocateSubsectionNode(a1, *a3, 1);
  v12 = SubsectionNode;
  if ( !SubsectionNode )
  {
    goto LABEL_20;
  }
  v13 = (v10 >> 12) - ((unsigned int)SubsectionNode[9] | ((unsigned __int64)(SubsectionNode[8] & 0xFFC0) << 26));
  if ( !a4 || (v14 = a4 + *a3 - 1, v15 = MiLocateSubsectionNode(a1, v14, 1), (LastSubsection = (__int64)v15) == 0) )
  {
    LastSubsection = MiFindLastSubsection(a1, 1);
    v27 = *(_DWORD *)(LastSubsection + 52);
    v28 = *(_DWORD *)(LastSubsection + 44);
LABEL_28:
    v17 = (unsigned int)(v28 - v27 - 1);
    goto LABEL_7;
  }
  v17 = (v14 >> 12) - ((unsigned int)v15[9] | ((unsigned __int64)(v15[8] & 0xFFC0) << 26));
LABEL_7:
  if ( !v12[26] || (int)MiReferenceSubsection((__int64 *)v12, 0LL) <= 1 )
  {
    for ( i = v12[11] - v13; v12 != (_DWORD *)LastSubsection; i += v12[11] )
    {
      v12 = (_DWORD *)*((_QWORD *)v12 + 2);
      if ( !v12 )
      {
        break;
      }
      if ( v12[26] && (int)MiReferenceSubsection((__int64 *)v12, 0LL) > 1 )
      {
        v19 = *((_QWORD *)v12 + 1);
        goto LABEL_10;
      }
    }
LABEL_20:
    v24 = (LONG *)(a1 + 72);
    if ( v8 != 17 )
    {
      a2 = v8;
LABEL_22:
      ExReleaseSpinLockExclusive(v24, a2);
      return 0LL;
    }
LABEL_30:
    ExReleaseSpinLockExclusiveFromDpcLevel(v24);
    return 0LL;
  }
  i = 0;
  v19 = *((_QWORD *)v12 + 1) + 8 * v13;
LABEL_10:
  if ( !*(_DWORD *)(LastSubsection + 104) || (int)MiReferenceSubsection((__int64 *)LastSubsection, 0LL) <= 1 )
  {
    v29 = *((_QWORD *)v12 + 2);
    v30 = 0LL;
    while ( v29 != LastSubsection )
    {
      if ( *(_DWORD *)(v29 + 104) && *(_QWORD *)(v29 + 8) )
      {
        v30 = v29;
      }
      v29 = *(_QWORD *)(v29 + 16);
    }
    LastSubsection = (__int64)v12;
    if ( v30 )
    {
      LastSubsection = v30;
    }
    MiReferenceSubsection((__int64 *)LastSubsection, 0LL);
    v17 = (unsigned int)(*(_DWORD *)(LastSubsection + 44) - *(_DWORD *)(LastSubsection + 52) - 1);
  }
  ++*(_QWORD *)(a1 + 40);
  v20 = *(__int64 **)(a1 + 80);
  if ( v20 )
  {
    do
    {
      v31 = (__int64 *)*v20;
      if ( (v20[1] & 4) != 0 )
      {
        *((_DWORD *)v20 + 3) = 1;
      }
      v20 = v31;
    }
    while ( v31 );
  }
  MiRemoveUnusedSegment(a1);
  if ( a5 )
  {
    *(_DWORD *)(a1 + 56) |= 4u;
  }
  v21 = (LONG *)(a1 + 72);
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v21);
  }
  else
  {
    ExReleaseSpinLockExclusive(v21, v8);
  }
  MiReleaseControlAreaWaiters(0LL);
  v22 = *(_QWORD *)(LastSubsection + 8);
  *(_QWORD *)a6 = a1;
  *(_QWORD *)(a6 + 8) = v19;
  *(_QWORD *)(a6 + 16) = v22 + 8 * v17;
  result = 259LL;
  *(_QWORD *)(a6 + 24) = v12;
  *(_QWORD *)(a6 + 32) = LastSubsection;
  *(_DWORD *)(a6 + 40) = i;
  return result;
}
