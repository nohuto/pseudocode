/*
 * XREFs of NtfsCheckUsnTimeOut
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsForEachVcb
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsUpdateIrpContextWithTopLevel
 */

void NtfsCheckUsnTimeOut()
{
  LONGLONG v0; // rdi
  __int64 v1; // rcx
  const GUID *v2; // rbx
  __int64 v3; // r9
  ULONG_PTR v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-E0h]
  __int64 v8; // [rsp+20h] [rbp-E0h]
  _BYTE v9[8]; // [rsp+30h] [rbp-D0h] BYREF
  GUID *v10; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h]
  LPCGUID ActivityId[3]; // [rsp+68h] [rbp-98h] BYREF
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v15[656]; // [rsp+90h] [rbp-70h] BYREF

  v9[0] = 0;
  v12 = 0LL;
  v0 = -600000000LL * (unsigned int)dword_140099CAC;
  memset(v11, 0, sizeof(v11));
  Parameters = 0LL;
  memset(ActivityId, 0, sizeof(ActivityId));
  KeEnterCriticalRegion();
  v10 = (GUID *)v15;
  memset(v15, 0, sizeof(v15));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v10) )
  {
    HIWORD(v10->Data1) = 656;
  }
  if ( qword_1400998A0 )
  {
    *(_OWORD *)&ActivityId[1] = *(_OWORD *)qword_1400998A0;
    ActivityId[0] = (LPCGUID)&ActivityId[1];
  }
  else
  {
    ActivityId[0] = 0LL;
  }
  v2 = IoSetActivityIdThread(ActivityId[0]);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v7) = 7;
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, ActivityId[0], v3, v7);
  }
  v4 = NtfsInitializeTopLevelIrp((__int64)v11, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v15, v4);
  ++dword_140099CA4;
  NtfsForEachVcb(
    (__int64)v15,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)v9,
    1);
  if ( dword_140099CA4 >= (unsigned int)dword_140099CA8 )
  {
    dword_140099CA4 = 0;
  }
  NtfsCleanupIrpContext((__int64)v15, 1);
  if ( ActivityId[0] )
  {
    xmmword_140099870 = (__int128)*ActivityId[0];
    qword_140099868 = (__int64)&xmmword_140099870;
  }
  else
  {
    qword_140099868 = 0LL;
  }
  if ( v9[0] )
  {
    Parameters.NoWakeTolerance = -1LL;
    ExSetTimer(qword_140099860, v0, 0LL, &Parameters);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v8) = 7;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_COMPLETE, ActivityId[0], v6, v8);
  }
  IoClearActivityIdThread(v2);
  KeLeaveCriticalRegion();
}
