/*
 * XREFs of NtfsRestartUsnJournalWorker @ 0x1401155B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsRestartUsnJournalPriv @ 0x14011531C (NtfsRestartUsnJournalPriv.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRestartUsnJournalWorker(__int64 a1)
{
  __int64 v2; // rsi
  _OWORD *v3; // rax
  ULONG_PTR v4; // rax
  unsigned int restarted; // eax
  int v6; // edi
  __int64 v7; // [rsp+48h] [rbp-60h]
  _OWORD v8[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v9; // [rsp+70h] [rbp-38h]
  _QWORD v10[3]; // [rsp+78h] [rbp-30h] BYREF

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  KeEnterCriticalRegion();
  v2 = *(_QWORD *)(a1 + 104);
  v3 = *(_OWORD **)(a1 + 120);
  if ( v3 )
  {
    *(_OWORD *)&v10[1] = *v3;
    v10[0] = &v10[1];
  }
  else
  {
    v10[0] = 0LL;
  }
  v7 = IoSetActivityIdThread(v10[0]);
  *(_QWORD *)(a1 + 176) = a1 + 168;
  *(_QWORD *)(a1 + 168) = a1 + 168;
  *(_QWORD *)(a1 + 160) = a1 + 152;
  *(_QWORD *)(a1 + 152) = a1 + 152;
  v4 = NtfsInitializeTopLevelIrp((__int64)v8, 3, v2);
  NtfsUpdateIrpContextWithTopLevel(a1, v4);
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPreRequestProcessingExtend(a1, -1073741608);
  restarted = NtfsRestartUsnJournalPriv(a1, v2);
  v6 = restarted;
  if ( NtfsStatusDebugFlags
    && restarted != 294
    && restarted
    && restarted - 298 > 1
    && restarted < 0xFFFFFFED
    && restarted != -1073741608
    && restarted != -1073741802
    && restarted != -1073741807
    && restarted + 2147483643 > 1
    && restarted != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, restarted, 0x2B20C3u);
  }
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v6, 1u, 1);
  *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsAcquireExclusiveVcb(a1, v2, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 284));
  NtfsReleaseVcbCheckDelete((_DWORD *)a1, v2);
  NtfsCleanupIrpContext(a1, 1);
  IoClearActivityIdThread(v7);
  KeLeaveCriticalRegion();
}
