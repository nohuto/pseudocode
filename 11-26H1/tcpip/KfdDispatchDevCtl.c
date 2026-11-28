/*
 * XREFs of KfdDispatchDevCtl @ 0x140147950
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpDestroyAppSidTable @ 0x140179888 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x14017999C (WfpDestroyFilePathTable.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x140179B28 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x14017A27C (WfpSetVpnTriggerSids.c)
 *     WfpVpnInitNrptTriggers @ 0x14017B418 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x14017BD20 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpVpnUninitNrptTriggers @ 0x14017BF24 (WfpVpnUninitNrptTriggers.c)
 *     Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline @ 0x1401A22B4 (Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rax
  __int64 v4; // r14
  int LayerStatistics; // ebx
  __int64 v6; // r12
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  int ThreadObjectCompartmentId; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v22; // eax
  int v23; // eax
  STRSAFE_PCNZWCH *v24; // rcx
  __int64 v25; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v26; // rbx
  _DWORD *v27; // rcx
  __int64 v28; // rdx
  _DWORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v32; // rbx
  _DWORD *v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rbx
  _DWORD *v38; // rcx
  __int64 v39; // rcx
  _QWORD *v40; // rsi
  __int64 *v41; // rax
  __int64 v42; // rcx
  _DWORD *v43; // rcx
  int v44; // r14d
  __int64 v45; // rcx
  _DWORD *Pool2; // r14
  int v47; // eax
  _DWORD *v48; // rcx
  int inited; // eax
  __int64 v50; // rcx
  __int64 *v51; // rbx
  __int64 v52; // rsi
  __int64 *v53; // rcx
  __int64 **v54; // rdx
  __int64 *v55; // r8
  __int64 *v56; // rax
  bool v57; // zf
  int v58; // eax
  __int64 v59; // rbx
  __int64 v60; // rcx
  int v61; // r14d
  _DWORD *v62; // rcx
  __int64 v64; // [rsp+20h] [rbp-69h]
  __int128 v65; // [rsp+30h] [rbp-59h] BYREF
  __int128 v66; // [rsp+40h] [rbp-49h]
  __int128 v67; // [rsp+50h] [rbp-39h]
  __int128 v68; // [rsp+60h] [rbp-29h]
  _OWORD v69[2]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v70; // [rsp+90h] [rbp+7h]
  __int128 v71; // [rsp+A0h] [rbp+17h]
  STRSAFE_PCNZWCH *LockState; // [rsp+F8h] [rbp+6Fh] BYREF
  STRSAFE_PCNZWCH *v73; // [rsp+100h] [rbp+77h] BYREF

  v2 = *(unsigned int **)(a2 + 184);
  v4 = *(_QWORD *)(a2 + 24);
  LayerStatistics = 0;
  v6 = v2[2];
  v7 = v2[4];
  *(_QWORD *)(a2 + 56) = v6;
  v8 = v2[6];
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v11 = 0x140000000uLL;
  if ( ThreadObjectCompartmentId != 1 )
  {
    v10 = 0LL;
    while ( gFwppContainerAllowedIoctls[(unsigned int)v10] != v8 )
    {
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= 0xD )
      {
        *(_DWORD *)(a2 + 48) = 0;
        goto LABEL_171;
      }
    }
  }
  if ( v8 <= 0x128004 )
  {
    switch ( v8 )
    {
      case 0x128004u:
        v13 = IoctlKfdAddIndex(v4, v7, a2 + 56, a2);
        LayerStatistics = v13;
        if ( v13 >= 0 )
        {
          *(_DWORD *)(a2 + 48) = v13;
          goto LABEL_171;
        }
        break;
      case 0x124044u:
LABEL_34:
        v20 = FwppDispatchDevCtl0(v8, v4, v7, a2 + 56, a2);
        LayerStatistics = v20;
        if ( v20 >= 0 )
        {
          *(_DWORD *)(a2 + 48) = v20;
          goto LABEL_171;
        }
        break;
      case 0x124048u:
      case 0x12404Cu:
      case 0x124050u:
        v12 = IoctlKfdSetBfeEngineSd(v8, v4, v7);
        LayerStatistics = v12;
        if ( v12 >= 0 )
        {
          *(_DWORD *)(a2 + 48) = v12;
          goto LABEL_171;
        }
        break;
      default:
LABEL_169:
        *(_DWORD *)(a2 + 48) = -1073741811;
        LayerStatistics = -1073741811;
        goto LABEL_170;
    }
LABEL_167:
    *(_DWORD *)(a2 + 48) = LayerStatistics;
    if ( LayerStatistics >= 0 )
      goto LABEL_171;
LABEL_170:
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_171;
  }
  switch ( v8 )
  {
    case 0x128008u:
      v14 = IoctlKfdDeleteIndex(v4, v7, a2 + 56, a2);
      LayerStatistics = v14;
      if ( v14 < 0 )
        goto LABEL_167;
      *(_DWORD *)(a2 + 48) = v14;
      break;
    case 0x128018u:
      v15 = IoctlKfdBatchUpdate(v4, v7, a2 + 56, a2);
      LayerStatistics = v15;
      if ( v15 < 0 )
        goto LABEL_167;
      *(_DWORD *)(a2 + 48) = v15;
      break;
    case 0x12801Cu:
    case 0x128020u:
    case 0x128040u:
    case 0x128084u:
      goto LABEL_34;
    case 0x128028u:
      v16 = IoctlKfdAddCache(v4, v7, a2 + 56, a2);
      LayerStatistics = v16;
      if ( v16 < 0 )
        goto LABEL_167;
      *(_DWORD *)(a2 + 48) = v16;
      break;
    case 0x12802Cu:
      v17 = IoctlKfdDeleteCache(v4, v7, a2 + 56, a2);
      LayerStatistics = v17;
      if ( v17 < 0 )
        goto LABEL_167;
      *(_DWORD *)(a2 + 48) = v17;
      break;
    case 0x128030u:
      v18 = IoctlKfdCommitTransaction(v4, (unsigned int)v6, a2 + 56, a2);
      LayerStatistics = v18;
      if ( v18 < 0 )
        goto LABEL_167;
      *(_DWORD *)(a2 + 48) = v18;
      break;
    case 0x128034u:
      v19 = IoctlKfdAbortTransaction(v4, v7, a2 + 56, a2);
      LayerStatistics = v19;
      if ( v19 < 0 )
        goto LABEL_167;
      *(_DWORD *)(a2 + 48) = v19;
      break;
    case 0x128038u:
      LayerStatistics = IoctlKfdQueryLayerStatistics(v4, (unsigned int)v6, a2 + 56, a2);
      if ( LayerStatistics < 0 )
        goto LABEL_167;
      *(_DWORD *)(v4 + 16) = dword_14022F498;
      *(_DWORD *)(v4 + 20) = dword_14022F494;
      *(_DWORD *)(v4 + 24) = dword_14022F4B0;
      *(_DWORD *)(v4 + 28) = dword_14022F4AC;
      *(_DWORD *)(v4 + 48) = dword_14022F4A4 + dword_14022F49C;
      *(_DWORD *)(v4 + 52) = dword_14022F4A8 + dword_14022F4A0;
      *(_DWORD *)(v4 + 32) = dword_14022F4BC;
      *(_DWORD *)(v4 + 36) = dword_14022F4B8;
      *(_DWORD *)(v4 + 40) = dword_14022F4D4;
      *(_DWORD *)(v4 + 44) = dword_14022F4D0;
      *(_DWORD *)(v4 + 56) = dword_14022F4C8 + dword_14022F4C0;
      *(_DWORD *)(v4 + 60) = dword_14022F4CC + dword_14022F4C4;
      *(_OWORD *)(v4 + 64) = xmmword_14022F4D8;
      *(_OWORD *)(v4 + 80) = xmmword_14022F4E8;
      *(_OWORD *)(v4 + 96) = xmmword_14022F4F8;
      *(_OWORD *)(v4 + 112) = xmmword_14022F508;
      *(_OWORD *)(v4 + 128) = xmmword_14022F518;
      *(_OWORD *)(v4 + 144) = unk_14022F528;
      *(_OWORD *)(v4 + 160) = xmmword_14022F538;
      *(_OWORD *)(v4 + 176) = xmmword_14022F548;
      *(_OWORD *)(v4 + 192) = xmmword_14022F558;
      *(_OWORD *)(v4 + 208) = xmmword_14022F568;
      *(_OWORD *)(v4 + 224) = xmmword_14022F578;
      *(_DWORD *)(a2 + 48) = LayerStatistics;
      break;
    case 0x12803Cu:
      if ( (unsigned int)FwppBfeStateGetResetCount0(v10, 0LL, 0x140000000uLL) != 1 )
      {
        LayerStatistics = IoctlKfdResetState(v4, (unsigned int)v6, a2 + 56, a2);
        if ( LayerStatistics < 0 )
          goto LABEL_167;
      }
      *(_DWORD *)(a2 + 48) = LayerStatistics;
      break;
    case 0x128058u:
      LockState = 0LL;
      LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper(v4, v7, &LockState);
      if ( LayerStatistics < 0 )
        goto LABEL_167;
      v23 = WfpSetVpnTriggerSids(*(unsigned int *)LockState, LockState[1], a2 + 56);
      v24 = LockState;
      LayerStatistics = v23;
      goto LABEL_166;
    case 0x12805Cu:
      *(_QWORD *)(a2 + 56) = 0LL;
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
          v25 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v25 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v25 = 4;
        }
      }
      v26 = appSidTable;
      appSidTable = 0LL;
      numAppSidTableEntries = 0;
      if ( gWfpPerProContext )
      {
        v27 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v27 == 4 )
          *v27 = 0;
      }
      NdisReleaseRWLock(appSidTableLock, (PLOCK_STATE_EX)&LockState);
      if ( !v26 )
        goto LABEL_63;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v28 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v28 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v28 = 4;
        }
      }
      WfpDestroyAppSidTable(v26);
      goto LABEL_57;
    case 0x128060u:
      LockState = 0LL;
      LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper(v4, v7, &LockState);
      if ( LayerStatistics < 0 )
        goto LABEL_167;
      v30 = WfpSetVpnTriggerFilePaths(*(unsigned int *)LockState, LockState[1], a2 + 56);
      v24 = LockState;
      LayerStatistics = v30;
      goto LABEL_166;
    case 0x128064u:
      *(_QWORD *)(a2 + 56) = 0LL;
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
          v31 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v31 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v31 = 4;
        }
      }
      v32 = filePathTable;
      filePathTable = 0LL;
      numFilePathTableEntries = 0;
      if ( gWfpPerProContext )
      {
        v33 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v33 == 4 )
          *v33 = 0;
      }
      NdisReleaseRWLock(filePathTableLock, (PLOCK_STATE_EX)&LockState);
      if ( !v32 )
        goto LABEL_63;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        WfpDestroyFilePathTable(v32);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v34 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v34 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v34 = 4;
        }
        WfpDestroyFilePathTable(v32);
      }
      goto LABEL_57;
    case 0x128068u:
      v73 = 0LL;
      LayerStatistics = WfpSetDisconnectDecodeHelper(v4, v7, &v73);
      if ( LayerStatistics < 0 )
        goto LABEL_167;
      LayerStatistics = 0;
      v65 = 0LL;
      v44 = *(_DWORD *)v73;
      LOWORD(LockState) = 0;
      BYTE2(LockState) = 0;
      *(_QWORD *)(a2 + 56) = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      v68 = 0LL;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v45 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v45 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v45 = 4;
        }
      }
      vpnConnected = 0;
      if ( !globalTriggerCount || !v44 )
        goto LABEL_129;
      Pool2 = (_DWORD *)ExAllocatePool2(64LL, 16LL, 1852864065LL);
      if ( Pool2 )
      {
        Pool2[2] = 0;
        while ( 1 )
        {
          v47 = workItemRef;
          if ( (workItemRef & 1) != 0 )
            break;
          if ( v47 == _InterlockedCompareExchange(&workItemRef, workItemRef + 2, workItemRef) )
          {
            NetioInsertWorkQueue(&appTriggerWorkQueue, Pool2);
            LODWORD(v67) = globalTriggerCount;
            LODWORD(v65) = 11;
            FwppLogVpnEvent(&v65);
            goto LABEL_129;
          }
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        LayerStatistics = -1073741801;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xAu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "ExAllocatePool2",
            -1073741801);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          LODWORD(v64) = -1073741801;
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "WfpPoolAllocNonPaged",
            v64);
        }
      }
LABEL_129:
      if ( gWfpPerProContext )
      {
        v48 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v48 == 4 )
          *v48 = 0;
      }
      NdisReleaseRWLock(vpnTriggerLock, (PLOCK_STATE_EX)&LockState);
LABEL_165:
      v24 = v73;
LABEL_166:
      WfpDecodedBufferFreeHelper(v24);
      goto LABEL_167;
    case 0x12806Cu:
      LockState = 0LL;
      LayerStatistics = WfpNrptTriggerDecodeHelper(v4, v7, &LockState);
      if ( LayerStatistics < 0 )
        goto LABEL_167;
      inited = WfpVpnInitNrptTriggers(LockState, a2 + 56);
      v24 = LockState;
      LayerStatistics = inited;
      goto LABEL_166;
    case 0x128070u:
      LayerStatistics = WfpVpnUninitNrptTriggers(a2 + 56, 0LL, 0x140000000uLL);
      goto LABEL_167;
    case 0x128074u:
      *(_QWORD *)(a2 + 56) = 0LL;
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
          v50 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v50 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v50 = 4;
        }
      }
      v51 = (__int64 *)qword_140230918;
      v52 = nrptTriggerContext;
      memset(v69, 0, sizeof(v69));
      v70 = 0LL;
      v71 = 0LL;
      v65 = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      v68 = 0LL;
      if ( (__int64 *)qword_140230918 == &qword_140230918 )
        goto LABEL_149;
      do
      {
        v53 = (__int64 *)*v51;
        if ( *(__int64 **)(*v51 + 8) != v51 )
          goto LABEL_152;
        v54 = (__int64 **)v51[1];
        v55 = v51;
        if ( *v54 != v51 )
          goto LABEL_152;
        *v54 = v53;
        v56 = v51;
        v53[1] = (__int64)v54;
        v51 = v53;
        *((_BYTE *)v56 + 16) = 0;
        v57 = *((_BYTE *)v55 + 17) == 0;
        *(_QWORD *)&v68 = v56 + 3;
        *((_QWORD *)&v68 + 1) = v56 + 19;
        if ( v57 )
        {
          LODWORD(vpnFlowTriggerCountv6) = vpnFlowTriggerCountv6 - 1;
          DWORD1(v67) = 28;
        }
        else
        {
          LODWORD(vpnFlowTriggerCountv4) = vpnFlowTriggerCountv4 - 1;
          DWORD1(v67) = 16;
        }
        LODWORD(v65) = 10;
        BYTE8(v67) = *((_BYTE *)v55 + 18);
        LOWORD(v73) = 0;
        BYTE2(v73) = 0;
        LODWORD(v67) = --globalTriggerCount;
        FwppLogVpnEvent(&v65);
        if ( !globalTriggerCount )
        {
          qword_14022F668 = MEMORY[0xFFFFF78000000008];
          WfpVpnStartDisconnectDebounceTimer();
        }
      }
      while ( v51 != &qword_140230918 );
LABEL_149:
      if ( nrptRefCount != 1 )
        goto LABEL_59;
      nrptRefCount = 0;
      LOWORD(v73) = 0;
      BYTE2(v73) = 0;
      v58 = globalTriggerCount - 1;
      *(_BYTE *)(v52 + 209) = 1;
      globalTriggerCount = v58;
      LODWORD(v70) = v58;
      LODWORD(v69[0]) = 8;
      FwppLogVpnEvent(v69);
      if ( globalTriggerCount )
        goto LABEL_59;
      qword_14022F668 = MEMORY[0xFFFFF78000000008];
LABEL_58:
      WfpVpnStartDisconnectDebounceTimer();
LABEL_59:
      if ( gWfpPerProContext )
      {
        v29 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v29 == 4 )
          *v29 = 0;
      }
      NdisReleaseRWLock(vpnTriggerLock, (PLOCK_STATE_EX)&LockState);
LABEL_63:
      LayerStatistics = 0;
      *(_DWORD *)(a2 + 48) = 0;
      break;
    case 0x128078u:
      v73 = 0LL;
      LayerStatistics = WfpSetConfigureParametersDecodeHelper(v4, v7, &v73);
      if ( LayerStatistics < 0 )
        goto LABEL_167;
      v59 = *(unsigned int *)v73;
      LOWORD(LockState) = 0;
      BYTE2(LockState) = 0;
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v60 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v60 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v60 = 4;
        }
      }
      if ( (_DWORD)v59 )
      {
        v61 = 0;
        dword_14022F670 = v59;
        stru_140230928.QuadPart = -10000000 * v59;
      }
      else
      {
        v61 = -1073741811;
      }
      if ( gWfpPerProContext )
      {
        v62 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v62 == 4 )
          *v62 = 0;
      }
      NdisReleaseRWLock(vpnTriggerLock, (PLOCK_STATE_EX)&LockState);
      LayerStatistics = v61;
      goto LABEL_165;
    case 0x12807Cu:
      LockState = 0LL;
      LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper(v4, v7, &LockState);
      if ( LayerStatistics < 0 )
        goto LABEL_167;
      v35 = WfpSetVpnTriggerSecurityDescriptor(*((void **)*LockState + 1), LockState[1]);
      v24 = LockState;
      LayerStatistics = v35;
      goto LABEL_166;
    case 0x128080u:
      *(_QWORD *)(a2 + 56) = 0LL;
      LOWORD(LockState) = 0;
      BYTE2(LockState) = 0;
      v65 = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      v68 = 0LL;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(Lock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(Lock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v36 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v36 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v36 = 4;
        }
      }
      v37 = qword_14022F6E0;
      qword_14022F6E0 = 0LL;
      if ( gWfpPerProContext )
      {
        v38 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v38 == 4 )
          *v38 = 0;
      }
      NdisReleaseRWLock(Lock, (PLOCK_STATE_EX)&LockState);
      if ( !v37 )
        goto LABEL_63;
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v39 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v39 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v39 = 4;
        }
      }
      while ( 2 )
      {
        if ( *(_QWORD *)v37 != v37 )
        {
          v40 = *(_QWORD **)(v37 + 8);
          if ( *v40 == v37 )
          {
            v41 = (__int64 *)v40[1];
            if ( (_QWORD *)*v41 == v40 )
            {
              *(_QWORD *)(v37 + 8) = v41;
              *v41 = v37;
              _InterlockedDecrement((volatile signed __int32 *)(v37 + 36));
              LODWORD(v65) = 6;
              *((_QWORD *)&v66 + 1) = *(_QWORD *)(v37 + 24);
              LOWORD(v73) = 0;
              BYTE2(v73) = 0;
              if ( KeGetCurrentIrql() == 2 )
              {
                NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&v73, 0);
              }
              else
              {
                NdisAcquireRWLockWrite(vpnTriggerLock, (PLOCK_STATE_EX)&v73, 0);
                if ( gWfpPerProContext )
                {
                  v42 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                  *(_QWORD *)(v42 + 8) = MEMORY[0xFFFFF78000000008];
                  *(_DWORD *)v42 = 4;
                }
              }
              LODWORD(v67) = --globalTriggerCount;
              FwppLogVpnEvent(&v65);
              if ( !globalTriggerCount )
              {
                qword_14022F668 = MEMORY[0xFFFFF78000000008];
                WfpVpnStartDisconnectDebounceTimer();
              }
              if ( gWfpPerProContext )
              {
                v43 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                if ( *v43 == 4 )
                  *v43 = 0;
              }
              NdisReleaseRWLock(vpnTriggerLock, (PLOCK_STATE_EX)&v73);
              ExFreePoolWithTag(v40, 0);
              continue;
            }
          }
LABEL_152:
          __fastfail(3u);
        }
        break;
      }
      WfpFreeSecurityDescriptorEntry(v37);
LABEL_57:
      if ( !globalTriggerCount )
        goto LABEL_58;
      goto LABEL_59;
    case 0x128088u:
      if ( (Feature_Netsec_AuditMode_Hardening__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_Netsec_AuditMode_Hardening__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline(
                                         v10,
                                         0LL,
                                         0x140000000uLL);
      if ( !IsEnabledDeviceUsageNoInline )
        goto LABEL_169;
      v22 = IoctlEnableAuditMode(v4, v7, v11);
      LayerStatistics = v22;
      if ( v22 < 0 )
        goto LABEL_167;
      *(_DWORD *)(a2 + 48) = v22;
      break;
    default:
      goto LABEL_169;
  }
LABEL_171:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)LayerStatistics;
}
