/*
 * XREFs of EtwpCoverageFreeStringBuffers
 * Callers:
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageReset
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 */

void __fastcall EtwpCoverageFreeStringBuffers(__int64 a1, int a2)
{
  __int64 v2; // r14
  __int64 *v4; // rdi
  __int64 v6; // rsi
  __int64 **v7; // rax

  v2 = a1 + 48;
  v4 = *(__int64 **)(a1 + 48);
  if ( v4 != (__int64 *)(a1 + 48) )
  {
    do
    {
      v6 = *v4;
      if ( a2 && v4 == *(__int64 **)(a1 + 40) )
      {
        memset_0(v4 + 5, 0, v4[2] - (_QWORD)v4 - 40);
        v4[3] = (__int64)(v4 + 5);
        v4[4] = (__int64)(v4 + 5);
      }
      else
      {
        if ( *(__int64 **)(v6 + 8) != v4 || (v7 = (__int64 **)v4[1], *v7 != v4) )
        {
          __fastfail(3u);
        }
        *v7 = (__int64 *)v6;
        *(_QWORD *)(v6 + 8) = v7;
        ExFreePoolWithTag(v4, 'VwtE');
      }
      v4 = (__int64 *)v6;
    }
    while ( v6 != v2 );
  }
}
