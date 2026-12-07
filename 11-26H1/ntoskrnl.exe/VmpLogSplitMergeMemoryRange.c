/*
 * XREFs of VmpLogSplitMergeMemoryRange
 * Callers:
 *     VmMergeMemoryRanges
 *     VmSplitMemoryRange
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     PsGetProcessId
 */

void __fastcall VmpLogSplitMergeMemoryRange(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // rbx
  __int64 v8; // r8
  unsigned __int8 *v9; // rdx
  unsigned int *v10; // rax
  int v11; // [rsp+20h] [rbp-81h]
  int v12; // [rsp+28h] [rbp-79h]
  unsigned int ProcessId; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-5Dh] BYREF
  __int64 v15; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-41h] BYREF
  unsigned int *p_ProcessId; // [rsp+80h] [rbp-21h]
  __int64 v19; // [rsp+88h] [rbp-19h]
  __int64 *v20; // [rsp+90h] [rbp-11h]
  __int64 v21; // [rsp+98h] [rbp-9h]
  __int64 *v22; // [rsp+A0h] [rbp-1h]
  __int64 v23; // [rsp+A8h] [rbp+7h]
  unsigned int *v24; // [rsp+B0h] [rbp+Fh]
  __int64 v25; // [rsp+B8h] [rbp+17h]

  v5 = *(_QWORD *)&VmpTraceLoggingProvider;
  if ( a2 )
  {
    if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
    {
      ProcessId = (unsigned int)PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
      v22 = v16;
      p_ProcessId = &ProcessId;
      v9 = (unsigned __int8 *)&byte_140055C9F;
      v15 = a3;
      v20 = &v15;
      v14 = a5;
      v10 = &v14;
      v16[0] = a4;
LABEL_8:
      v24 = v10;
      v19 = 4LL;
      v21 = 8LL;
      v23 = 8LL;
      v25 = 4LL;
      tlgWriteEx_EtwWriteEx(v5, v9, v8, 0, v11, v12, 6u, &v17);
    }
  }
  else if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
  {
    v14 = (unsigned int)PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
    v22 = &v15;
    p_ProcessId = &v14;
    v9 = (unsigned __int8 *)&qword_140056328;
    v16[0] = a3;
    v20 = v16;
    ProcessId = a5;
    v10 = &ProcessId;
    v15 = a4;
    goto LABEL_8;
  }
}
