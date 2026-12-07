/*
 * XREFs of RtlpHpLfhSubsegmentReformatAsSingle
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentReformatCheck
 */

__int64 __fastcall RtlpHpLfhSubsegmentReformatAsSingle(__int64 *a1, unsigned __int8 *a2)
{
  int v4; // r8d
  __int64 result; // rax
  unsigned __int16 v6; // cx
  unsigned int v7; // eax
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  v9 = 0;
  if ( !(unsigned int)RtlpHpLfhSubsegmentReformatCheck((__int64)a1, (unsigned __int64)a2, &v8, &v9) )
  {
    return 3221226614LL;
  }
  v4 = a2[39];
  if ( (_BYTE)v4 == 1 )
  {
    return 0LL;
  }
  if ( !v8
    || (result = guard_dispatch_icall_no_overrides(
                   *a1,
                   &a2[v8 << 12 << a2[38]],
                   (unsigned int)((v4 - v8) << 12 << a2[38]),
                   0LL),
        (int)result >= 0) )
  {
    if ( v9 )
    {
      RtlpHpLfhContextUpdateFreeCommitCount(a1, (__int64)a2, ((-4096 * v9) << a2[38]) / 4096);
    }
    v6 = *((_WORD *)a2 + 19);
    HIWORD(v8) = 0;
    _BitScanForward(&v7, (unsigned int)(HIBYTE(v6) << 12 << v6) >> 12);
    BYTE1(v8) = 1;
    LOBYTE(v8) = v7;
    *((_WORD *)a2 + 19) = v8;
    *(_WORD *)&a2[8 * a2[24]] = 1;
    return 0LL;
  }
  return result;
}
