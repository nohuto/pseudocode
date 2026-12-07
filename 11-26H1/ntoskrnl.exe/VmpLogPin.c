/*
 * XREFs of VmpLogPin
 * Callers:
 *     VmPinMemoryRanges
 *     VmUnpinMemoryRanges
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     PsGetProcessId
 */

void __fastcall VmpLogPin(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  __int64 v9; // rbx
  __int64 v13; // r8
  unsigned __int8 *v14; // rdx
  __int64 *v15; // rax
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+28h] [rbp-D8h]
  _WORD v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int ProcessId; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 *p_ProcessId; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  __int64 *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int64 *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int64 *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  _WORD *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]
  _WORD *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  __int64 v43; // [rsp+110h] [rbp+10h]
  int v44; // [rsp+118h] [rbp+18h]
  int v45; // [rsp+11Ch] [rbp+1Ch]
  __int64 *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]

  v9 = *(_QWORD *)&VmpTraceLoggingProvider;
  v18[0] = a5;
  if ( a2 )
  {
    if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 32LL) )
    {
      ProcessId = (unsigned int)PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
      v14 = (unsigned __int8 *)&word_14005646A;
      v27 = 4LL;
      p_ProcessId = (__int64 *)&ProcessId;
      v24 = a7;
      v28 = &v24;
      v23 = a9;
      v30 = &v23;
      v19 = a8;
      v32 = (__int64 *)&v19;
      v22 = *a2;
      v34 = &v22;
      v36 = v18;
      v39 = 16 * a5;
      v41 = v18;
      v44 = 8 * a5;
      v15 = &v21;
      v29 = 8LL;
      v33 = 4LL;
      v35 = 8LL;
      v21 = 21LL;
      goto LABEL_8;
    }
  }
  else if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 32LL) )
  {
    LODWORD(v21) = (unsigned int)PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
    v14 = (unsigned __int8 *)qword_1400563E0;
    v27 = 4LL;
    p_ProcessId = &v21;
    v19 = a6;
    v28 = (__int64 *)&v19;
    v22 = a7;
    v30 = &v22;
    v23 = a9;
    v32 = &v23;
    ProcessId = a8;
    v34 = (__int64 *)&ProcessId;
    v36 = v18;
    v39 = 16 * a5;
    v41 = v18;
    v44 = 8 * a5;
    v15 = &v24;
    v29 = 4LL;
    v33 = 8LL;
    v35 = 4LL;
    v24 = 21LL;
LABEL_8:
    v46 = v15;
    v31 = 8LL;
    v37 = 2LL;
    v38 = a3;
    v40 = 0;
    v42 = 2LL;
    v43 = a4;
    v45 = 0;
    v47 = 8LL;
    tlgWriteEx_EtwWriteEx(v9, v14, v13, 0, v16, v17, 0xCu, &v25);
  }
}
