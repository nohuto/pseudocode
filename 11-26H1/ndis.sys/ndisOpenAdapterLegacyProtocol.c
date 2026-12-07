/*
 * XREFs of ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 * Callers:
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     NdisOpenAdapter
 * Callees:
 *     ?AddBindContext@BindState@Ndis@@QEAA_NPEAX@Z
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?GetCurrentLink@BindEngine@Ndis@@QEBAPEAUNDIS_BIND_LINK_BASE@@XZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisInvokeOpenAdapterComplete@@_Y2PAGE@@AXPEAU_NDIS_OPEN_BLOCK@@H@Z
 *     ?ndisMDoMiniportOp@@YAJPEAU_NDIS_MINIPORT_BLOCK@@EKPEAXJJE@Z
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisRemoveOpenFromGlobalList@@YAEPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NdisTraceLoggingProtocolBindGeneration@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisUpdateCheckForLoopbackFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     _guard_dispatch_icall
 *     Feature_CheckProtocolMutexOwner__private_IsEnabledPreCheck
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     ndisFindRootDevice
 *     ndisPktMonOpenRegister
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 *     WPP_RECORDER_SF_qZZ
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisOpenAdapterLegacyProtocol(
        int *a1,
        int *a2,
        void **a3,
        unsigned int *a4,
        enum _NDIS_MEDIUM *a5,
        unsigned int a6,
        struct _UNICODE_STRING *NewIrql,
        void *a8,
        struct _UNICODE_STRING *a9,
        char a10,
        __int64 a11,
        int *a12)
{
  enum _NDIS_MEDIUM *v12; // r13
  struct _NDIS_OPEN_BLOCK *OpenBlock; // rdi
  struct _NDIS_MINIPORT_BLOCK *v15; // rbx
  char v16; // r12
  UNICODE_STRING *v17; // r15
  struct _UNICODE_STRING *v18; // r14
  __int64 MediaType; // r8
  char v20; // r15
  bool v21; // zf
  struct _UNICODE_STRING *v22; // r12
  const struct _UNICODE_STRING *Buffer; // r15
  struct _NDIS_MINIPORT_BLOCK *v24; // rdx
  struct NDIS_BIND_PROTOCOL_LINK *DynamicBinding; // r15
  __int64 v26; // r8
  __int64 v27; // r9
  _NDIS_STATUS_UNBIND_WORKITEM *StatusUnbindWorkItem; // rcx
  KIRQL v29; // al
  unsigned int v30; // ecx
  char v31; // r13
  char *Pool2; // r12
  KIRQL v33; // dl
  struct NDIS_BIND_LINK_BASE *CurrentLink; // rax
  struct _NDIS_MINIPORT_BLOCK *v35; // rdx
  int v36; // edx
  void (__fastcall **BusInterface)(_QWORD); // rcx
  __int64 v38; // rdx
  struct _NDIS_MINIPORT_BLOCK *v39; // rcx
  __int64 v40; // rdx
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  struct _NDIS_MINIPORT_BLOCK *v42; // [rsp+58h] [rbp-A8h] BYREF
  const struct _UNICODE_STRING *v43; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING String1; // [rsp+68h] [rbp-98h] BYREF
  int *v45; // [rsp+80h] [rbp-80h] BYREF
  void **v46; // [rsp+88h] [rbp-78h]
  unsigned int *v47; // [rsp+90h] [rbp-70h]
  enum _NDIS_MEDIUM *v48; // [rsp+98h] [rbp-68h]
  unsigned int v49; // [rsp+A0h] [rbp-60h]
  int v50; // [rsp+A4h] [rbp-5Ch]
  struct _UNICODE_STRING *v51; // [rsp+A8h] [rbp-58h]
  void *v52; // [rsp+B0h] [rbp-50h]
  UNICODE_STRING *v53; // [rsp+B8h] [rbp-48h]
  char v54[224]; // [rsp+C0h] [rbp-40h] BYREF
  char v55; // [rsp+1B0h] [rbp+B0h]

  v12 = a5;
  *(_QWORD *)&String1.Length = 2359330LL;
  String1.Buffer = L"\\??\\ROOT#VMS_VSMP";
  OpenBlock = 0LL;
  v42 = 0LL;
  v15 = 0LL;
  v43 = 0LL;
  v16 = 0;
  v55 = 0;
  a10 = 0;
  a11 = 0LL;
  v17 = a9;
  v18 = NewIrql;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      (__int64)a3,
      0x19u,
      MessageGuid,
      (char)NewIrql,
      (unsigned __int16 *)&NewIrql[4].Buffer,
      &a9->Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  *a3 = 0LL;
  if ( !ndisReferenceProtocol((struct _NDIS_PROTOCOL_BLOCK *)v18, 9u) )
  {
    *a1 = -1073676286;
    v20 = 0;
    goto LABEL_25;
  }
  Feature_CheckProtocolMutexOwner__private_IsEnabledPreCheck();
  v21 = *(_QWORD *)&v18[26].Length == (_QWORD)KeGetCurrentThread();
  NewIrql = *(struct _UNICODE_STRING **)&v18[27].Length;
  v22 = NewIrql;
  if ( NewIrql && v21 )
  {
    Buffer = (const struct _UNICODE_STRING *)v18[27].Buffer;
    v15 = (struct _NDIS_MINIPORT_BLOCK *)v18[28].Buffer;
  }
  else
  {
    ndisFindRootDevice(v17, (*(_DWORD *)&v18[4].Length & 0x20000000) != 0, &NewIrql, &v43, &v42, 44);
    v15 = v42;
    if ( v42 )
    {
      v50 = 0;
      v46 = a3;
      v47 = a4;
      v49 = a6;
      v52 = a8;
      v45 = a1;
      v48 = a5;
      v51 = v18;
      v53 = v17;
      Ndis::BindEngine::BeginPolicyUpdates(&v42->BindEngine);
      DynamicBinding = (struct NDIS_BIND_PROTOCOL_LINK *)Ndis::BindStack::CreateDynamicBinding(
                                                           (__int64)&v15->Bindings,
                                                           (__int64 *)&v18[51].Buffer,
                                                           (__int64)v15,
                                                           UnsolicitedOpen);
      if ( DynamicBinding )
      {
        DynamicBinding->BindState.m_AdditionalContext = &v45;
        if ( Ndis::BindState::SetBinding(
               &DynamicBinding->BindState,
               BindingEnabled,
               Reason_DisabledByLegacyIoctl|Reason_DriverRejectedBinding|Reason_LastRestartAttemptFailed|Reason_LastBindAttemptFailed) )
        {
          memset(v54, 0, 0xA0uLL);
          if ( (unsigned __int8)byte_140124B5B >= 4u )
          {
            ndisGetBindLinkNameForTracing(DynamicBinding, (struct NDIS_PNPTRACE_LOCALS *)v54);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v24,
                0x1Cu,
                0x1Au,
                (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
                *(unsigned __int16 **)&v54[8],
                *(_QWORD *)v54);
            }
          }
        }
      }
      else
      {
        *a1 = -1073741670;
      }
      Ndis::BindEngine::EndPolicyUpdates(&v15->BindEngine, v24);
      Ndis::BindEngine::ApplyBindChanges(&v15->BindEngine, RunSynchronous, 0);
      if ( !*v46 && !*a1 )
      {
        *a1 = -1073676271;
      }
      v20 = 0;
      LOBYTE(v26) = 9;
      ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)v18, 0LL, v26, v27);
      ndisDereferenceMiniport(v15, 0x2Cu);
      v16 = 0;
      goto LABEL_25;
    }
    v22 = NewIrql;
    Buffer = v43;
    a10 = 1;
  }
  *(_QWORD *)&v18[27].Length = 0LL;
  if ( v15 && (v15->Flags & 0x10000) != 0 )
  {
    if ( RtlPrefixUnicodeString(&String1, &v15->SymbolicLinkName, 1u) )
    {
      *a1 = -1073676281;
LABEL_24:
      v20 = 1;
      v16 = a10;
      goto LABEL_25;
    }
    OpenBlock = ndisAllocateOpenBlock(v15, (struct _NDIS_PROTOCOL_BLOCK *)v18, 0);
    if ( !OpenBlock )
    {
      *a1 = -1073741670;
      goto LABEL_24;
    }
    v29 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
    OpenBlock->NextGlobalOpen = ndisGlobalOpenList;
    LOBYTE(NewIrql) = v29;
    ndisGlobalOpenList = OpenBlock;
    v55 = 1;
    KeReleaseSpinLock(&ndisGlobalOpenListLock, v29);
    OpenBlock->ProtocolBindingContext = a8;
    OpenBlock->RootDeviceName = (_UNICODE_STRING *)Buffer;
    OpenBlock->BindDeviceName = v22;
    OpenBlock->MiniportHandle = v15;
    OpenBlock->ProtocolHandle = (_NDIS_PROTOCOL_BLOCK *)v18;
    *a3 = OpenBlock;
    v30 = 0;
    if ( (v15->MacOptions & 0x80000001) == 0x80000001 )
    {
      if ( a6 )
      {
        while ( *v12 != NdisMediumWan )
        {
          ++v30;
          ++v12;
          if ( v30 >= a6 )
          {
            goto LABEL_49;
          }
        }
        goto LABEL_52;
      }
    }
    else if ( a6 )
    {
      MediaType = (unsigned int)v15->MediaType;
      while ( a5[v30] != (_DWORD)MediaType )
      {
        if ( ++v30 >= a6 )
        {
          goto LABEL_49;
        }
      }
LABEL_52:
      *a4 = v30;
      if ( (v15->PnPFlags & 0x40000000) != 0 )
      {
        a11 = 0x100080180LL;
        if ( (unsigned int)ndisMDoMiniportOp(v15, 0, 0x1021Eu, &a11, 8u, 1u, 1u) )
        {
          *a1 = -1073741823;
          goto LABEL_24;
        }
      }
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v15, (unsigned __int8 *)&NewIrql);
      if ( (v15->Flags & 0x40000) == 0 )
      {
        while ( v15->LockAcquired )
        {
          v15->MiniportThread = 0LL;
          KeReleaseSpinLockFromDpcLevel(&v15->Lock);
          KeStallExecutionProcessor(1u);
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v15);
        }
        v15->LockAcquired = 1;
        v15->LockThread = KeGetCurrentThread();
      }
      ndisMOpenAdapter(a1, OpenBlock, v15);
      if ( *a1 )
      {
        v31 = a10;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qqq(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            6u,
            0x1Bu,
            (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
            OpenBlock,
            v18,
            v15);
        }
        v31 = a10;
        if ( a10 )
        {
          OpenBlock->OpenFlags |= 0x400000u;
        }
        if ( (v15->Flags & 0x20000000) == 0 && (v15->Flags & 0x20000) == 0 )
        {
          ndisMSwapOpenHandlers(v15, 2u);
        }
        if ( (v15->Flags & 0x20000) != 0 && OpenBlock->ProtocolHandle->CoAfRegisterNotifyHandler )
        {
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
          if ( Pool2 )
          {
            ndisMReferenceOpen((__int64)OpenBlock, 0);
            _InterlockedIncrement(&OpenBlock->PendingAfNotifications);
            *(_QWORD *)Pool2 = OpenBlock;
            *((_QWORD *)Pool2 + 3) = ndisMFinishQueuedPendingOpen;
            *((_QWORD *)Pool2 + 4) = Pool2;
            *((_QWORD *)Pool2 + 1) = 0LL;
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x13u,
              0x1Cu,
              (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
              OpenBlock);
          }
          goto LABEL_75;
        }
      }
      Pool2 = 0LL;
LABEL_75:
      if ( (v15->Flags & 0x40000) == 0 )
      {
        v15->LockAcquired = 0;
        v15->LockThread = 0LL;
      }
      v33 = (unsigned __int8)NewIrql;
      v15->MiniportThread = 0LL;
      KeReleaseSpinLock(&v15->Lock, v33);
      if ( !*a1 )
      {
        Ndis::BindEngine::BeginPolicyUpdates(&v15->BindEngine);
        CurrentLink = Ndis::BindEngine::GetCurrentLink(&v15->BindEngine);
        OpenBlock->Bind = (NDIS_BIND_PROTOCOL_LINK *)CurrentLink;
        if ( !Ndis::BindState::AddBindContext(&CurrentLink->BindState, OpenBlock) )
        {
          *a1 = -1073741670;
        }
        Ndis::BindEngine::EndPolicyUpdates(&v15->BindEngine, v35);
        v36 = *a1;
        if ( !*a1 )
        {
          if ( (v15->PnPFlags & 0x2000) != 0 )
          {
            BusInterface = (void (__fastcall **)(_QWORD))v15->BusInterface;
            if ( BusInterface )
            {
              BusInterface[4](BusInterface[1]);
              v36 = *a1;
            }
          }
          if ( a12 )
          {
            *a12 = v36;
            a12 = 0LL;
          }
          ndisPktMonOpenRegister((__int64)OpenBlock);
          if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
          {
            NdisTraceLoggingProtocolBindGeneration(OpenBlock, v15, (struct _NDIS_PROTOCOL_BLOCK *)v18);
          }
          if ( Pool2 )
          {
            v38 = (unsigned int)*a1;
            if ( LOBYTE(v18[3].Buffer) < 6u )
            {
              OpenBlock->ProtocolHandle->OpenAdapterCompleteHandler(OpenBlock->ProtocolBindingContext, v38, v38);
            }
            else
            {
              ndisInvokeOpenAdapterComplete(OpenBlock, v38);
            }
            ndisUpdateCheckForLoopbackFlag(v15);
            if ( v31 )
            {
              ndisNotifyWmiBindUnbind(v39, (struct _NDIS_PROTOCOL_BLOCK *)v18, 1u);
              a10 = 0;
            }
            ExQueueWorkItem((PWORK_QUEUE_ITEM)(Pool2 + 8), (WORK_QUEUE_TYPE)40);
            *a1 = 259;
          }
        }
      }
      goto LABEL_24;
    }
LABEL_49:
    if ( v30 != a6 )
    {
      goto LABEL_52;
    }
    *a1 = -1073676263;
  }
  else
  {
    *a1 = -1073676282;
  }
  v16 = a10;
  v20 = 1;
LABEL_25:
  if ( a12 )
  {
    *a12 = *a1;
  }
  if ( *a1 )
  {
    if ( *a1 != 259 )
    {
      if ( v20 )
      {
        LOBYTE(MediaType) = 9;
        ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)v18, 0LL, MediaType, 1LL);
      }
      if ( v55 )
      {
        ndisRemoveOpenFromGlobalList(OpenBlock);
      }
      if ( OpenBlock )
      {
        StatusUnbindWorkItem = OpenBlock->StatusUnbindWorkItem;
        if ( StatusUnbindWorkItem )
        {
          ExFreePoolWithTag(StatusUnbindWorkItem, 0);
          OpenBlock->StatusUnbindWorkItem = 0LL;
        }
        ndisFreeOpenBlock(OpenBlock);
      }
      *a3 = 0LL;
    }
  }
  else if ( v16 && v15 )
  {
    ndisNotifyWmiBindUnbind(v15, (struct _NDIS_PROTOCOL_BLOCK *)v18, 1u);
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v40,
      6u,
      0x1Du,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      v18,
      v15,
      OpenBlock,
      *a1);
  }
}
