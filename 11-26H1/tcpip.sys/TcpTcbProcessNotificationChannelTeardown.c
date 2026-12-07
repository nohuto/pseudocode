/*
 * XREFs of TcpTcbProcessNotificationChannelTeardown
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine
 *     TcpTcbProcessNotificationChannelSetup
 * Callees:
 *     __security_check_cookie
 *     Feature_352998712__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     memset
 */

void __fastcall TcpTcbProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock, _BYTE *P)
{
  KIRQL v4; // al
  char v5; // di
  KIRQL v6; // bl
  unsigned int ProcessId; // eax
  _KEVENT *v8; // rbp
  KIRQL v9; // al
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD v11[8]; // [rsp+50h] [rbp-78h] BYREF
  GUID v12; // [rsp+90h] [rbp-38h] BYREF

  memset(v11, 0, sizeof(v11));
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = P[32];
  v6 = v4;
  P[32] = v5 | 2;
  ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
  v8 = (_KEVENT *)*((_QWORD *)P + 5);
  v11[0] = SpinLock[5];
  LODWORD(v11[3]) = ProcessId;
  *((_QWORD *)P + 5) = 0LL;
  KeReleaseSpinLock(SpinLock, v6);
  if ( (v5 & 2) == 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236828 & 1) != 0 )
    {
      *(_QWORD *)v12.Data4 = 0LL;
      *(_QWORD *)&v12.Data1 = SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DETACH_NOTIFICATION_CHANNEL,
        &v12,
        SpinLock,
        SpinLock[5],
        *((_DWORD *)SpinLock + 28),
        0,
        v8 != 0LL,
        0,
        0);
    }
    NetioNcmTlObjectRequest((__int64)v11, 1LL);
  }
  if ( v8 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    SpinLock[5] = 0LL;
    KeReleaseSpinLock(SpinLock, v9);
    NetioNcmTlObjectRequest((__int64)v11, 4LL);
    if ( (Feature_352998712__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_352998712__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_352998712__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !IsEnabledDeviceUsageNoInline )
    {
      ExFreePoolWithTag(P, 0);
    }
    KeSetEvent(v8, 0, 0);
  }
}
