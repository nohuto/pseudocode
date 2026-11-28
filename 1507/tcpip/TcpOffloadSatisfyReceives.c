/*
 * XREFs of TcpOffloadSatisfyReceives @ 0x1C012E6C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C0122218 (TcpSnapshotAndSatisfyReceiveRequests.c)
 *     TcpAllowOffloadReceiveRequest @ 0x1C012C338 (TcpAllowOffloadReceiveRequest.c)
 *     WPP_SF_qddd @ 0x1C012F4A0 (WPP_SF_qddd_ea_1C012F4A0.c)
 */

__int64 __fastcall TcpOffloadSatisfyReceives(
        KSPIN_LOCK *a1,
        __int64 *a2,
        _QWORD **a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int *a8)
{
  unsigned int *v8; // rsi
  _QWORD *v9; // r15
  unsigned int v14; // ebx
  int v15; // ebp
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v17; // eax
  __int64 v19[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int LockArray_high; // [rsp+90h] [rbp+8h]
  int v21; // [rsp+A8h] [rbp+20h] BYREF

  v8 = a8;
  v9 = a1 + 43;
  v21 = 2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = 3;
  do
  {
    v15 = TcpSnapshotAndSatisfyReceiveRequests(a1, 1, v9, a2, a3, v19, &v21);
    if ( v21 )
    {
      if ( v21 == 1 )
        TcpStopTimerTcbAndTraceInternal((__int64)a1, 3, 3);
    }
    else
    {
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      TcpStartTimerTcbAndTraceInternal((__int64)a1, 3, 500LL, MicrosecondCount / 0x3E8, LockArray_high, 3);
    }
    *v8 += v15;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, *v8, a1, v15, *v8, a4);
    }
    v17 = a5 + a4 - *v8;
    if ( !v17 )
      break;
    if ( !v9[1] )
      return 0;
  }
  while ( !TcpAllowOffloadReceiveRequest((__int64)a1, v17) );
  return v14;
}
