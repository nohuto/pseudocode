/*
 * XREFs of EtwpWriteProcessStarted
 * Callers:
 *     EtwTraceProcess
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     EtwWriteTransfer
 *     PsGetProcessStartKey
 *     PsGetSessionCreateTime
 *     PsGetSessionId
 */

int __fastcall EtwpWriteProcessStarted(
        PEPROCESS Process,
        int *a2,
        const WCHAR *a3,
        unsigned __int16 *a4,
        unsigned __int8 **a5)
{
  unsigned __int64 LastRebalanceQpc; // rax
  __int64 *v6; // rbx
  __int64 v11; // rcx
  const GUID *v12; // r9
  __int64 v13; // r10
  unsigned __int8 *v14; // rcx
  int v15; // eax
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  volatile _KSTACK_COUNT v18; // [rsp+34h] [rbp-CCh] BYREF
  int SessionId; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _LIST_ENTRY *Flink; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG ProcessStartKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 CycleTime; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 ContextSwitches; // [rsp+60h] [rbp-A0h] BYREF
  __int64 Time; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  void *v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  struct _LIST_ENTRY **p_Flink; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  int *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  volatile _KSTACK_COUNT *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  int *p_SessionId; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  _DWORD *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  __int64 v42; // [rsp+F0h] [rbp-10h]
  _DWORD v43[2]; // [rsp+F8h] [rbp-8h] BYREF
  ULONGLONG *p_ProcessStartKey; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  unsigned __int64 *p_CycleTime; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  unsigned __int64 *p_ContextSwitches; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  __int64 *p_Time; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  int *v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h]
  _DWORD *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  _BYTE v56[16]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v57[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v58[16]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int8 *v59; // [rsp+190h] [rbp+90h]
  int v60; // [rsp+198h] [rbp+98h]
  int v61; // [rsp+19Ch] [rbp+9Ch]
  _DWORD *v62; // [rsp+1A0h] [rbp+A0h]
  __int64 v63; // [rsp+1A8h] [rbp+A8h]
  __int64 v64; // [rsp+1B0h] [rbp+B0h]
  _DWORD v65[2]; // [rsp+1B8h] [rbp+B8h] BYREF

  LastRebalanceQpc = Process[1].LastRebalanceQpc;
  v6 = &EmptyUnicodeString;
  if ( LastRebalanceQpc )
  {
    v6 = (__int64 *)Process[1].LastRebalanceQpc;
  }
  if ( (unsigned int)dword_140E09000 > 5 && (qword_140E09010 & 3) != 0 )
  {
    LastRebalanceQpc = qword_140E09018 & 3;
    if ( LastRebalanceQpc == qword_140E09018 )
    {
      Flink = Process[1].ThreadListHead.Flink;
      p_Flink = &Flink;
      v17 = (int)Process[1].Header.WaitListHead.Flink;
      v34 = &v17;
      v18.Value = (int)Process[1].StackCount;
      v36 = &v18;
      v33 = 8LL;
      v35 = 4LL;
      v37 = 4LL;
      SessionId = PsGetSessionId((__int64)Process);
      v39 = 4LL;
      p_SessionId = &SessionId;
      v43[1] = 0;
      v40 = v43;
      v42 = v6[1];
      v43[0] = *(unsigned __int16 *)v6;
      v41 = 2LL;
      ProcessStartKey = PsGetProcessStartKey(Process);
      p_ProcessStartKey = &ProcessStartKey;
      CycleTime = Process[3].CycleTime;
      p_CycleTime = &CycleTime;
      ContextSwitches = Process[3].ContextSwitches;
      p_ContextSwitches = &ContextSwitches;
      v45 = 8LL;
      v47 = 8LL;
      v49 = 8LL;
      Time = PsGetSessionCreateTime(v11);
      v51 = 8LL;
      p_Time = &Time;
      v20 = *a2;
      v52 = &v20;
      v21[0] = a2[1];
      v54 = v21;
      v53 = 4LL;
      v55 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v56, a3 + 12);
      tlgCreate1Sz_wchar_t((__int64)v57, a3 + 140);
      tlgCreate1Sz_wchar_t((__int64)v58, a3 + 205);
      if ( a5 )
      {
        v14 = *a5;
      }
      else
      {
        v14 = (unsigned __int8 *)SeNullSid;
      }
      v15 = v14[1];
      v59 = v14;
      v61 = (int)v12;
      v63 = v13;
      v65[1] = (_DWORD)v12;
      v60 = 4 * v15 + 8;
      v62 = v65;
      v64 = *((_QWORD *)a4 + 1);
      v65[0] = *a4;
      UserData.Ptr = (ULONGLONG)off_140E09008;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 3LL;
      UserData.Size = *(unsigned __int16 *)off_140E09008;
      v29 = &unk_1400567F0;
      UserData.Reserved = v13;
      v30 = 245;
      v31 = 1;
      v21[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(LastRebalanceQpc) = EtwWriteTransfer(qword_140E09020, &EventDescriptor, 0LL, v12, 0x14u, &UserData);
    }
  }
  return LastRebalanceQpc;
}
