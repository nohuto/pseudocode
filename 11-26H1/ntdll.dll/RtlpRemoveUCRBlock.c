/*
 * XREFs of RtlpRemoveUCRBlock
 * Callers:
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 * Callees:
 *     RtlpLogHeapFailure
 *     RtlpUpdateUCRIndexRemove
 */

void __fastcall RtlpRemoveUCRBlock(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 *v4; // rdx
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 **v9; // rcx
  __int64 v10; // r9
  __int64 *v11; // rdx

  v2 = a2 + 2;
  v4 = (__int64 *)a2[3];
  v6 = *v2;
  v7 = *v4;
  if ( *v4 == *(_QWORD *)(*v2 + 8) && (__int64 *)v7 == v2 )
  {
    *v4 = v6;
    *(_QWORD *)(v6 + 8) = v4;
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v2, *(_QWORD *)(v6 + 8), v7, 0LL);
  }
  if ( a2[5] )
  {
    RtlpUpdateUCRIndexRemove(a1, a2);
    v8 = *a2;
    v9 = (__int64 **)a2[1];
    v10 = *(_QWORD *)(*a2 + 8);
    v11 = *v9;
    if ( *v9 == (__int64 *)v10 && v11 == a2 )
    {
      *v9 = (__int64 *)v8;
      *(_QWORD *)(v8 + 8) = v9;
    }
    else
    {
      RtlpLogHeapFailure(13, 0LL, (unsigned __int64)a2, v10, (__int64)v11, 0LL);
    }
  }
}
