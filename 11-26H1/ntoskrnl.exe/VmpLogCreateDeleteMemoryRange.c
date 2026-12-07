/*
 * XREFs of VmpLogCreateDeleteMemoryRange
 * Callers:
 *     VmCreateMemoryRange
 *     VmDeleteMemoryRange
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     PsGetProcessId
 */

void __fastcall VmpLogCreateDeleteMemoryRange(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8)
{
  __int64 v8; // rbx
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+28h] [rbp-D8h]
  unsigned int ProcessId; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *p_ProcessId; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  __int64 *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int64 *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  __int64 *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int64 *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int64 *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  unsigned int *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]

  v8 = *(_QWORD *)&VmpTraceLoggingProvider;
  if ( a2 )
  {
    if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
    {
      ProcessId = (unsigned int)PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
      v24 = 4LL;
      v17 = a3;
      p_ProcessId = &ProcessId;
      v25 = &v17;
      v27 = &v18;
      v19 = a5;
      v29 = &v19;
      v20 = a7;
      v31 = &v20;
      v16 = a8;
      v33 = (__int64 *)&v16;
      v26 = 8LL;
      v18 = a4;
      v28 = 8LL;
      v30 = 8LL;
      v32 = 8LL;
      v34 = 4LL;
      tlgWriteEx_EtwWriteEx(v8, (unsigned __int8 *)&dword_1400560FC, v11, 0, v13, v14, 8u, v22);
    }
  }
  else if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
  {
    v16 = (unsigned int)PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
    v24 = 4LL;
    p_ProcessId = &v16;
    v25 = &v20;
    v27 = &v19;
    v18 = a5;
    v29 = &v18;
    v17 = a6;
    v31 = &v17;
    v21 = a7;
    v33 = &v21;
    ProcessId = a8;
    v35 = &ProcessId;
    v20 = a3;
    v26 = 8LL;
    v19 = a4;
    v28 = 8LL;
    v30 = 8LL;
    v32 = 8LL;
    v34 = 8LL;
    v36 = 4LL;
    tlgWriteEx_EtwWriteEx(v8, (unsigned __int8 *)&unk_140056370, v12, 0, v13, v14, 9u, v22);
  }
}
