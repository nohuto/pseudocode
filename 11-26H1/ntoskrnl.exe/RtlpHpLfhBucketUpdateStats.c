/*
 * XREFs of RtlpHpLfhBucketUpdateStats
 * Callers:
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpSegFreeInternal
 * Callees:
 *     RtlpHpLfhBucketActivate
 *     RtlpLfhBucketUsageUpdate
 */

__int64 __fastcall RtlpHpLfhBucketUpdateStats(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rax
  int v6; // r8d
  __int64 result; // rax
  unsigned __int64 v8; // rax

  v3 = a2;
  v5 = RtlpLfhBucketUsageUpdate(a1, a2, a3);
  if ( v6 )
  {
    v8 = v5 >> 16;
    if ( (v8 & 0x1F) > 0x10 || (unsigned __int16)v8 > 0xFF00u )
    {
      RtlpHpLfhBucketActivate(a1, v3);
    }
  }
  result = 0LL;
  if ( (*(_QWORD *)(a1 + 8 * v3 + 448) & 1) == 0 )
  {
    return *(_QWORD *)(a1 + 8 * v3 + 448);
  }
  return result;
}
