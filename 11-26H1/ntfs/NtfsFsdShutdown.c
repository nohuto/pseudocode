/*
 * XREFs of NtfsFsdShutdown @ 0x1400B98F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     TlgAggregateFlush @ 0x140041A94 (TlgAggregateFlush.c)
 *     McGenEventUnregister_EtwUnregister @ 0x140041B4C (McGenEventUnregister_EtwUnregister.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TlgUnregisterAggregateProvider @ 0x1400B9C80 (TlgUnregisterAggregateProvider.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsFsdShutdown(__int64 a1, _IRP *a2)
{
  ULONG_PTR v3; // rax
  unsigned __int32 v4; // eax
  REGHANDLE v5; // rcx
  unsigned __int32 v6; // eax
  unsigned __int32 v7; // eax
  __int64 v8; // rcx
  _BYTE v10[40]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A8h]
  _BYTE v12[656]; // [rsp+68h] [rbp-A0h] BYREF

  memset(&v10[8], 0, 32);
  v11 = 0LL;
  KeEnterCriticalRegion();
  *(_QWORD *)v10 = v12;
  memset(v12, 0, sizeof(v12));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(a2, 1, 0, (__int64 *)v10) )
    *(_WORD *)(*(_QWORD *)v10 + 2LL) = 656;
  v3 = NtfsInitializeTopLevelIrp((__int64)&v10[8], 0, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v3);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  dword_1400998B8 |= 0x1000u;
  ExReleaseResourceLite(&Resource);
  if ( dword_140099C78 )
  {
    NtfsForEachVcb((unsigned int)v12, 0, 0, (unsigned int)NtfsShutdownVirtualVolumeWorker, 0LL, 6);
    NtfsForEachVcb((unsigned int)v12, 0, 0, (unsigned int)NtfsNotifyVirtualDiskOfShutdownWorker, 0LL, 6);
  }
  NtfsForEachVcb((unsigned int)v12, 0, 0, (unsigned int)NtfsShutdownVolumeWorker, 0LL, 6);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( qword_1400999F0 )
  {
    v4 = EtwUnregister(qword_1400999F0);
    if ( NtfsStatusDebugFlags
      && v4 != 294
      && v4
      && v4 - 298 > 1
      && v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 != -1073741807
      && v4 + 2147483643 > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v4, 0x2100CAu);
    }
    qword_1400999F0 = 0LL;
  }
  TlgAggregateFlush();
  TlgUnregisterAggregateProvider(&dword_1400961B8);
  v5 = qword_140096210;
  qword_140096210 = 0LL;
  dword_1400961F0 = 0;
  EtwUnregister(v5);
  v6 = McGenEventUnregister_EtwUnregister();
  if ( NtfsStatusDebugFlags
    && v6
    && v6 != 294
    && v6 - 298 > 1
    && v6 < 0xFFFFFFED
    && v6 != -1073741608
    && v6 != -1073741802
    && v6 != -1073741807
    && v6 + 2147483643 > 1
    && v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 0x2100D9u);
  }
  if ( qword_1400999E8 )
  {
    v7 = EtwUnregister(qword_1400999E8);
    if ( NtfsStatusDebugFlags
      && v7 != 294
      && v7
      && v7 - 298 > 1
      && v7 < 0xFFFFFFED
      && v7 != -1073741608
      && v7 != -1073741802
      && v7 != -1073741807
      && v7 + 2147483643 > 1
      && v7 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v7, 0x2100DFu);
    }
    qword_1400999E8 = 0LL;
  }
  ExReleaseResourceLite(&Resource);
  NtfsExtendedCompleteRequestInternal((__int64)v12, (__int64)a2, 0, a2 != 0LL, 1);
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
    McTemplateU0_EtwWriteTransfer(v8, &shutdown_c232);
  KeLeaveCriticalRegion();
  return 0LL;
}
