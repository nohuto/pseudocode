/*
 * XREFs of IndicateAnalysisDropAudit
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify
 * Callees:
 *     EdpAuditLogApplicationLearningNetwork
 *     LayerHasUserId
 *     SrpGetAppUniqueIdFromTokenAccessInfo
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IndicateAnalysisDropAudit(__int16 a1, __int64 a2, __int64 a3, __int64 a4, _WORD **P)
{
  __int64 v6; // r11
  __int64 v7; // rcx
  int AppUniqueIdFromTokenAccessInfo; // eax
  __int64 v9; // rcx
  PVOID v10; // rbx
  const char *v11; // rdx
  int v12; // [rsp+58h] [rbp+20h] BYREF
  int v13; // [rsp+5Ch] [rbp+24h]

  v13 = HIDWORD(a4);
  P = 0LL;
  v12 = 0;
  if ( (unsigned __int8)LayerHasUserId(a1) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 24LL) + 8LL);
    if ( v7 )
    {
      AppUniqueIdFromTokenAccessInfo = SrpGetAppUniqueIdFromTokenAccessInfo(v7, (UNICODE_STRING **)&P, &v12);
      v10 = P;
      if ( AppUniqueIdFromTokenAccessInfo )
      {
        v11 = "SrpGetAppUniqueIdFromTokenAccessInfo";
      }
      else
      {
        AppUniqueIdFromTokenAccessInfo = EdpAuditLogApplicationLearningNetwork(
                                           DeviceObject,
                                           P[1],
                                           *(_QWORD *)(a3 + 616));
        if ( !AppUniqueIdFromTokenAccessInfo )
        {
          goto LABEL_8;
        }
        v11 = "EdpAuditLogApplicationLearningNetworkEx";
      }
      WfpReportSysErrorAsNtStatus(v9, v11, AppUniqueIdFromTokenAccessInfo);
LABEL_8:
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
    }
  }
}
