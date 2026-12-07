/*
 * XREFs of RtlpHpLfhContextCleanup
 * Callers:
 *     RtlpHpHeapDestroy
 * Callees:
 *     __security_check_cookie
 *     ExSaFree
 *     RtlpHpLfhBucketGetSlotInfo
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhOwnerCleanup
 */

__int64 __fastcall RtlpHpLfhContextCleanup(__int64 a1)
{
  unsigned int v1; // eax
  __int64 i; // rdi
  __int64 result; // rax
  unsigned __int8 *v5; // rsi
  __int64 v6; // rbp
  unsigned int SlotInfo; // r14d
  unsigned __int16 v8[128]; // [rsp+20h] [rbp-128h] BYREF

  v1 = *(_DWORD *)(a1 + 76);
  if ( v1 )
  {
    ExSaFree(v1, 8u);
  }
  RtlpHpLfhContextSlotStandbyProcess(a1, 1);
  for ( i = 0LL; i != 128; ++i )
  {
    result = *(_QWORD *)(a1 + 8 * i + 448);
    v5 = 0LL;
    if ( (result & 1) == 0 )
    {
      v5 = *(unsigned __int8 **)(a1 + 8 * i + 448);
    }
    if ( v5 )
    {
      v6 = 0LL;
      SlotInfo = RtlpHpLfhBucketGetSlotInfo(a1, v5, (__int64)v8);
      if ( SlotInfo )
      {
        do
        {
          RtlpHpLfhOwnerCleanup((__int64 *)a1, (unsigned __int8 *)(a1 + ((unsigned __int64)v8[2 * v6] << 6)));
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < SlotInfo );
      }
      result = RtlpHpLfhOwnerCleanup((__int64 *)a1, v5);
    }
  }
  return result;
}
