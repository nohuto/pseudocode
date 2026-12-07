/*
 * XREFs of RtlpHpLfhSubsegmentReformatAsSingle
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentReformatCheck
 */

__int64 __fastcall RtlpHpLfhSubsegmentReformatAsSingle(__int64 a1, unsigned __int8 *a2)
{
  __int64 result; // rax
  unsigned __int16 v5; // cx
  unsigned int v6; // eax
  int v7; // [rsp+50h] [rbp+18h] BYREF
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  v8 = 0;
  if ( !(unsigned int)RtlpHpLfhSubsegmentReformatCheck(a1, (unsigned __int64)a2, &v7, &v8) )
  {
    return 3221226614LL;
  }
  if ( a2[39] == 1 )
  {
    return 0LL;
  }
  if ( !v7
    || (result = ((__int64 (__fastcall *)(_QWORD, unsigned __int8 *, _QWORD, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
                   *(_QWORD *)a1,
                   &a2[v7 << 12 << a2[38]],
                   ((unsigned int)a2[39] - v7) << 12 << a2[38],
                   0LL),
        (int)result >= 0) )
  {
    if ( v8 )
    {
      RtlpHpLfhContextUpdateFreeCommitCount(a1, (__int64)a2, ((-4096 * v8) << a2[38]) / 4096);
    }
    v5 = *((_WORD *)a2 + 19);
    HIWORD(v7) = 0;
    _BitScanForward(&v6, (unsigned int)(HIBYTE(v5) << 12 << v5) >> 12);
    BYTE1(v7) = 1;
    LOBYTE(v7) = v6;
    *((_WORD *)a2 + 19) = v7;
    *(_WORD *)&a2[8 * a2[24]] = 1;
    return 0LL;
  }
  return result;
}
