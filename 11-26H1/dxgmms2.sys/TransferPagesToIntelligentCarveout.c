/*
 * XREFs of TransferPagesToIntelligentCarveout
 * Callers:
 *     ?VidMmRequestIntelligentCarveoutSize@@YAJ_K@Z
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall TransferPagesToIntelligentCarveout(unsigned __int64 a1)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax
  unsigned __int64 PartitionInformation; // [rsp+50h] [rbp-28h] BYREF
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v8 = -1;
  PartitionInformation = a1 >> 12;
  v9 = 8193;
  v2 = ZwManagePartition(
         *(HANDLE *)(*((_QWORD *)g_pSystemResourcePool + 6) + 80LL),
         *(HANDLE *)(*((_QWORD *)g_pSystemResourcePool + 5) + 80LL),
         (PARTITION_INFORMATION_CLASS)1,
         &PartitionInformation,
         0x10u);
  v3 = v2;
  if ( v2 >= 0 )
  {
    WdLogSingleEntry1(4LL, a1);
    result = 0LL;
    WdLogGlobalForLineNumber = 73;
  }
  else
  {
    WdLogSingleEntry1(1LL, v2);
    WdLogGlobalForLineNumber = 67;
    DxgkLogInternalTriageEvent(
      v4,
      0x40000LL,
      v5,
      (__int64)L"Failed to transfer pages to intelligent carveout partition, Status=0x%x",
      v3,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v3;
  }
  return result;
}
