/*
 * XREFs of RtlpActivateLowFragmentationHeap
 * Callers:
 *     RtlpPerformHeapMaintenance
 *     RtlpSetHeapDebuggingInformation
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlGetSuiteMask
 *     RtlLeaveCriticalSection
 *     RtlpCreateLowFragHeap
 *     RtlpExtendFrontEndUsageArray
 *     RtlpExtendListLookup
 */

__int64 __fastcall RtlpActivateLowFragmentationHeap(__int64 HeapHandle)
{
  char v2; // r15
  char v3; // r14
  char v4; // al
  __int64 v5; // rax
  int v6; // edi
  PVOID LowFragHeap; // rsi

  v2 = 0;
  v3 = 0;
  if ( (*(_DWORD *)(HeapHandle + 112) & 0x75010F63) != 2 || (v4 = 1, (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0) )
  {
    v4 = 0;
  }
  if ( v4 )
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(HeapHandle + 352));
    v3 = 1;
    if ( *(_BYTE *)(HeapHandle + 418) == 2 )
    {
      v5 = *(_QWORD *)(HeapHandle + 408);
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = 0;
    }
    else if ( *(_WORD *)(HeapHandle + 416) )
    {
      v6 = -1073741794;
    }
    else
    {
      *(_WORD *)(HeapHandle + 416) = 1;
      v2 = 1;
      v6 = RtlpExtendFrontEndUsageArray(
             (PVOID *)HeapHandle,
             (unsigned __int16)((unsigned __int64)RtlpLargestLfhBlock >> 4) + 2);
      if ( v6 >= 0 )
      {
        RtlpExtendListLookup((__int64 *)HeapHandle, *(_QWORD *)(HeapHandle + 312));
        *(_QWORD *)(HeapHandle + 408) = 0LL;
        *(_BYTE *)(HeapHandle + 418) = 0;
        RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(HeapHandle + 352));
        LowFragHeap = RtlpCreateLowFragHeap(HeapHandle);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(HeapHandle + 352));
        if ( LowFragHeap )
        {
          *(_QWORD *)(HeapHandle + 408) = LowFragHeap;
          *(_WORD *)(HeapHandle + 418) = 514;
          if ( (RtlGetSuiteMask() & 0x10000) == 0 )
          {
            *(_QWORD *)(HeapHandle + 176) = (unsigned __int64)RtlpLargestLfhBlock >> 4;
          }
        }
        else
        {
          v6 = -1073741801;
        }
        --*(_WORD *)(HeapHandle + 416);
        v2 = 0;
        v3 = 0;
        RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(HeapHandle + 352));
      }
    }
  }
  else
  {
    v6 = -1073741811;
  }
  if ( v3 )
  {
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(HeapHandle + 352));
  }
  if ( v2 )
  {
    --*(_WORD *)(HeapHandle + 416);
  }
  return (unsigned int)v6;
}
