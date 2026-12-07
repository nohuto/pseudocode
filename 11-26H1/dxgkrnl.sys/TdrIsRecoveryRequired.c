/*
 * XREFs of ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 * Callees:
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrHistoryIsLimitExhausted@@YA_NPEBU_TDR_HISTORY@@PEBU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     ?TdrIsDisplayOnlyTdr@@YA_NW4_TDR_TIMEOUT_REASON@@@Z
 *     ?TdrRetrieveSecondaryBucketingKey@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAK@Z
 *     ?TdrUpdateDbgReport@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     _guard_dispatch_icall
 *     TdrAllowToDebugTimeout
 *     TdrBugcheckOnTimeout
 */

char __fastcall TdrIsRecoveryRequired(struct _TDR_RECOVERY_CONTEXT *a1)
{
  KIRQL CurrentIrql; // al
  unsigned int v4; // eax
  int v5; // ecx
  unsigned int v6; // edx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // eax
  int v10; // ecx
  DXGADAPTER *v11; // rcx
  int v12; // eax
  unsigned int v13; // [rsp+38h] [rbp+10h] BYREF

  if ( !g_TdrConfig
    || TdrAllowToDebugTimeout(a1)
    || _InterlockedCompareExchange64((volatile signed __int64 *)&g_TdrRecoveryInProgress, (signed __int64)a1, 0LL) )
  {
    return 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql )
  {
    WdLogSingleEntry2(0LL, (__int64)a1, CurrentIrql);
    WdLogGlobalForLineNumber = 2793;
    return 0;
  }
  if ( KeAreAllApcsDisabled() )
  {
    v4 = *((_DWORD *)a1 + 4);
    if ( v4 > 0xB || (v5 = 3730, !_bittest(&v5, v4)) )
    {
      TdrCollectDbgInfoStage1(a1, 0, 0, 0LL);
      v13 = 0;
      TdrRetrieveSecondaryBucketingKey(a1, &v13);
      v6 = v13;
      *((_QWORD *)a1 + 356) = 0LL;
      TdrBugcheckOnTimeout(a1, v6, 12);
    }
    WdDiagNotifyUser(8LL, 2LL, 0LL, 0LL);
    return 0;
  }
  TdrUpdateDbgReport(a1, 0);
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 3240LL);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(struct _TDR_RECOVERY_CONTEXT *))(*(_QWORD *)(*(_QWORD *)(v7 + 736) + 8LL) + 608LL))(a1);
    if ( v8 < 0 )
    {
      *((_QWORD *)a1 + 13) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3240LL) + 736LL) + 8LL)
                                       + 608LL);
      TdrBugcheckOnTimeout(a1, v8, 9);
    }
  }
  TdrCollectDbgInfoStage1(a1, 1, 0, 0LL);
  v9 = *((_DWORD *)a1 + 4);
  if ( v9 <= 0xC )
  {
    v10 = 4164;
    if ( _bittest(&v10, v9) )
    {
      if ( !*((_QWORD *)a1 + 9) && g_TdrDebugMode != 3 )
      {
        TdrBugcheckOnTimeout(a1, 0, 2);
      }
    }
  }
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 4) + 213LL) )
  {
    TdrBugcheckOnTimeout(a1, 0, 19);
  }
  if ( TdrHistoryIsLimitExhausted((const struct _TDR_HISTORY *)&g_TdrHistory, a1, 0) && g_TdrDebugMode != 3 )
  {
    TdrBugcheckOnTimeout(a1, 0, 13);
  }
  if ( g_TdrConfig == 1 )
  {
    TdrBugcheckOnTimeout(a1, 0, 1);
  }
  if ( !TdrIsDisplayOnlyTdr(*((_DWORD *)a1 + 4)) && !DXGADAPTER::IsDxgmms2(*((DXGADAPTER **)a1 + 4)) )
  {
    v12 = DXGADAPTER::PrepareToReset(v11, a1);
    if ( v12 < 0 )
    {
      if ( v12 != -1073741643 )
      {
        *((_QWORD *)a1 + 13) = -1LL;
      }
      TdrBugcheckOnTimeout(a1, v12, 10);
    }
  }
  return 1;
}
