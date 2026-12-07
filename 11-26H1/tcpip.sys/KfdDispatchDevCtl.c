/*
 * XREFs of KfdDispatchDevCtl
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline
 *     WfpDestroyAppSidTable
 *     WfpDestroyFilePathTable
 *     WfpFreeSecurityDescriptorEntry
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 *     WfpVpnInitNrptTriggers
 *     WfpVpnStartDisconnectDebounceTimer
 *     WfpVpnUninitNrptTriggers
 *     WPP_SF_sd
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, _IRP *a2)
{
  unsigned int *p_MajorFunction; // rax
  __int64 MasterIrp; // r14
  int LayerStatistics; // ebx
  ULONG_PTR v6; // r12
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v20; // eax
  int v21; // eax
  __int64 *v22; // rcx
  __int64 v23; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v24; // rbx
  _DWORD *v25; // rcx
  __int64 v26; // rdx
  _DWORD *v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v30; // rbx
  _DWORD *v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rbx
  _DWORD *v36; // rcx
  __int64 v37; // rcx
  _QWORD *v38; // rsi
  __int64 *v39; // rax
  __int64 v40; // rcx
  _DWORD *v41; // rcx
  int v42; // r14d
  __int64 v43; // rcx
  _DWORD *Pool2; // r14
  int v45; // eax
  _DWORD *v46; // rcx
  __int64 v47; // r8
  int inited; // eax
  __int64 v49; // rcx
  __int64 *v50; // rbx
  __int64 v51; // rsi
  __int64 *v52; // rcx
  __int64 **v53; // rdx
  __int64 *v54; // r8
  __int64 *v55; // rax
  bool v56; // zf
  int v57; // eax
  __int64 v58; // rbx
  __int64 v59; // rcx
  int v60; // r14d
  _DWORD *v61; // rcx
  __int64 v63; // [rsp+20h] [rbp-69h]
  __int128 v64; // [rsp+30h] [rbp-59h] BYREF
  __int128 v65; // [rsp+40h] [rbp-49h]
  __int128 v66; // [rsp+50h] [rbp-39h]
  __int128 v67; // [rsp+60h] [rbp-29h]
  _OWORD v68[2]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v69; // [rsp+90h] [rbp+7h]
  __int128 v70; // [rsp+A0h] [rbp+17h]
  __int64 *LockState; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 *v72; // [rsp+100h] [rbp+77h] BYREF

  p_MajorFunction = (unsigned int *)&a2->Tail.Overlay.CurrentStackLocation->MajorFunction;
  MasterIrp = (__int64)a2->AssociatedIrp.MasterIrp;
  LayerStatistics = 0;
  v6 = p_MajorFunction[2];
  v7 = p_MajorFunction[4];
  a2->IoStatus.Information = v6;
  v8 = p_MajorFunction[6];
  if ( (unsigned int)NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread()) != 1 )
  {
    v9 = 0LL;
    while ( gFwppContainerAllowedIoctls[(unsigned int)v9] != v8 )
    {
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= 0xD )
      {
        a2->IoStatus.Status = 0;
        goto LABEL_171;
      }
    }
  }
  if ( v8 <= 0x128004 )
  {
    switch ( v8 )
    {
      case 0x128004u:
        v11 = IoctlKfdAddIndex(MasterIrp, v7, (__int64)&a2->IoStatus.Information, (__int64)a2);
        LayerStatistics = v11;
        if ( v11 >= 0 )
        {
          a2->IoStatus.Status = v11;
          goto LABEL_171;
        }
        break;
      case 0x124044u:
LABEL_34:
        v18 = FwppDispatchDevCtl0(v8, MasterIrp, v7, (__int64)&a2->IoStatus.Information, (__int64)a2);
        LayerStatistics = v18;
        if ( v18 >= 0 )
        {
          a2->IoStatus.Status = v18;
          goto LABEL_171;
        }
        break;
      case 0x124048u:
      case 0x12404Cu:
      case 0x124050u:
        v10 = IoctlKfdSetBfeEngineSd(v8, MasterIrp, v7);
        LayerStatistics = v10;
        if ( v10 >= 0 )
        {
          a2->IoStatus.Status = v10;
          goto LABEL_171;
        }
        break;
      default:
LABEL_169:
        a2->IoStatus.Status = STATUS_INVALID_PARAMETER;
        LayerStatistics = -1073741811;
        goto LABEL_170;
    }
LABEL_167:
    a2->IoStatus.Status = LayerStatistics;
    if ( LayerStatistics >= 0 )
    {
      goto LABEL_171;
    }
LABEL_170:
    a2->IoStatus.Information = 0LL;
    goto LABEL_171;
  }
  switch ( v8 )
  {
    case 0x128008u:
      v12 = IoctlKfdDeleteIndex(MasterIrp, v7, (__int64)&a2->IoStatus.Information, (__int64)a2);
      LayerStatistics = v12;
      if ( v12 < 0 )
      {
        goto LABEL_167;
      }
      a2->IoStatus.Status = v12;
      break;
    case 0x128018u:
      v13 = IoctlKfdBatchUpdate(MasterIrp, v7, (__int64)&a2->IoStatus.Information, (__int64)a2);
      LayerStatistics = v13;
      if ( v13 < 0 )
      {
        goto LABEL_167;
      }
      a2->IoStatus.Status = v13;
      break;
    case 0x12801Cu:
    case 0x128020u:
    case 0x128040u:
    case 0x128084u:
      goto LABEL_34;
    case 0x128028u:
      v14 = IoctlKfdAddCache(MasterIrp, v7, (__int64)&a2->IoStatus.Information, (__int64)a2);
      LayerStatistics = v14;
      if ( v14 < 0 )
      {
        goto LABEL_167;
      }
      a2->IoStatus.Status = v14;
      break;
    case 0x12802Cu:
      v15 = IoctlKfdDeleteCache(MasterIrp, v7, (__int64)&a2->IoStatus.Information, (__int64)a2);
      LayerStatistics = v15;
      if ( v15 < 0 )
      {
        goto LABEL_167;
      }
      a2->IoStatus.Status = v15;
      break;
    case 0x128030u:
      v16 = IoctlKfdCommitTransaction(MasterIrp, (unsigned int)v6, (__int64)&a2->IoStatus.Information, (__int64)a2);
      LayerStatistics = v16;
      if ( v16 < 0 )
      {
        goto LABEL_167;
      }
      a2->IoStatus.Status = v16;
      break;
    case 0x128034u:
      v17 = IoctlKfdAbortTransaction(MasterIrp, v7, (__int64)&a2->IoStatus.Information, (__int64)a2);
      LayerStatistics = v17;
      if ( v17 < 0 )
      {
        goto LABEL_167;
      }
      a2->IoStatus.Status = v17;
      break;
    case 0x128038u:
      LayerStatistics = IoctlKfdQueryLayerStatistics(
                          MasterIrp,
                          (unsigned int)v6,
                          (__int64)&a2->IoStatus.Information,
                          (__int64)a2);
      if ( LayerStatistics < 0 )
      {
        goto LABEL_167;
      }
      *(_DWORD *)(MasterIrp + 16) = dword_14022F498;
      *(_DWORD *)(MasterIrp + 20) = dword_14022F494;
      *(_DWORD *)(MasterIrp + 24) = dword_14022F4B0;
      *(_DWORD *)(MasterIrp + 28) = dword_14022F4AC;
      *(_DWORD *)(MasterIrp + 48) = dword_14022F4A4 + dword_14022F49C;
      *(_DWORD *)(MasterIrp + 52) = dword_14022F4A8 + dword_14022F4A0;
      *(_DWORD *)(MasterIrp + 32) = dword_14022F4BC;
      *(_DWORD *)(MasterIrp + 36) = dword_14022F4B8;
      *(_DWORD *)(MasterIrp + 40) = dword_14022F4D4;
      *(_DWORD *)(MasterIrp + 44) = dword_14022F4D0;
      *(_DWORD *)(MasterIrp + 56) = dword_14022F4C8 + dword_14022F4C0;
      *(_DWORD *)(MasterIrp + 60) = dword_14022F4CC + dword_14022F4C4;
      *(_OWORD *)(MasterIrp + 64) = xmmword_14022F4D8;
      *(_OWORD *)(MasterIrp + 80) = xmmword_14022F4E8;
      *(_OWORD *)(MasterIrp + 96) = xmmword_14022F4F8;
      *(_OWORD *)(MasterIrp + 112) = xmmword_14022F508;
      *(_OWORD *)(MasterIrp + 128) = xmmword_14022F518;
      *(_OWORD *)(MasterIrp + 144) = unk_14022F528;
      *(_OWORD *)(MasterIrp + 160) = xmmword_14022F538;
      *(_OWORD *)(MasterIrp + 176) = xmmword_14022F548;
      *(_OWORD *)(MasterIrp + 192) = xmmword_14022F558;
      *(_OWORD *)(MasterIrp + 208) = xmmword_14022F568;
      *(_OWORD *)(MasterIrp + 224) = xmmword_14022F578;
      a2->IoStatus.Status = LayerStatistics;
      break;
    case 0x12803Cu:
      if ( (unsigned int)FwppBfeStateGetResetCount0(v9, 0LL, 0x140000000uLL) != 1 )
      {
        LayerStatistics = IoctlKfdResetState(
                            MasterIrp,
                            (unsigned int)v6,
                            (__int64)&a2->IoStatus.Information,
                            (__int64)a2);
        if ( LayerStatistics < 0 )
        {
          goto LABEL_167;
        }
      }
      a2->IoStatus.Status = LayerStatistics;
      break;
    case 0x128058u:
      LockState = 0LL;
      LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper(MasterIrp, v7, (__int64)&LockState);
      if ( LayerStatistics < 0 )
      {
        goto LABEL_167;
      }
      v21 = WfpSetVpnTriggerSids(*(unsigned int *)LockState, LockState[1], &a2->IoStatus.Information);
      v22 = LockState;
      LayerStatistics = v21;
      goto LABEL_166;
    case 0x12805Cu:
      a2->IoStatus.Information = 0LL;
      LOWORD(LockState) = 0;
      BYTE2(LockState) = 0;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(appSidTableLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(appSidTableLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v23 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v23 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v23 = 4;
        }
      }
      v24 = appSidTable;
      appSidTable = 0LL;
      numAppSidTableEntries = 0;
      if ( gWfpPerProContext )
      {
        v25 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v25 == 4 )
        {
          *v25 = 0;
        }
      }
      NdisReleaseRWLock(appSidTableLock, (PLOCK_STATE_EX)&LockState);
      if ( !v24 )
      {
        goto LABEL_63;
      }
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v26 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v26 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v26 = 4;
        }
      }
      WfpDestroyAppSidTable(v24);
      goto LABEL_57;
    case 0x128060u:
      LockState = 0LL;
      LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper(MasterIrp, v7, (__int64)&LockState);
      if ( LayerStatistics < 0 )
      {
        goto LABEL_167;
      }
      v28 = WfpSetVpnTriggerFilePaths(*(unsigned int *)LockState, LockState[1], &a2->IoStatus.Information);
      v22 = LockState;
      LayerStatistics = v28;
      goto LABEL_166;
    case 0x128064u:
      a2->IoStatus.Information = 0LL;
      LOWORD(LockState) = 0;
      BYTE2(LockState) = 0;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(filePathTableLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(filePathTableLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v29 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v29 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v29 = 4;
        }
      }
      v30 = filePathTable;
      filePathTable = 0LL;
      numFilePathTableEntries = 0;
      if ( gWfpPerProContext )
      {
        v31 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v31 == 4 )
        {
          *v31 = 0;
        }
      }
      NdisReleaseRWLock(filePathTableLock, (PLOCK_STATE_EX)&LockState);
      if ( !v30 )
      {
        goto LABEL_63;
      }
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        WfpDestroyFilePathTable(v30);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v32 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v32 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v32 = 4;
        }
        WfpDestroyFilePathTable(v30);
      }
      goto LABEL_57;
    case 0x128068u:
      v72 = 0LL;
      LayerStatistics = WfpSetDisconnectDecodeHelper(MasterIrp, v7, (__int64)&v72);
      if ( LayerStatistics < 0 )
      {
        goto LABEL_167;
      }
      LayerStatistics = 0;
      v64 = 0LL;
      v42 = *(_DWORD *)v72;
      LOWORD(LockState) = 0;
      BYTE2(LockState) = 0;
      a2->IoStatus.Information = 0LL;
      v65 = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v43 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v43 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v43 = 4;
        }
      }
      vpnConnected = 0;
      if ( !globalTriggerCount || !v42 )
      {
        goto LABEL_129;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'npvA');
      if ( Pool2 )
      {
        Pool2[2] = 0;
        while ( 1 )
        {
          v45 = workItemRef;
          if ( (workItemRef & 1) != 0 )
          {
            break;
          }
          if ( v45 == _InterlockedCompareExchange(&workItemRef, workItemRef + 2, workItemRef) )
          {
            NetioInsertWorkQueue((__int64)&appTriggerWorkQueue, (__int64)Pool2);
            LODWORD(v66) = globalTriggerCount;
            LODWORD(v64) = 11;
            FwppLogVpnEvent((__int64)&v64);
            goto LABEL_129;
          }
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        LayerStatistics = -1073741801;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "ExAllocatePool2",
            -1073741801);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          LODWORD(v63) = -1073741801;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "WfpPoolAllocNonPaged",
            v63);
        }
      }
LABEL_129:
      if ( gWfpPerProContext )
      {
        v46 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v46 == 4 )
        {
          *v46 = 0;
        }
      }
      NdisReleaseRWLock(vpnTriggerLock, (PLOCK_STATE_EX)&LockState);
LABEL_165:
      v22 = v72;
LABEL_166:
      WfpDecodedBufferFreeHelper((__int64)v22);
      goto LABEL_167;
    case 0x12806Cu:
      LockState = 0LL;
      LayerStatistics = WfpNrptTriggerDecodeHelper(MasterIrp, v7, (__int64)&LockState);
      if ( LayerStatistics < 0 )
      {
        goto LABEL_167;
      }
      inited = WfpVpnInitNrptTriggers((__int64)LockState, &a2->IoStatus.Information, v47);
      v22 = LockState;
      LayerStatistics = inited;
      goto LABEL_166;
    case 0x128070u:
      LayerStatistics = WfpVpnUninitNrptTriggers(&a2->IoStatus.Information, 0);
      goto LABEL_167;
    case 0x128074u:
      a2->IoStatus.Information = 0LL;
      LOWORD(LockState) = 0;
      BYTE2(LockState) = 0;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v49 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v49 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v49 = 4;
        }
      }
      v50 = (__int64 *)qword_140230918;
      v51 = nrptTriggerContext;
      memset(v68, 0, sizeof(v68));
      v69 = 0LL;
      v70 = 0LL;
      v64 = 0LL;
      v65 = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      if ( (__int64 *)qword_140230918 == &qword_140230918 )
      {
        goto LABEL_149;
      }
      do
      {
        v52 = (__int64 *)*v50;
        if ( *(__int64 **)(*v50 + 8) != v50 )
        {
          goto LABEL_152;
        }
        v53 = (__int64 **)v50[1];
        v54 = v50;
        if ( *v53 != v50 )
        {
          goto LABEL_152;
        }
        *v53 = v52;
        v55 = v50;
        v52[1] = (__int64)v53;
        v50 = v52;
        *((_BYTE *)v55 + 16) = 0;
        v56 = *((_BYTE *)v54 + 17) == 0;
        *(_QWORD *)&v67 = v55 + 3;
        *((_QWORD *)&v67 + 1) = v55 + 19;
        if ( v56 )
        {
          LODWORD(vpnFlowTriggerCountv6) = vpnFlowTriggerCountv6 - 1;
          DWORD1(v66) = 28;
        }
        else
        {
          LODWORD(vpnFlowTriggerCountv4) = vpnFlowTriggerCountv4 - 1;
          DWORD1(v66) = 16;
        }
        LODWORD(v64) = 10;
        BYTE8(v66) = *((_BYTE *)v54 + 18);
        LOWORD(v72) = 0;
        BYTE2(v72) = 0;
        LODWORD(v66) = --globalTriggerCount;
        FwppLogVpnEvent((__int64)&v64);
        if ( !globalTriggerCount )
        {
          qword_14022F668 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          WfpVpnStartDisconnectDebounceTimer();
        }
      }
      while ( v50 != &qword_140230918 );
LABEL_149:
      if ( nrptRefCount != 1 )
      {
        goto LABEL_59;
      }
      nrptRefCount = 0;
      LOWORD(v72) = 0;
      BYTE2(v72) = 0;
      v57 = globalTriggerCount - 1;
      *(_BYTE *)(v51 + 209) = 1;
      globalTriggerCount = v57;
      LODWORD(v69) = v57;
      LODWORD(v68[0]) = 8;
      FwppLogVpnEvent((__int64)v68);
      if ( globalTriggerCount )
      {
        goto LABEL_59;
      }
      qword_14022F668 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
LABEL_58:
      WfpVpnStartDisconnectDebounceTimer();
LABEL_59:
      if ( gWfpPerProContext )
      {
        v27 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v27 == 4 )
        {
          *v27 = 0;
        }
      }
      NdisReleaseRWLock(vpnTriggerLock, (PLOCK_STATE_EX)&LockState);
LABEL_63:
      LayerStatistics = 0;
      a2->IoStatus.Status = 0;
      break;
    case 0x128078u:
      v72 = 0LL;
      LayerStatistics = WfpSetConfigureParametersDecodeHelper(MasterIrp, v7, (__int64)&v72);
      if ( LayerStatistics < 0 )
      {
        goto LABEL_167;
      }
      v58 = *(unsigned int *)v72;
      LOWORD(LockState) = 0;
      BYTE2(LockState) = 0;
      a2->IoStatus.Information = 0LL;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v59 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v59 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v59 = 4;
        }
      }
      if ( (_DWORD)v58 )
      {
        v60 = 0;
        dword_14022F670 = v58;
        stru_140230928.QuadPart = -10000000 * v58;
      }
      else
      {
        v60 = -1073741811;
      }
      if ( gWfpPerProContext )
      {
        v61 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v61 == 4 )
        {
          *v61 = 0;
        }
      }
      NdisReleaseRWLock(vpnTriggerLock, (PLOCK_STATE_EX)&LockState);
      LayerStatistics = v60;
      goto LABEL_165;
    case 0x12807Cu:
      LockState = 0LL;
      LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper(MasterIrp, v7, (__int64)&LockState);
      if ( LayerStatistics < 0 )
      {
        goto LABEL_167;
      }
      v33 = WfpSetVpnTriggerSecurityDescriptor(
              *(void **)(*LockState + 8),
              (STRSAFE_PCNZWCH)LockState[1],
              &a2->IoStatus.Information);
      v22 = LockState;
      LayerStatistics = v33;
      goto LABEL_166;
    case 0x128080u:
      a2->IoStatus.Information = 0LL;
      LOWORD(LockState) = 0;
      BYTE2(LockState) = 0;
      v64 = 0LL;
      v65 = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(Lock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(Lock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v34 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v34 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v34 = 4;
        }
      }
      v35 = qword_14022F6E0;
      qword_14022F6E0 = 0LL;
      if ( gWfpPerProContext )
      {
        v36 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v36 == 4 )
        {
          *v36 = 0;
        }
      }
      NdisReleaseRWLock(Lock, (PLOCK_STATE_EX)&LockState);
      if ( !v35 )
      {
        goto LABEL_63;
      }
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v37 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v37 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v37 = 4;
        }
      }
      while ( 2 )
      {
        if ( *(_QWORD *)v35 != v35 )
        {
          v38 = *(_QWORD **)(v35 + 8);
          if ( *v38 == v35 )
          {
            v39 = (__int64 *)v38[1];
            if ( (_QWORD *)*v39 == v38 )
            {
              *(_QWORD *)(v35 + 8) = v39;
              *v39 = v35;
              _InterlockedDecrement((volatile signed __int32 *)(v35 + 36));
              LODWORD(v64) = 6;
              *((_QWORD *)&v65 + 1) = *(_QWORD *)(v35 + 24);
              LOWORD(v72) = 0;
              BYTE2(v72) = 0;
              if ( KeGetCurrentIrql() == 2 )
              {
                NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&v72, 0);
              }
              else
              {
                NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&v72, 0);
                if ( gWfpPerProContext )
                {
                  v40 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                  *(_QWORD *)(v40 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  *(_DWORD *)v40 = 4;
                }
              }
              LODWORD(v66) = --globalTriggerCount;
              FwppLogVpnEvent((__int64)&v64);
              if ( !globalTriggerCount )
              {
                qword_14022F668 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                WfpVpnStartDisconnectDebounceTimer();
              }
              if ( gWfpPerProContext )
              {
                v41 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                if ( *v41 == 4 )
                {
                  *v41 = 0;
                }
              }
              NdisReleaseRWLock(vpnTriggerLock, (PLOCK_STATE_EX)&v72);
              ExFreePoolWithTag(v38, 0);
              continue;
            }
          }
LABEL_152:
          __fastfail(3u);
        }
        break;
      }
      WfpFreeSecurityDescriptorEntry((void **)v35);
LABEL_57:
      if ( !globalTriggerCount )
      {
        goto LABEL_58;
      }
      goto LABEL_59;
    case 0x128088u:
      if ( (Feature_Netsec_AuditMode_Hardening__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_Netsec_AuditMode_Hardening__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline )
      {
        goto LABEL_169;
      }
      v20 = IoctlEnableAuditMode(MasterIrp, v7);
      LayerStatistics = v20;
      if ( v20 < 0 )
      {
        goto LABEL_167;
      }
      a2->IoStatus.Status = v20;
      break;
    default:
      goto LABEL_169;
  }
LABEL_171:
  IofCompleteRequest(a2, 0);
  return (unsigned int)LayerStatistics;
}
