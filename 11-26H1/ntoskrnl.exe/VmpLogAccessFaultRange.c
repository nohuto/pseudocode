/*
 * XREFs of VmpLogAccessFaultRange
 * Callers:
 *     VmpAccessFault
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     PsGetProcessId
 */

void __fastcall VmpLogAccessFaultRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        __int64 a11)
{
  __int64 v11; // rbx
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+28h] [rbp-D8h]
  unsigned int ProcessId; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *p_ProcessId; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int64 *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int64 *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  __int64 *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  int *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  __int64 *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  int *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  int *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  __int64 *v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]

  v11 = *(_QWORD *)&VmpTraceLoggingProvider;
  if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 16LL) )
  {
    ProcessId = (unsigned int)PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
    v31 = 4LL;
    p_ProcessId = &ProcessId;
    v23 = a2;
    v32 = &v23;
    v33 = 8LL;
    v34 = &v24;
    v36 = &v25;
    v19 = a7;
    v38 = &v19;
    v20 = a8;
    v40 = &v20;
    v26 = a5;
    v42 = &v26;
    v27 = a6;
    v44 = &v27;
    v21 = a9;
    v46 = &v21;
    v22 = a10;
    v48 = &v22;
    v28 = a11;
    v50 = &v28;
    v24 = a3;
    v35 = 8LL;
    v25 = a4;
    v37 = 8LL;
    v39 = 4LL;
    v41 = 4LL;
    v43 = 8LL;
    v45 = 8LL;
    v47 = 4LL;
    v49 = 4LL;
    v51 = 8LL;
    tlgWriteEx_EtwWriteEx(v11, (unsigned __int8 *)&dword_140056034, v15, 0, v16, v17, 0xDu, &v29);
  }
}
