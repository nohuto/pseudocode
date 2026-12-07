/*
 * XREFs of GetProcessResourcePoolType
 * Callers:
 *     ReferenceProcessPartitions
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall GetProcessResourcePoolType(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  void *ProcessJob; // rax
  void *v5; // rsi
  _OBJECT_NAME_INFORMATION *Pool2; // rax
  UNICODE_STRING *p_Name; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  ULONG ReturnLength; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 72);
  v2 = 0;
  ReturnLength = 0;
  if ( *(_BYTE *)(v1 + 574) )
  {
    return 3LL;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    ProcessJob = (void *)PsGetProcessJob(*(_QWORD *)(a1 + 16));
    v5 = ProcessJob;
    if ( ProcessJob )
    {
      if ( ObQueryNameString(ProcessJob, 0LL, 0, &ReturnLength) == STATUS_INFO_LENGTH_MISMATCH )
      {
        Pool2 = (_OBJECT_NAME_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, ReturnLength, 'mMiV');
        p_Name = &Pool2->Name;
        if ( Pool2 )
        {
          if ( ObQueryNameString(v5, Pool2, ReturnLength, &ReturnLength) >= 0 )
          {
            if ( p_Name->Length )
            {
              if ( RtlCompareUnicodeString(p_Name, &String2, 1u) )
              {
                if ( RtlCompareUnicodeString(p_Name, &stru_14005FB48, 1u) )
                {
                  if ( RtlCompareUnicodeString(p_Name, &stru_14005FB38, 1u) )
                  {
                    if ( !RtlCompareUnicodeString(p_Name, &stru_14005FB28, 1u) )
                    {
                      v2 = 4;
                    }
                  }
                  else
                  {
                    v2 = 3;
                  }
                }
                else
                {
                  v2 = 2;
                }
              }
              else
              {
                v2 = 1;
              }
            }
          }
          else
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 219;
          }
          ExFreePoolWithTag(p_Name, 0);
        }
        else
        {
          _InterlockedIncrement(&dword_14008C974);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 207;
          DxgkLogInternalTriageEvent(
            v8,
            262145LL,
            v9,
            (__int64)L"Failed to allocate memory for job object name string",
            207LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 194;
      }
    }
  }
  return v2;
}
