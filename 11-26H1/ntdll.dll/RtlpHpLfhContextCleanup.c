/*
 * XREFs of RtlpHpLfhContextCleanup
 * Callers:
 *     RtlpHpHeapDestroy
 * Callees:
 *     RtlpFlsFree
 *     RtlpHpLfhBucketCleanup
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlTlsFree
 */

int __fastcall RtlpHpLfhContextCleanup(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 i; // rbx
  __int64 v4; // rax
  unsigned __int8 *v5; // rdx

  v1 = *(_DWORD *)(a1 + 76);
  if ( v1 )
  {
    if ( (int)RtlpFlsFree(&RtlpHpEnvFlsContext, HIWORD(v1)) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
    if ( RtlTlsFree((unsigned __int16)v1) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
  }
  RtlpHpLfhContextSlotStandbyProcess(a1, 1);
  for ( i = 0LL; i != 128; ++i )
  {
    v4 = *(_QWORD *)(a1 + 8 * i + 448);
    v5 = 0LL;
    if ( (v4 & 1) == 0 )
    {
      v5 = *(unsigned __int8 **)(a1 + 8 * i + 448);
    }
    if ( v5 )
    {
      LODWORD(v4) = RtlpHpLfhBucketCleanup(a1, v5);
    }
  }
  return v4;
}
