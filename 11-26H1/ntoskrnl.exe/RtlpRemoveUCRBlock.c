/*
 * XREFs of RtlpRemoveUCRBlock
 * Callers:
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 * Callees:
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpRemoveUCRBlock(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rcx
  unsigned __int64 v3; // r8
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx

  v2 = (__int64 *)a2[3];
  v3 = (unsigned __int64)(a2 + 2);
  result = a2[2];
  v6 = *v2;
  v7 = *(_QWORD *)(result + 8);
  if ( *v2 == v7 && v6 == v3 )
  {
    *v2 = result;
    *(_QWORD *)(result + 8) = v2;
  }
  else
  {
    result = RtlpLogHeapFailure(13, 0LL, v3, v7, v6, 0LL);
  }
  if ( a2[5] )
  {
    result = *a2;
    v8 = (__int64 *)a2[1];
    v9 = *(_QWORD *)(*a2 + 8);
    v10 = *v8;
    if ( *v8 == v9 && (__int64 *)v10 == a2 )
    {
      *v8 = result;
      *(_QWORD *)(result + 8) = v8;
    }
    else
    {
      return RtlpLogHeapFailure(13, 0LL, (unsigned __int64)a2, v9, v10, 0LL);
    }
  }
  return result;
}
