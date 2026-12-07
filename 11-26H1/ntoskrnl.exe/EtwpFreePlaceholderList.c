/*
 * XREFs of EtwpFreePlaceholderList
 * Callers:
 *     EtwpFreeCompression
 *     EtwpFreeTraceBufferPool
 *     EtwpInitializeCompression
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_4043210040__private_IsEnabledDeviceUsageNoInline
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall EtwpFreePlaceholderList(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rcx

  result = Feature_4043210040__private_IsEnabledDeviceUsageNoInline();
  if ( !(_DWORD)result || (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 )
  {
    while ( 1 )
    {
      result = Feature_4043210040__private_IsEnabledDeviceUsageNoInline();
      if ( (_DWORD)result )
      {
        result = (__int64)RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 1456));
        v3 = (__int64 *)result;
      }
      else
      {
        v3 = *(__int64 **)(a1 + 1448);
        if ( !v3 )
        {
          return result;
        }
        result = *v3;
        *(_QWORD *)(a1 + 1448) = *v3;
      }
      if ( !v3 )
      {
        break;
      }
      ExFreePoolWithTag(v3 - 4, 0);
    }
  }
  return result;
}
