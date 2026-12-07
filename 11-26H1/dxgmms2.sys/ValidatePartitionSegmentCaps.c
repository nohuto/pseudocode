/*
 * XREFs of ValidatePartitionSegmentCaps
 * Callers:
 *     ?VidMmInitializePhysicalAdapter@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ValidatePartitionSegmentCaps(__int64 a1, unsigned int *a2)
{
  unsigned __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  const wchar_t *v6; // r9

  v2 = *a2;
  if ( (unsigned int)v2 >= 2 )
  {
    WdLogSingleEntry1(1LL, (unsigned __int64)(unsigned int)v2 >> 1);
    v6 = L"DXGK_PARTITION_SEGMENT_CAPS.Reserved must be 0";
    WdLogGlobalForLineNumber = 895;
LABEL_3:
    DxgkLogInternalTriageEvent(v4, 0x40000LL, v5, (__int64)v6, (unsigned __int64)*a2 >> 1, 0LL, 0LL, 0LL);
    return 0;
  }
  if ( (v2 & 1) != 0 && *(char *)(a1 + 572) >= 0 )
  {
    WdLogSingleEntry1(1LL, v2 >> 1);
    v6 = L"DXGK_PARTITION_SEGMENT_CAPS.UseHardwareTransfer requires virtual paging support";
    WdLogGlobalForLineNumber = 905;
    goto LABEL_3;
  }
  return 1;
}
