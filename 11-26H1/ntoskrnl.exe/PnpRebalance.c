/*
 * XREFs of PnpRebalance
 * Callers:
 *     PnpAllocateResources
 *     PnpProcessRebalance
 *     PnpReallocateResources
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCommitConfiguration
 *     IopMarkDeviceToBeReset
 *     memmove
 *     memset_0
 *     PipClearDevNodeProblem
 *     PipSetDevNodeProblem
 *     PnpBuildCmResourceLists
 *     PnpCancelStopDeviceSubtree
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpFindBestConfiguration
 *     PnpFindRebalanceCandidates
 *     PnpFreeResourceRequirementsForAssignTable
 *     PnpRequestDeviceRemoval
 *     PnpStopDeviceSubtree
 *     PnpTraceRebalanceResult
 */

__int64 __fastcall PnpRebalance(ULONG_PTR a1, void *a2, unsigned int a3, int a4)
{
  __int64 v4; // r15
  void *v6; // rcx
  unsigned __int16 *v9; // r12
  _QWORD *Pool2; // rax
  _QWORD *v11; // r14
  int BestConfiguration; // edi
  __int64 v13; // rcx
  __int64 v14; // r12
  unsigned int i; // edx
  _OWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  SIZE_T v19; // r9
  int v20; // eax
  unsigned int v22; // [rsp+30h] [rbp-A9h] BYREF
  int v23; // [rsp+34h] [rbp-A5h]
  int v24; // [rsp+38h] [rbp-A1h]
  unsigned int v25; // [rsp+3Ch] [rbp-9Dh]
  __int64 *v26[2]; // [rsp+40h] [rbp-99h] BYREF
  void *v27; // [rsp+50h] [rbp-89h]
  __int128 v28; // [rsp+60h] [rbp-79h] BYREF
  __int128 v29; // [rsp+70h] [rbp-69h]
  __int128 v30; // [rsp+80h] [rbp-59h]
  __int128 v31; // [rsp+90h] [rbp-49h]
  _OWORD v32[2]; // [rsp+A0h] [rbp-39h]
  __int64 v33; // [rsp+C0h] [rbp-19h]

  v4 = a3;
  v26[1] = (__int64 *)v26;
  v6 = *(void **)(a1 + 712);
  v26[0] = (__int64 *)v26;
  v27 = a2;
  v22 = 0;
  if ( v6 )
  {
    memset_0(v6, 0, 0x68uLL);
  }
  memset_0(&v28, 0, 0x80uLL);
  v9 = (unsigned __int16 *)(a1 + 40);
  *(_QWORD *)&v31 = IopRootDeviceNode;
  *((_QWORD *)&v29 + 1) = IopRootDeviceNode;
  *(_QWORD *)&v30 = IopRootDeviceNode;
  DWORD2(v31) = a4;
  PnpDiagnosticTraceObject(&KMPnPEvt_Rebalance_Start, (unsigned __int16 *)(a1 + 40));
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)(unsigned int)IopNumberDeviceNodes << 6, '0pnP');
  v11 = Pool2;
  if ( Pool2 )
  {
    if ( (_DWORD)v4 )
    {
      memmove(Pool2, a2, v4 << 6);
    }
    BestConfiguration = 0;
    v22 = 0;
    v13 = 0LL;
    v24 = a4 & 1;
    while ( 1 )
    {
      v23 = v13;
      if ( (unsigned int)v13 >= 2 )
      {
        break;
      }
      DWORD2(v28) = v13;
      *((_QWORD *)v32 + v13) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v25 = v22;
      v14 = (unsigned int)v13;
      PnpFindRebalanceCandidates(v13, a1, (__int64)&v11[8 * v4], &v22, a4, (__int64)&v28);
      if ( !(_DWORD)v4 && !v24 && (a4 & 2) == 0 )
      {
        for ( i = 0; i < v22; ++i )
        {
          if ( v11[8 * (unsigned __int64)i] == *(_QWORD *)(a1 + 32) )
          {
            goto LABEL_16;
          }
        }
        BestConfiguration = -1073741823;
        *((_DWORD *)&v29 + v14) = 4 - (*(_DWORD *)(a1 + 300) != 779);
        goto LABEL_27;
      }
LABEL_16:
      if ( v25 == v22 )
      {
        if ( (a4 & 2) != 0 )
        {
          break;
        }
        if ( !*((_DWORD *)&v29 + v14) )
        {
          *((_DWORD *)&v29 + v14) = 5;
        }
        if ( BestConfiguration != -1073739512 )
        {
          BestConfiguration = -1073741823;
        }
      }
      else
      {
        BestConfiguration = PnpFindBestConfiguration((__int64)v11, (unsigned int)v4 + v22, v26);
        if ( BestConfiguration >= 0 )
        {
          goto LABEL_35;
        }
        if ( !*((_DWORD *)&v29 + v14) )
        {
          *((_DWORD *)&v29 + v14) = 6;
        }
      }
      v13 = (unsigned int)(v23 + 1);
    }
    if ( BestConfiguration < 0 )
    {
LABEL_27:
      PnpCancelStopDeviceSubtree((ULONG_PTR)IopRootDeviceNode);
      goto LABEL_28;
    }
LABEL_35:
    PnpStopDeviceSubtree((__int64)IopRootDeviceNode);
    if ( (a4 & 2) != 0 && *(_DWORD *)(a1 + 300) == 780 )
    {
      PipSetDevNodeProblem(a1, 54, 0);
      v20 = IopMarkDeviceToBeReset(*(_QWORD *)(a1 + 32), v17, v18, v19);
      if ( v20 < 0 )
      {
        PnpRequestDeviceRemoval(a1, 0, 54, v20);
      }
      else
      {
        PipClearDevNodeProblem(a1);
      }
    }
    IopCommitConfiguration(v26);
    if ( (_DWORD)v4 )
    {
      PnpBuildCmResourceLists((unsigned __int64)v11, (unsigned __int64)&v11[8 * v4], 0);
    }
    PnpBuildCmResourceLists(
      (unsigned __int64)&v11[8 * v4],
      (unsigned __int64)&v11[8 * (unsigned __int64)((unsigned int)v4 + v22)],
      1);
    if ( (_DWORD)v4 )
    {
      memmove(v27, v11, v4 << 6);
    }
LABEL_28:
    PnpFreeResourceRequirementsForAssignTable(
      (unsigned __int64)&v11[8 * v4],
      (unsigned __int64)&v11[8 * (unsigned __int64)((unsigned int)v4 + v22)]);
    ExFreePoolWithTag(v11, '0pnP');
    v9 = (unsigned __int16 *)(a1 + 40);
  }
  else
  {
    LODWORD(v29) = 2;
    BestConfiguration = -1073741670;
  }
  PnpTraceRebalanceResult(0, BestConfiguration, (__int64)&v28);
  if ( DWORD2(v28) == 1 )
  {
    PnpTraceRebalanceResult(1u, BestConfiguration, (__int64)&v28);
  }
  v16 = *(_OWORD **)(a1 + 712);
  if ( BestConfiguration >= 0 )
  {
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 'beRP');
      *(_QWORD *)(a1 + 712) = 0LL;
    }
  }
  else if ( v16 )
  {
    *v16 = v28;
    v16[1] = v29;
    v16[2] = v30;
    v16[3] = v31;
    v16[4] = v32[0];
    v16[5] = v32[1];
    *((_QWORD *)v16 + 12) = v33;
  }
  PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_Rebalance_Stop, v9, BestConfiguration);
  return (unsigned int)BestConfiguration;
}
