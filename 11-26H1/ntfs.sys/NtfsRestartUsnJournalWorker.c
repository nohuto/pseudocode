/*
 * XREFs of NtfsRestartUsnJournalWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireExclusiveVcb
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRestartUsnJournalPriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsRestartUsnJournalWorker(__int64 a1)
{
  __int64 v2; // rsi
  _OWORD *v3; // rax
  ULONG_PTR v4; // rax
  unsigned int restarted; // eax
  signed int v6; // edi
  const GUID *OriginalId; // [rsp+48h] [rbp-60h]
  _OWORD v8[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v9; // [rsp+70h] [rbp-38h]
  LPCGUID ActivityId[3]; // [rsp+78h] [rbp-30h] BYREF

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  memset(ActivityId, 0, sizeof(ActivityId));
  KeEnterCriticalRegion();
  v2 = *(_QWORD *)(a1 + 104);
  v3 = *(_OWORD **)(a1 + 120);
  if ( v3 )
  {
    *(_OWORD *)&ActivityId[1] = *v3;
    ActivityId[0] = (LPCGUID)&ActivityId[1];
  }
  else
  {
    ActivityId[0] = 0LL;
  }
  OriginalId = IoSetActivityIdThread(ActivityId[0]);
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
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v6, 1, 1);
  *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsAcquireExclusiveVcb((GUID *)a1, v2, 0);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 284));
  NtfsReleaseVcbCheckDelete(a1, v2);
  NtfsCleanupIrpContext(a1, 1);
  IoClearActivityIdThread(OriginalId);
  KeLeaveCriticalRegion();
}
