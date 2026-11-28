/*
 * XREFs of IndicateAnalysisDropAudit @ 0x1401719D8
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x14017D610 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     LayerHasUserId @ 0x140042BE0 (LayerHasUserId.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1401BB0A8 (EdpAuditLogApplicationLearningNetwork.c)
 *     SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1401BB7C0 (SrpGetAppUniqueIdFromTokenAccessInfo.c)
 */

void __fastcall IndicateAnalysisDropAudit(__int16 a1, __int64 a2, __int64 a3, __int64 a4, void **P)
{
  unsigned int v5; // r10d
  __int64 v6; // r11
  __int64 v7; // r9
  bool v8; // zf
  bool v9; // zf
  __int64 v10; // rcx
  int AppUniqueIdFromTokenAccessInfo; // eax
  __int64 v12; // rcx
  void **v13; // rbx
  const char *v14; // rdx
  int v15; // [rsp+58h] [rbp+20h] BYREF
  int v16; // [rsp+5Ch] [rbp+24h]

  v16 = HIDWORD(a4);
  P = 0LL;
  v15 = 0;
  if ( (unsigned __int8)LayerHasUserId(a1) )
  {
    v7 = v5;
    if ( (__int16)v5 > 52 )
    {
      if ( (__int16)v5 > 66 )
      {
        v7 = v5 - 67;
        if ( v5 == 67 )
          goto LABEL_25;
        v7 = v5 - 68;
        if ( v5 == 68 )
          goto LABEL_25;
        v7 = v5 - 69;
        if ( v5 == 69 )
          goto LABEL_25;
        v9 = v5 == 83;
        v7 = v5 - 83;
      }
      else
      {
        if ( (_WORD)v5 == 66 )
          goto LABEL_25;
        v7 = v5 - 53;
        if ( v5 == 53 )
          goto LABEL_25;
        v7 = v5 - 54;
        if ( v5 == 54 )
          goto LABEL_25;
        v7 = v5 - 55;
        if ( v5 == 55 )
          goto LABEL_25;
        v9 = v5 == 62;
        v7 = v5 - 62;
      }
    }
    else
    {
      if ( (_WORD)v5 == 52 )
        goto LABEL_25;
      if ( (__int16)v5 > 44 )
      {
        v8 = v5 == 45;
        v7 = v5 - 45;
      }
      else
      {
        if ( (_WORD)v5 == 44 )
          goto LABEL_25;
        v7 = v5 - 36;
        if ( v5 == 36 )
          goto LABEL_25;
        v8 = v5 == 37;
        v7 = v5 - 37;
      }
      if ( v8 )
        goto LABEL_25;
      v7 = (unsigned int)(v7 - 1);
      if ( !(_DWORD)v7 )
        goto LABEL_25;
      v7 = (unsigned int)(v7 - 1);
      if ( !(_DWORD)v7 )
        goto LABEL_25;
      LODWORD(v7) = v7 - 1;
      v9 = (_DWORD)v7 == 0;
      v7 = (unsigned int)v7;
    }
    if ( !v9 )
      v7 = (unsigned int)(v7 - 1);
LABEL_25:
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 24LL) + 8LL);
    if ( !v10 )
      return;
    AppUniqueIdFromTokenAccessInfo = SrpGetAppUniqueIdFromTokenAccessInfo(v10, &P, &v15, v7);
    v13 = P;
    if ( AppUniqueIdFromTokenAccessInfo )
    {
      v14 = "SrpGetAppUniqueIdFromTokenAccessInfo";
    }
    else
    {
      AppUniqueIdFromTokenAccessInfo = EdpAuditLogApplicationLearningNetwork(DeviceObject, P[1]);
      if ( !AppUniqueIdFromTokenAccessInfo )
        goto LABEL_31;
      v14 = "EdpAuditLogApplicationLearningNetworkEx";
    }
    WfpReportSysErrorAsNtStatus(v12, (int)v14, AppUniqueIdFromTokenAccessInfo);
LABEL_31:
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
  }
}
