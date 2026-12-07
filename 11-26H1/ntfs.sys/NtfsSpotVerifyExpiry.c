/*
 * XREFs of NtfsSpotVerifyExpiry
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

void NtfsSpotVerifyExpiry()
{
  __int64 v0; // rcx
  const GUID *v1; // rbx
  __int64 v2; // r9
  ULONG_PTR v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-E0h]
  __int64 v7; // [rsp+20h] [rbp-E0h]
  GUID *v8; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v9[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+58h] [rbp-A8h]
  LPCGUID ActivityId[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[656]; // [rsp+80h] [rbp-80h] BYREF

  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  memset(ActivityId, 0, 24);
  KeEnterCriticalRegion();
  if ( qword_140099710 )
  {
    *(_OWORD *)&ActivityId[1] = *(_OWORD *)qword_140099710;
    ActivityId[0] = (LPCGUID)&ActivityId[1];
  }
  else
  {
    ActivityId[0] = 0LL;
  }
  v1 = IoSetActivityIdThread(ActivityId[0]);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v6) = 19;
    McTemplateK0pq_EtwWriteTransfer(v0, &WORKITEM_START, ActivityId[0], v2, v6);
  }
  v8 = (GUID *)v12;
  memset(v12, 0, sizeof(v12));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v8) )
  {
    HIWORD(v8->Data1) = 656;
  }
  v3 = NtfsInitializeTopLevelIrp((__int64)v9, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v3);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1400995C0, 1u);
  qword_140099648 = 0LL;
  ExReleaseResourceLite(&stru_1400995C0);
  NtfsForEachVcb(
    (__int64)v12,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64, __int64))NtfsSpotVerifyExpiryWorker,
    0LL,
    1);
  NtfsCleanupIrpContext((__int64)v12, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v7) = 19;
    McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_COMPLETE, ActivityId[0], v5, v7);
  }
  IoClearActivityIdThread(v1);
  KeLeaveCriticalRegion();
}
