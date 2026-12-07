/*
 * XREFs of IPSecDispatchDevCtl
 * Callers:
 *     <none>
 * Callees:
 *     IPSecAddOutboundSaHndlr
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount
 *     IPSecDecrementActiveOperationCount
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPsecGetS2STunnelInterfaceHndlr
 *     IPSecNotifyStatusHndlr
 *     IPSecQueryGlobalStatisticsHndlr
 *     IPsecQueryOffloadDone
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecResponderCreateSPIHndlr
 *     IPsecSetS2STunnelInterfaceHndlr
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaInfoHndlr
 *     WfpErrorToNtStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecDispatchDevCtl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int updated; // eax
  NTSTATUS v6; // eax
  unsigned __int32 v7; // edi
  _DWORD *v9; // rax
  int *v10; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  __int64 v17; // r8
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // [rsp+50h] [rbp+18h] BYREF

  v22 = 0;
  if ( IPSecCheckDriverUnloadingAndIncrementOperationCount(0LL) )
  {
    goto LABEL_2;
  }
  v9 = *(_DWORD **)(v3 + 184);
  *(_DWORD *)(v3 + 48) = v4;
  *(_QWORD *)(v3 + 56) = v4;
  v10 = *(int **)(v3 + 24);
  v11 = v9[6];
  v4 = (unsigned int)v9[4];
  v12 = v9[2];
  if ( v11 > 0x128008 )
  {
    v14 = v11 - 1212428;
    if ( v14 )
    {
      v15 = v14 - 4;
      if ( v15 )
      {
        v16 = v15 - 8;
        if ( v16 )
        {
          v17 = v16 - 4;
          if ( !(_DWORD)v17 )
          {
            updated = IPSecNotifyStatusHndlr(v4, (__int64)v10, v17);
            goto LABEL_3;
          }
          if ( (_DWORD)v17 != 12 )
          {
            goto LABEL_2;
          }
          updated = IPsecSetS2STunnelInterfaceHndlr(v4, v10);
        }
        else
        {
          updated = IPSecUpdateSaInfoHndlr(v4, v10);
        }
      }
      else
      {
        updated = IPSecResponderCreateSPIHndlr(v4, v12, (__int64)v10, (__int64)v10, &v22);
      }
    }
    else
    {
      updated = IPSecExpireInboundDeleteOutboundSaHndlr(v4, (__int64)v10);
    }
  }
  else if ( v11 == 1212424 )
  {
    updated = IPSecDeleteInboundOutboundSaPairHndlr(v4, (__int64)v10);
  }
  else
  {
    v13 = v11 - 1196052;
    if ( !v13 )
    {
      updated = IPSecQueryGlobalStatisticsHndlr(v12, (__int64)v10, &v22);
      goto LABEL_3;
    }
    v18 = v13 - 12;
    if ( v18 )
    {
      v19 = v18 - 4;
      if ( v19 )
      {
        v20 = v19 - 8;
        if ( v20 )
        {
          v21 = v20 - 16340;
          if ( v21 )
          {
            if ( v21 == 4 )
            {
              updated = IPSecUpdateLarvalInboundSaHndlr(v4, (__int64)v10);
              goto LABEL_3;
            }
LABEL_2:
            updated = WfpReportSysErrorAsNtStatus(v4, "IPSecDispatchDevCtl", -1073741823);
            goto LABEL_3;
          }
          updated = IPSecAddOutboundSaHndlr(v4, (__int64)v10);
        }
        else
        {
          updated = IPsecGetS2STunnelInterfaceHndlr(v4, v10, v12, v10, &v22);
        }
      }
      else
      {
        updated = IPSecQuerySaPropertiesHndlr(v4, v12, v10, (__int64)v10, &v22);
      }
    }
    else
    {
      updated = IPsecQueryOffloadDone(v12, v10, &v22);
    }
  }
LABEL_3:
  v6 = WfpErrorToNtStatus(updated);
  v7 = v6;
  if ( v6 != STATUS_PENDING )
  {
    a2->IoStatus.Information = v22;
    a2->IoStatus.Status = v6;
    IofCompleteRequest(a2, 0);
  }
  IPSecDecrementActiveOperationCount();
  return v7;
}
