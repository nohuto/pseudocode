/*
 * XREFs of RtlpHpLfhSubsegmentReformatAsMulti
 * Callers:
 *     RtlpHpLfhBucketAddSubsegment
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpLfhSubsegmentReformatCheck
 */

__int64 __fastcall RtlpHpLfhSubsegmentReformatAsMulti(__int64 a1, unsigned __int64 a2, char a3)
{
  int v4; // edx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rcx
  _WORD *v14; // rbx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // [rsp+48h] [rbp+10h] BYREF
  int v18; // [rsp+58h] [rbp+20h] BYREF

  v4 = *(unsigned __int8 *)(a2 + 38);
  v17 = 0;
  v18 = 0;
  v6 = 4096 << v4;
  if ( (RtlpHpAppCompatFlags & 2) != 0 )
  {
    v9 = 4096 << v4;
  }
  else
  {
    v18 = 0;
    v7 = 2 * (unsigned __int16)(qword_1801C3EC8 ^ *(_WORD *)(a2 + 40) ^ (a2 >> 12));
    if ( ((v7 - 1) & v7) != 0 )
    {
      _BitScanReverse(&v8, v7);
      v7 = 1 << (v8 + 1);
    }
    if ( v7 <= 0x1000 )
    {
      v7 = 4096;
    }
    v9 = v6 >> 6;
    if ( v7 > v6 >> 6 )
    {
      v9 = v7;
    }
    if ( v9 >= v6 )
    {
      v9 = 4096 << v4;
    }
  }
  _BitScanForward((unsigned int *)&v10, v9 >> 12);
  if ( v10 == v4 )
  {
    return 0LL;
  }
  v11 = v6 >> 12 >> v10;
  v12 = v11 * *(unsigned __int16 *)(a2 + 32);
  if ( (unsigned int)v12 < *(unsigned __int16 *)(a2 + 34) )
  {
    return 3221226651LL;
  }
  if ( (a3 & 1) != 0 || (v18 = 0, (unsigned int)RtlpHpLfhSubsegmentReformatCheck(v12, a2, &v18, &v17)) )
  {
    LOBYTE(v17) = v10;
    BYTE1(v17) = v11;
    *(_WORD *)(a2 + 38) = v17;
    v14 = (_WORD *)(a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
    memset_thunk_772440563353939046(v14, 0, 2LL * v11);
    RtlpHpLfhSubsegmentConstructCommitState(v15, a2, (_QWORD *)(a2 + 64), v14);
    v16 = RtlpHpLfhSubsegmentCountEmptyUnits(a2);
    if ( v16 )
    {
      RtlpHpLfhContextUpdateFreeCommitCount(
        a1,
        a2,
        (unsigned __int64)(unsigned int)(v16 << 12 << *(_BYTE *)(a2 + 38)) >> 12);
    }
    return 0LL;
  }
  return 3221226614LL;
}
