/*
 * XREFs of RtlpHpSegHeapCheckCommitLimit
 * Callers:
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrCommit
 * Callees:
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpSegHeapCheckCommitLimit(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r10
  unsigned __int64 v3; // rax
  __int64 *v4; // r8
  __int64 v6; // rax

  v2 = a2[12];
  if ( dword_1801C2578 )
  {
    return 1LL;
  }
  v3 = a2[4];
  v4 = a2 + 4;
  if ( !v3 )
  {
    v3 = qword_1801C3ED8;
    if ( !qword_1801C3ED8 )
    {
      return 1LL;
    }
    v4 = &qword_1801C3ED8;
  }
  if ( ((v2 + a2[17]) << 12) + a1 <= v3 )
  {
    return 1LL;
  }
  v6 = v4[1];
  if ( v6 )
  {
    RtlpLogHeapFailure(21, (__int64)a2, 0LL, v6, a1, (v2 + a2[17]) << 12);
  }
  return 0LL;
}
