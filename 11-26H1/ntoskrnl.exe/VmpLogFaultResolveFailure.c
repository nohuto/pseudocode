/*
 * XREFs of VmpLogFaultResolveFailure
 * Callers:
 *     VmpAccessFaultBatchResolve
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     PsGetProcessId
 */

void __fastcall VmpLogFaultResolveFailure(__int64 a1, __int64 *a2, int a3, int a4, __int64 a5, int a6)
{
  __int64 v6; // rbx
  __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+28h] [rbp-D8h]
  unsigned int ProcessId; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *p_ProcessId; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  int *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  int *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  int *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  __int64 *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]

  v6 = *(_QWORD *)&VmpTraceLoggingProvider;
  if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 64LL) )
  {
    ProcessId = (unsigned int)PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
    v22 = 4LL;
    p_ProcessId = &ProcessId;
    v14 = a6;
    v23 = &v14;
    v17 = *a2;
    v25 = &v17;
    v18 = a2[1];
    v27 = &v18;
    v29 = &v15;
    v31 = &v16;
    v19 = a5;
    v33 = &v19;
    v24 = 4LL;
    v26 = 8LL;
    v28 = 8LL;
    v15 = a3;
    v30 = 4LL;
    v16 = a4;
    v32 = 4LL;
    v34 = 8LL;
    tlgWriteEx_EtwWriteEx(v6, (unsigned __int8 *)&byte_140055EF3, v10, 0, v11, v12, 9u, &v20);
  }
}
