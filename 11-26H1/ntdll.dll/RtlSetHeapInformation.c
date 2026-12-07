/*
 * XREFs of RtlSetHeapInformation
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpInitializeTlsHeap
 *     RtlHeapTrkInitialize
 *     RtlpExtendedHeapInformationWorkerThread
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlpEnumProcessHeaps
 *     RtlpFlushHeap
 *     RtlpHeapIsProtected
 *     RtlpHpSetHeapTag
 *     RtlpHpStackTraceConfig
 *     RtlpReleaseHeapListLock
 *     RtlpSetRequestedFrontEndHeap
 *     RtlRunOnceExecuteOnce
 *     RtlSetHeapDebuggingInformation
 */

NTSTATUS RtlSetHeapInformation(
        HANDLE HeapHandle,
        HEAP_INFORMATION_CLASS HeapInformationClass,
        PCVOID HeapInformation,
        SIZE_T HeapInformationLength)
{
  NTSTATUS result; // eax
  __int64 v6; // rdx
  __int64 *v7; // rcx
  char *v8; // rbx
  __int64 v9; // rcx

  switch ( HeapInformationClass )
  {
    case -2147483646:
      if ( HeapInformation && HeapInformationLength == 48 )
      {
        result = RtlSetHeapDebuggingInformation((__int64)HeapHandle, (__int64)HeapInformation);
        goto LABEL_53;
      }
      return STATUS_UNSUCCESSFUL;
    case 0:
      if ( HeapInformationLength < 4 )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      if ( *(_DWORD *)HeapInformation == 2 )
      {
        if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
        {
          return 0;
        }
        if ( (*((_DWORD *)HeapHandle + 28) & 0x75010F63) != 2 || (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = RtlpSetRequestedFrontEndHeap((__int64)HeapHandle);
LABEL_53:
        if ( result >= 0 )
        {
          return 0;
        }
        return result;
      }
      return STATUS_UNSUCCESSFUL;
    case 1:
      RtlpDisableBreakOnFailureCookie = 0;
      return 0;
    case 3:
      if ( HeapInformation
        && HeapInformationLength >= 4
        && *(_DWORD *)HeapInformation == 1
        && HeapInformationLength == 8
        && !*((_DWORD *)HeapInformation + 1) )
      {
        if ( HeapHandle )
        {
          RtlEnterCriticalSection(&RtlpProcessHeapsLock);
          if ( !RtlpHeapIsProtected((__int64)HeapHandle) )
          {
            RtlpFlushHeap(v9);
          }
          RtlpReleaseHeapListLock(0);
        }
        else
        {
          RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlpFlushHeapsCallback, 0LL, 4);
        }
        return 0;
      }
      return STATUS_INVALID_PARAMETER;
  }
  if ( HeapInformationClass != 4 )
  {
    if ( HeapInformationClass != 5 )
    {
      if ( HeapInformationClass != 6 )
      {
        if ( HeapInformationClass == HeapTag )
        {
          return RtlpHpSetHeapTag((__int64)HeapHandle, (__int64 *)HeapInformation, HeapInformationLength);
        }
        return 0;
      }
      if ( HeapInformationLength >= 0x28 && *(_DWORD *)HeapInformation == 1 )
      {
        v6 = *((_QWORD *)HeapInformation + 1);
        if ( ((v6 + 4095) & 0xFFFFFFFFFFFFF000uLL) == v6 )
        {
          if ( HeapHandle )
          {
            if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
            {
              v7 = (__int64 *)((char *)HeapHandle + 32);
              v8 = (char *)HeapHandle + 40;
            }
            else
            {
              if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
              {
                return 0;
              }
              v7 = (__int64 *)((char *)HeapHandle + 376);
              v8 = (char *)HeapHandle + 384;
            }
          }
          else
          {
            v7 = &qword_1801C3ED8;
            v8 = (char *)&unk_1801C3EE0;
          }
          *(_QWORD *)v8 = *((_QWORD *)HeapInformation + 2);
          *v7 = v6;
          return 0;
        }
      }
      return STATUS_INVALID_PARAMETER;
    }
    if ( HeapInformation
      && HeapInformationLength >= 0x10
      && *(_WORD *)HeapInformation == 1
      && (*((_WORD *)HeapInformation + 1) & 0xFFFE) == 0 )
    {
      result = RtlpHpStackTraceConfig((__int64)HeapInformation);
      goto LABEL_53;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( (RtlpHpHeapFeatures & 1) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (RtlpHpHeapFeatures & 2) == 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  result = RtlRunOnceExecuteOnce(&RtlpHpTagInitVar, RtlpHpTagRunOnceInit, &RtlpHpTagContext, 0LL);
  if ( result >= 0 )
  {
    RtlpHpHeapFeatures |= 4u;
    return 0;
  }
  return result;
}
