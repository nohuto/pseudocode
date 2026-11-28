/*
 * XREFs of IPSecDispatchDevCtl @ 0x140265D10
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1401A082C (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecAddOutboundSaHndlr @ 0x140272A08 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x140272C78 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x140272D6C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x140272EE0 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x140273298 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x140273534 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1402735F0 (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecQueryOffloadDone @ 0x140273694 (IPsecQueryOffloadDone.c)
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x14027370C (IPsecSetS2STunnelInterfaceHndlr.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x140275BD0 (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 *     IPSecNotifyStatusHndlr @ 0x140275CF4 (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x140281D28 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecDecrementActiveOperationCount @ 0x140282984 (IPSecDecrementActiveOperationCount.c)
 */

__int64 __fastcall IPSecDispatchDevCtl(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int updated; // eax
  unsigned int v6; // eax
  unsigned int v7; // edi
  _DWORD *v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // [rsp+50h] [rbp+18h] BYREF

  v22 = 0;
  if ( (unsigned __int8)IPSecCheckDriverUnloadingAndIncrementOperationCount() )
    goto LABEL_2;
  v9 = *(_DWORD **)(v3 + 184);
  *(_DWORD *)(v3 + 48) = v4;
  *(_QWORD *)(v3 + 56) = v4;
  v10 = *(_QWORD *)(v3 + 24);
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
          if ( !v17 )
          {
            updated = IPSecNotifyStatusHndlr(v4, v10);
            goto LABEL_3;
          }
          if ( v17 != 12 )
            goto LABEL_2;
          updated = IPsecSetS2STunnelInterfaceHndlr(v4, v10);
        }
        else
        {
          updated = IPSecUpdateSaInfoHndlr(v4, v10);
        }
      }
      else
      {
        updated = IPSecResponderCreateSPIHndlr(v4, v12, v10, v10, (__int64)&v22);
      }
    }
    else
    {
      updated = IPSecExpireInboundDeleteOutboundSaHndlr(v4, v10);
    }
  }
  else if ( v11 == 1212424 )
  {
    updated = IPSecDeleteInboundOutboundSaPairHndlr(v4, v10);
  }
  else
  {
    v13 = v11 - 1196052;
    if ( !v13 )
    {
      updated = IPSecQueryGlobalStatisticsHndlr(v12, v10, &v22);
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
              updated = IPSecUpdateLarvalInboundSaHndlr(v4, v10);
              goto LABEL_3;
            }
LABEL_2:
            updated = WfpReportSysErrorAsNtStatus(v4, (int)"IPSecDispatchDevCtl", -1073741823);
            goto LABEL_3;
          }
          updated = IPSecAddOutboundSaHndlr(v4, v10);
        }
        else
        {
          updated = IPsecGetS2STunnelInterfaceHndlr(v4, v10, v12, v10, (__int64)&v22);
        }
      }
      else
      {
        updated = IPSecQuerySaPropertiesHndlr(v4, v12, v10, v10, (__int64)&v22);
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
  if ( v6 != 259 )
  {
    *(_QWORD *)(a2 + 56) = v22;
    *(_DWORD *)(a2 + 48) = v6;
    IofCompleteRequest((PIRP)a2, 0);
  }
  IPSecDecrementActiveOperationCount();
  return v7;
}
