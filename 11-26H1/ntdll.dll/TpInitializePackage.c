/*
 * XREFs of TpInitializePackage
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     RtlCreateTagHeap
 *     TppQueryMaximumGroupCount
 */

NTSTATUS TpInitializePackage()
{
  NTSTATUS result; // eax
  unsigned __int16 MaximumGroupCount; // ax
  struct _PEB *v2; // rcx
  _DWORD SystemInformation[262]; // [rsp+20h] [rbp-418h] BYREF
  ULONG ReturnLength; // [rsp+440h] [rbp+8h] BYREF

  memset_thunk_772440563353939046(SystemInformation, 0, 0x408uLL);
  ReturnLength = 0;
  TppHeapTag = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, L"Threadpool!", L"Cleanup Group");
  ReturnLength = 0;
  result = NtQuerySystemInformation(SystemNumaProcessorMap, SystemInformation, 0x408u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( ReturnLength >= 4
      && (TppNumberNodes = SystemInformation[0] + 1,
          MaximumGroupCount = TppQueryMaximumGroupCount(),
          (TppMaximumGroups = MaximumGroupCount) != 0) )
    {
      v2 = NtCurrentPeb();
      v2->TppWorkerpListLock = 0LL;
      v2->TppWorkerpList.Blink = &v2->TppWorkerpList;
      v2->TppWorkerpList.Flink = &v2->TppWorkerpList;
      return 0;
    }
    else
    {
      return STATUS_INTERNAL_ERROR;
    }
  }
  return result;
}
