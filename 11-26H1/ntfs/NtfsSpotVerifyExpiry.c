/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1400CB430
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 */

void NtfsSpotVerifyExpiry()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v2; // r9
  ULONG_PTR v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-E0h]
  __int64 v7; // [rsp+20h] [rbp-E0h]
  _BYTE *v8; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v9[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+58h] [rbp-A8h]
  _OWORD v11[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[656]; // [rsp+80h] [rbp-80h] BYREF

  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  memset(v11, 0, 24);
  KeEnterCriticalRegion();
  if ( qword_140099710 )
  {
    *(_OWORD *)((char *)v11 + 8) = *(_OWORD *)qword_140099710;
    *(_QWORD *)&v11[0] = (char *)v11 + 8;
  }
  else
  {
    *(_QWORD *)&v11[0] = 0LL;
  }
  v1 = IoSetActivityIdThread(*(_QWORD *)&v11[0]);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v6) = 19;
    McTemplateK0pq_EtwWriteTransfer(v0, (__int64)&WORKITEM_START, *(__int64 *)&v11[0], v2, v6);
  }
  v8 = v12;
  memset(v12, 0, sizeof(v12));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v8) )
    *((_WORD *)v8 + 1) = 656;
  v3 = NtfsInitializeTopLevelIrp((__int64)v9, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v3);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1400995C0, 1u);
  qword_140099648 = 0LL;
  ExReleaseResourceLite(&stru_1400995C0);
  NtfsForEachVcb((unsigned int)v12, 0, 0, (unsigned int)NtfsSpotVerifyExpiryWorker, 0LL, 1);
  NtfsCleanupIrpContext((__int64)v12, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v7) = 19;
    McTemplateK0pq_EtwWriteTransfer(v4, (__int64)&WORKITEM_COMPLETE, *(__int64 *)&v11[0], v5, v7);
  }
  IoClearActivityIdThread(v1);
  KeLeaveCriticalRegion();
}
