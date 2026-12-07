/*
 * XREFs of RtlpHpLfhSubsegmentReformatAsMulti
 * Callers:
 *     RtlpHpLfhBucketAddSubsegment
 * Callees:
 *     memset_0
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpLfhSubsegmentReformatCheck
 */

__int64 __fastcall RtlpHpLfhSubsegmentReformatAsMulti(__int64 *a1, unsigned __int64 a2, char a3)
{
  int v3; // r9d
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // edi
  unsigned int v12; // ebx
  _WORD *v14; // rdi
  int v15; // eax
  int v16; // [rsp+48h] [rbp+10h] BYREF
  int v17; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(unsigned __int8 *)(a2 + 38);
  v17 = 0;
  v6 = (unsigned __int16)(qword_140E278C8 ^ *(_WORD *)(a2 + 40) ^ (a2 >> 12));
  v16 = 0;
  v7 = 4096 << v3;
  v8 = 2 * v6;
  if ( ((2 * v6 - 1) & (2 * v6)) != 0 )
  {
    _BitScanReverse(&v9, v8);
    v8 = 1 << (v9 + 1);
  }
  if ( v8 <= 0x1000 )
  {
    v8 = 4096;
  }
  v10 = v7 >> 6;
  if ( v8 > v7 >> 6 )
  {
    v10 = v8;
  }
  if ( v10 >= v7 )
  {
    v10 = 4096 << v3;
  }
  _BitScanForward((unsigned int *)&v11, v10 >> 12);
  if ( v11 == v3 )
  {
    return 0LL;
  }
  v12 = v7 >> 12 >> v11;
  if ( v12 * *(unsigned __int16 *)(a2 + 32) < *(unsigned __int16 *)(a2 + 34) )
  {
    return 3221226651LL;
  }
  if ( (a3 & 1) != 0 || (v17 = 0, (unsigned int)RtlpHpLfhSubsegmentReformatCheck((__int64)a1, a2, &v17, &v16)) )
  {
    LOBYTE(v16) = v11;
    BYTE1(v16) = v12;
    *(_WORD *)(a2 + 38) = v16;
    v14 = (_WORD *)(a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
    memset_0(v14, 0, 2LL * v12);
    RtlpHpLfhSubsegmentConstructCommitState((__int64)a1, a2, (unsigned __int64 *)(a2 + 64), v14);
    v15 = RtlpHpLfhSubsegmentCountEmptyUnits(a2);
    if ( v15 )
    {
      RtlpHpLfhContextUpdateFreeCommitCount(
        a1,
        a2,
        (unsigned __int64)(unsigned int)(v15 << 12 << *(_BYTE *)(a2 + 38)) >> 12);
    }
    return 0LL;
  }
  return 3221226614LL;
}
