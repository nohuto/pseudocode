/*
 * XREFs of NdisOpenAdapterEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?AddBindContext@BindState@Ndis@@QEAA_NPEAX@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?GetCurrentLink@BindEngine@Ndis@@QEBAPEAUNDIS_BIND_LINK_BASE@@XZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMDereferenceOpenFromFailedCreationLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisQueueWorkitem@@YAXPEAU_WORK_QUEUE_ITEM@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisRemoveOpenFromGlobalList@@YAEPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NdisTraceLoggingProtocolBindGeneration@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisUpdateCheckForLoopbackFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 *     ndisFindRootDevice
 *     ndisPktMonOpenRegister
 *     ndisRegisterCommonOpenTriageData
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 *     WPP_RECORDER_SF_qZZ
 */

NDIS_STATUS __stdcall NdisOpenAdapterEx(
        NDIS_HANDLE NdisProtocolHandle,
        NDIS_HANDLE ProtocolBindingContext,
        PNDIS_OPEN_PARAMETERS OpenParameters,
        NDIS_HANDLE BindContext,
        PNDIS_HANDLE NdisBindingHandle)
{
  NDIS_STATUS v6; // edi
  struct _NDIS_OPEN_BLOCK *v8; // r14
  __int64 v9; // rsi
  __int64 MediumArray; // r8
  _NDIS_MEDIUM *v11; // r9
  int v12; // r12d
  __int64 v13; // rdx
  struct _UNICODE_STRING *v15; // rdi
  const struct _UNICODE_STRING *v16; // rbx
  char v17; // r12
  int v18; // eax
  struct _NDIS_OPEN_BLOCK *OpenBlock; // rax
  __int64 v20; // rdx
  int v21; // eax
  PNDIS_HANDLE v22; // r10
  unsigned int MediumArraySize; // edx
  __int64 v24; // rcx
  unsigned int FrameTypeArraySize; // eax
  __int64 v26; // r8
  KIRQL v27; // al
  int v28; // r13d
  unsigned int *v29; // rcx
  _QWORD *v30; // rdx
  KIRQL v31; // dl
  struct NDIS_BIND_LINK_BASE *CurrentLink; // rax
  struct _NDIS_MINIPORT_BLOCK *v33; // rdx
  __int64 v34; // rcx
  _QWORD *v35; // rbx
  KIRQL v36; // dl
  int MessageGuid; // [rsp+20h] [rbp-60h]
  char v38[8]; // [rsp+30h] [rbp-50h]
  char v39; // [rsp+50h] [rbp-30h]
  char v40; // [rsp+51h] [rbp-2Fh]
  int v41; // [rsp+58h] [rbp-28h] BYREF
  int v42; // [rsp+5Ch] [rbp-24h]
  _QWORD *Pool2; // [rsp+60h] [rbp-20h]
  __int64 v44; // [rsp+68h] [rbp-18h] BYREF
  struct _UNICODE_STRING *v45; // [rsp+70h] [rbp-10h] BYREF
  const struct _UNICODE_STRING *v46; // [rsp+78h] [rbp-8h] BYREF
  KIRQL NewIrql; // [rsp+C0h] [rbp+40h] BYREF
  NDIS_HANDLE v48; // [rsp+C8h] [rbp+48h]
  _QWORD *v49; // [rsp+D8h] [rbp+58h]

  v49 = BindContext;
  v48 = ProtocolBindingContext;
  v6 = -1073741823;
  v41 = -1073741823;
  v44 = 0LL;
  v8 = 0LL;
  Pool2 = 0LL;
  v9 = 0LL;
  v46 = 0LL;
  NewIrql = 0;
  *NdisBindingHandle = 0LL;
  v39 = 0;
  LOBYTE(v42) = 0;
  v40 = 0;
  if ( !NdisProtocolHandle )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x3Fu,
        (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids);
    }
    return v6;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)ProtocolBindingContext,
      (__int64)OpenParameters,
      0x40u,
      MessageGuid,
      (char)NdisProtocolHandle,
      (unsigned __int16 *)NdisProtocolHandle + 36,
      &OpenParameters->AdapterName->Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v12 = *((_DWORD *)NdisProtocolHandle + 16) & 0x20000000;
  if ( *((struct _KTHREAD **)NdisProtocolHandle + 52) != KeGetCurrentThread() )
  {
    v17 = 0;
    goto LABEL_97;
  }
  if ( ndisReferenceProtocol((struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 9u) )
  {
    v15 = (struct _UNICODE_STRING *)*((_QWORD *)NdisProtocolHandle + 54);
    v45 = v15;
    if ( v15 )
    {
      v16 = (const struct _UNICODE_STRING *)*((_QWORD *)NdisProtocolHandle + 55);
      v17 = 1;
      v9 = *((_QWORD *)NdisProtocolHandle + 57);
    }
    else
    {
      ndisFindRootDevice(OpenParameters->AdapterName, v12 != 0, &v45, &v46, (struct _NDIS_MINIPORT_BLOCK **)&v44, 45);
      v9 = v44;
      v17 = 1;
      v15 = v45;
      v16 = v46;
      v18 = (unsigned __int8)v42;
      if ( v44 )
      {
        v18 = 1;
      }
      v42 = v18;
    }
    *((_QWORD *)NdisProtocolHandle + 54) = 0LL;
    if ( !v9 )
    {
      v6 = -1073676282;
      *NdisBindingHandle = 0LL;
      goto LABEL_98;
    }
    OpenBlock = ndisAllocateOpenBlock(
                  (struct _NDIS_MINIPORT_BLOCK *)v9,
                  (struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle,
                  1);
    v8 = OpenBlock;
    if ( !OpenBlock )
    {
      v6 = -1073741670;
LABEL_23:
      *NdisBindingHandle = 0LL;
      goto LABEL_98;
    }
    if ( (*(_DWORD *)(v9 + 124) & 0x100) != 0
      || !*(_BYTE *)(v9 + 1995) && *(_DWORD *)(v9 + 2248) != 6 && *(_BYTE *)(v9 + 32) >= 6u )
    {
      v6 = -1073676282;
      goto LABEL_23;
    }
    if ( !*(_BYTE *)(v9 + 1994) )
    {
      *(_BYTE *)(v9 + 1994) = 1;
    }
    OpenBlock->BindDeviceName = v15;
    OpenBlock->RootDeviceName = (_UNICODE_STRING *)v16;
    OpenBlock->MiniportHandle = (_NDIS_MINIPORT_BLOCK *)v9;
    OpenBlock->ProtocolHandle = (_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle;
    OpenBlock->ProtocolBindingContext = v48;
    if ( (unsigned int)Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline() )
    {
      v21 = ndisRegisterCommonOpenTriageData((__int64)v8, v20, (TriageData *)MediumArray);
      v41 = v21;
      v6 = v21;
      if ( v21 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v38 = v21;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            6u,
            0x41u,
            (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
            v8,
            *(_QWORD *)v38);
        }
        goto LABEL_94;
      }
    }
    v22 = NdisBindingHandle;
    *NdisBindingHandle = v8;
    MediumArraySize = OpenParameters->MediumArraySize;
    if ( (*(_DWORD *)(v9 + 568) & 0x80000001) == 0x80000001 )
    {
      v24 = 0LL;
      if ( MediumArraySize )
      {
        MediumArray = (__int64)OpenParameters->MediumArray;
        while ( *(_DWORD *)(MediumArray + 4 * v24) != 3 )
        {
          v24 = (unsigned int)(v24 + 1);
          if ( (unsigned int)v24 >= MediumArraySize )
          {
            goto LABEL_45;
          }
        }
        goto LABEL_48;
      }
    }
    else
    {
      v24 = 0LL;
      if ( MediumArraySize )
      {
        MediumArray = *(unsigned int *)(v9 + 464);
        v11 = OpenParameters->MediumArray;
        while ( v11[v24] != (_DWORD)MediumArray )
        {
          v24 = (unsigned int)(v24 + 1);
          if ( (unsigned int)v24 >= MediumArraySize )
          {
            goto LABEL_45;
          }
        }
        goto LABEL_48;
      }
    }
LABEL_45:
    if ( (_DWORD)v24 == MediumArraySize )
    {
      v6 = -1073676263;
LABEL_47:
      *v22 = 0LL;
      goto LABEL_98;
    }
LABEL_48:
    *OpenParameters->SelectedMediumIndex = v24;
    FrameTypeArraySize = OpenParameters->FrameTypeArraySize;
    if ( FrameTypeArraySize > 4 )
    {
      v6 = -1073741670;
      goto LABEL_47;
    }
    v26 = 0LL;
    for ( v8->FrameTypeArraySize = FrameTypeArraySize;
          (unsigned int)v26 < OpenParameters->FrameTypeArraySize;
          v26 = (unsigned int)(v26 + 1) )
    {
      v8->FrameTypeArray[v26] = __ROR2__(OpenParameters->FrameTypeArray[v26], 8);
    }
    if ( ndisDatapathVerifierMode == 1 )
    {
      if ( !MmIsDriverVerifyingByAddress(*((PVOID *)NdisProtocolHandle + 13)) || !ndisDriverVerifierNdisFlagEnabled() )
      {
LABEL_58:
        if ( *(_BYTE *)(v9 + 32) < 6u )
        {
          goto LABEL_65;
        }
        if ( ndisNblContextVerifierMode == 1 )
        {
          if ( !MmIsDriverVerifyingByAddress(*((PVOID *)NdisProtocolHandle + 13))
            || !ndisDriverVerifierNdisFlagEnabled() )
          {
LABEL_65:
            v27 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
            v8->NextGlobalOpen = ndisGlobalOpenList;
            NewIrql = v27;
            ndisGlobalOpenList = v8;
            v39 = 1;
            KeReleaseSpinLock(&ndisGlobalOpenListLock, v27);
            NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v9, &NewIrql);
            if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)(v9 + 120)) & 0x40000) == 0 )
            {
              while ( *(_BYTE *)(v9 + 89) )
              {
                *(_QWORD *)(v9 + 520) = 0LL;
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 96));
                KeStallExecutionProcessor(1u);
                NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC((struct _NDIS_MINIPORT_BLOCK *)v9);
              }
              *(_BYTE *)(v9 + 89) = 1;
              *(_QWORD *)(v9 + 1864) = KeGetCurrentThread();
            }
            ndisMOpenAdapter(&v41, v8, (struct _NDIS_MINIPORT_BLOCK *)v9);
            v28 = v41;
            if ( !v41 )
            {
              v40 = 1;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qqq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  v41 + 6,
                  v41 + 66,
                  (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
                  v8,
                  NdisProtocolHandle,
                  v9);
              }
              if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)(v9 + 120)) & 0x20000000) == 0
                && (mem::ReadNoFence<unsigned long,void>(v29) & 0x20000) == 0 )
              {
                ndisMSwapOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v9, 2u);
              }
              if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)(v9 + 120)) & 0x20000) != 0
                && *((_QWORD *)NdisProtocolHandle + 25) )
              {
                Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
                if ( Pool2 )
                {
                  ndisMReferenceOpen((__int64)v8, 0);
                  _InterlockedAdd(&v8->PendingAfNotifications, 1u);
                  v30 = Pool2;
                  *Pool2 = v8;
                  v30[3] = ndisMFinishQueuedPendingOpen;
                  v30[4] = v30;
                  v30[1] = 0LL;
                }
                else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_q(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    0x13u,
                    0x43u,
                    (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
                    v8);
                }
              }
            }
            if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)(v9 + 120)) & 0x40000) == 0 )
            {
              *(_BYTE *)(v9 + 89) = 0;
              *(_QWORD *)(v9 + 1864) = 0LL;
            }
            v31 = NewIrql;
            *(_QWORD *)(v9 + 520) = 0LL;
            KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 96), v31);
            Ndis::BindEngine::BeginPolicyUpdates((Ndis::BindEngine *)(v9 + 5120));
            CurrentLink = Ndis::BindEngine::GetCurrentLink((Ndis::BindEngine *)(v9 + 5120));
            v8->Bind = (NDIS_BIND_PROTOCOL_LINK *)CurrentLink;
            if ( !Ndis::BindState::AddBindContext(&CurrentLink->BindState, v8) )
            {
              v28 = -1073741670;
            }
            v6 = v28;
            Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(v9 + 5120), v33);
            if ( !v28 )
            {
              if ( (*(_DWORD *)(v9 + 124) & 0x2000) != 0 )
              {
                v34 = *(_QWORD *)(v9 + 3984);
                if ( v34 )
                {
                  (*(void (__fastcall **)(_QWORD))(v34 + 32))(*(_QWORD *)(v34 + 8));
                }
              }
              ndisPktMonOpenRegister((__int64)v8);
              if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
              {
                NdisTraceLoggingProtocolBindGeneration(
                  v8,
                  (struct _NDIS_MINIPORT_BLOCK *)v9,
                  (struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle);
              }
              v35 = Pool2;
              v49[2] = v8;
              if ( !v35 )
              {
                goto LABEL_9;
              }
              (*((void (__fastcall **)(void *, _QWORD))NdisProtocolHandle + 14))(v8->ProtocolBindingContext, 0LL);
              ndisUpdateCheckForLoopbackFlag((struct _NDIS_MINIPORT_BLOCK *)v9);
              ndisQueueWorkitem((struct _WORK_QUEUE_ITEM *)(v35 + 1));
              v6 = 259;
            }
LABEL_94:
            if ( v6 == 259 )
            {
              goto LABEL_9;
            }
LABEL_97:
            *NdisBindingHandle = 0LL;
            if ( !v17 )
            {
LABEL_99:
              if ( v39 )
              {
                ndisRemoveOpenFromGlobalList(v8);
              }
              if ( v8 )
              {
                if ( v40 )
                {
                  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v9, &NewIrql);
                  ndisMDereferenceOpenFromFailedCreationLocked(v8);
                  v36 = NewIrql;
                  *(_QWORD *)(v9 + 520) = 0LL;
                  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 96), v36);
                }
                ndisFreeOpenBlock(v8);
                v8 = 0LL;
              }
              goto LABEL_9;
            }
LABEL_98:
            LOBYTE(MediumArray) = 9;
            ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 0LL, MediumArray, (__int64)v11);
            goto LABEL_99;
          }
        }
        else if ( ndisNblContextVerifierMode != 2 )
        {
          goto LABEL_65;
        }
        v8->OpenFlags |= 0x80000000;
        goto LABEL_65;
      }
    }
    else if ( ndisDatapathVerifierMode != 2 )
    {
      goto LABEL_58;
    }
    v8->OpenFlags |= 1u;
    goto LABEL_58;
  }
  v6 = -1073676286;
  *NdisBindingHandle = 0LL;
LABEL_9:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( (_BYTE)v42 )
  {
    ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v9, 0x2Du);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      6u,
      0x44u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      NdisProtocolHandle,
      v9,
      v8,
      v6);
  }
  return v6;
}
