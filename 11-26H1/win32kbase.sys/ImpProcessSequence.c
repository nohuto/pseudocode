/*
 * XREFs of ImpProcessSequence
 * Callers:
 *     ImpWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     ImpRpcSendString
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpProcessSequence(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        int *a8)
{
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 InputMonitorSessionState; // rdi
  unsigned int Pointer; // eax
  int v16; // ebx
  unsigned __int16 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v19; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v26; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+72h] [rbp-8Eh]
  __int16 v28; // [rsp+76h] [rbp-8Ah]
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  unsigned int *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  unsigned int *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int64 *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  __int64 *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  __int16 *v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  int *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  __int64 *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v12);
  }
  v28 = 0;
  v26 = 2 * a4;
  v27 = (unsigned __int16)(2 * a4);
  v29 = a3;
  Pointer = (unsigned int)ImpRpcSendString(a1, a2, (__int64)&v26, a5, a6, a7, a8).Pointer;
  v16 = 0;
  if ( Pointer != 261 )
  {
    v16 = Pointer;
  }
  if ( v16 < 0 )
  {
    if ( (unsigned int)dword_1402AC2A0 > 2
      && (qword_1402AC2B0 & 0x400000000000LL) != 0
      && (qword_1402AC2B8 & 0x400000000000LL) == qword_1402AC2B8 )
    {
      v22 = *(_DWORD *)InputMonitorSessionState;
      v36 = &v22;
      v38 = (unsigned int *)&v21;
      v40 = &v24;
      *(_DWORD *)&EventDescriptor.Level = 2;
      UserData.Ptr = (ULONGLONG)off_1402AC2A8;
      v37 = 4LL;
      v21 = v16;
      v39 = 4LL;
      v24 = 0x1000000LL;
      v41 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
      v33 = &unk_140290FDE;
      UserData.Reserved = 2;
      v34 = 62;
      v35 = 1;
      v20 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  else if ( (unsigned int)dword_1402AC2A0 > 5 )
  {
    v23 = *(unsigned __int8 *)(InputMonitorSessionState + 561);
    v37 = 4LL;
    v36 = (unsigned int *)&v23;
    v20 = *(_DWORD *)InputMonitorSessionState;
    v38 = &v20;
    v40 = &v30;
    v42 = &v31;
    v18 = a5;
    v44 = &v18;
    v46 = &v19;
    v48 = &v21;
    v50 = &v24;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AC2A8;
    v39 = 4LL;
    v30 = a1;
    v41 = 8LL;
    v31 = a2;
    v43 = 8LL;
    v45 = 2LL;
    v19 = a4;
    v47 = 2LL;
    v21 = a6;
    v49 = 4LL;
    v24 = a7;
    v51 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
    v33 = &unk_140291028;
    UserData.Reserved = 2;
    v34 = 123;
    v35 = 1;
    v22 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 0xAu, &UserData);
  }
  return (unsigned int)v16;
}
