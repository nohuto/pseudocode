/*
 * XREFs of ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callers:
 *     ?ndisMApplyInterfaceChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMpHookDefaultIndicateStatus@@YAXPEAXPEAUNDIS_MINIPORT_HOOK_ADAPTER_HANDLE__@@PEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMpHookRawIndicateStatus@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFilterIndicatePMCapabilities@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFilterIndicatePMOffloadReject@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFilterIndicateWoLPatternReject@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateOffloadChange@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAXK@Z
 *     ?ndisFIndicateStatusToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateTimestampChange@@YAEPEAU_NDIS_FILTER_BLOCK@@HPEAXK@Z
 *     ?ndisGetHigherFilterWithPnpRef@@YAPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@W4_NDIS_FPNP_REFTAG@@@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisIsRssEnabledForMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMAcquireStInLockWithSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMIndicateHDSplitChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAXK@Z
 *     ?ndisMIndicateHwTimestampCapabilitiesChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKEPEAE@Z
 *     ?ndisMIndicateNicSwitchCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKE@Z
 *     ?ndisMIndicateOffloadChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KPEAXK@Z
 *     ?ndisMIndicatePDConfigChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEBXKE@Z
 *     ?ndisMIndicatePMCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMIndicatePMHardwareCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMIndicatePMOffloadReject@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 *     ?ndisMIndicateReceiveFilterCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKE@Z
 *     ?ndisMIndicateTcpConnectionOffloadChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KPEAXK@Z
 *     ?ndisMIndicateWoLPatternReject@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReleaseStInLockAndSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisMUpdateHiddenFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ndisMValidatePMWakeReason@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisRestoreFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 *     ?ndisSwapFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 *     ?ndisUpdateRcvFilterQueueParameters@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_QUEUE_PARAMETERS@@@Z
 *     ?ndisValidateMacAddressChange@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_STATUS_INDICATION@@@Z
 *     __security_check_cookie
 *     Feature_NDPSfiSpring2026__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     NdisMSleep
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisMRawIndicateStatusEx(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *a1, struct _NDIS_STATUS_INDICATION *a2)
{
  __int64 *StatusBuffer; // r15
  struct _NDIS_STATUS_INDICATION *v3; // rsi
  unsigned int StatusBufferSize; // r12d
  int StatusCode; // ebx
  char updated; // r13
  GUID *v8; // r10
  bool v9; // zf
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // r9
  UCHAR v12; // dl
  unsigned __int8 v13; // al
  KIRQL v14; // dl
  unsigned __int8 v15; // al
  KIRQL v16; // dl
  unsigned __int8 v17; // al
  KIRQL v18; // dl
  KIRQL v19; // dl
  __int64 v20; // rax
  unsigned int v21; // edx
  KIRQL v22; // dl
  unsigned __int8 v23; // bl
  unsigned __int8 v24; // al
  KIRQL v25; // dl
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *SourceHandle; // rcx
  void *v27; // r8
  UCHAR v28; // dl
  KIRQL v29; // dl
  int v30; // ebx
  _OWORD *v31; // rax
  unsigned __int8 v32; // dl
  struct _NDIS_FILTER_BLOCK *HigherFilterWithPnpRef; // rdi
  KIRQL v34; // al
  KIRQL v35; // r12
  KSPIN_LOCK *p_Lock; // rcx
  void *v37; // rdx
  unsigned int v38; // r9d
  _NET_IF_MEDIA_CONNECT_STATE v39; // eax
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // ecx
  char v41; // bl
  char v42; // r15
  unsigned __int8 v43; // al
  unsigned int v44; // eax
  bool v45; // bl
  int v46; // ecx
  int v47; // eax
  KIRQL MessageGuid; // [rsp+20h] [rbp-49h]
  unsigned __int8 *v49; // [rsp+28h] [rbp-41h]
  unsigned __int8 v50[4]; // [rsp+40h] [rbp-29h] BYREF
  int v51; // [rsp+44h] [rbp-25h]
  BOOL v52; // [rsp+48h] [rbp-21h]
  unsigned int v53; // [rsp+4Ch] [rbp-1Dh]
  void *Src; // [rsp+50h] [rbp-19h]
  struct _NDIS_STATUS_INDICATION *v55; // [rsp+58h] [rbp-11h]
  __int64 v56; // [rsp+60h] [rbp-9h] BYREF
  int v57; // [rsp+68h] [rbp-1h]
  int v58; // [rsp+6Ch] [rbp+3h]
  __int64 v59; // [rsp+70h] [rbp+7h]
  __int64 v60; // [rsp+78h] [rbp+Fh]
  int v61; // [rsp+80h] [rbp+17h]
  int v62; // [rsp+84h] [rbp+1Bh]

  StatusBuffer = (__int64 *)a2->StatusBuffer;
  v3 = a2;
  StatusBufferSize = a2->StatusBufferSize;
  StatusCode = a2->StatusCode;
  updated = 1;
  Src = StatusBuffer;
  v55 = a2;
  v50[0] = 0;
  v53 = StatusBufferSize;
  LOBYTE(v52) = 0;
  LOBYTE(v51) = 0;
  v8 = (GUID *)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v49) = HIDWORD(a1);
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x18u,
      0xB8u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids);
    v8 = (GUID *)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids;
  }
  v9 = v3->Header.Type == 0x98;
  v57 = *((_DWORD *)a1 + 87);
  v59 = *((_QWORD *)a1 + 345);
  v60 = *((_QWORD *)a1 + 346);
  v61 = *((_DWORD *)a1 + 203);
  v62 = *((_DWORD *)a1 + 204);
  v56 = 2621824LL;
  v58 = 0;
  if ( !v9 || v3->Header.Size < 0x70u )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v10 = 185;
    goto LABEL_194;
  }
  if ( ((StatusCode - 1073872978) & 0xFFFFFFFD) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v49) = StatusCode;
      WPP_RECORDER_SF_dq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x1Au,
        0xBAu,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
        v49,
        a1);
    }
    return;
  }
  if ( StatusCode == 1073807384 )
  {
    if ( StatusBufferSize < 4 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v10 = 187;
LABEL_194:
      v28 = 4;
LABEL_195:
      WPP_RECORDER_SF_q(WPP_GLOBAL_Control->AutoLogContext, v28, 0x18u, v10, v8, a1);
      return;
    }
    goto LABEL_122;
  }
  if ( (unsigned int)(StatusCode - 1073872902) <= 1 )
  {
    updated = ndisMIndicateOffloadChange((struct _NDIS_MINIPORT_BLOCK *)a1, StatusCode, StatusBuffer, StatusBufferSize);
    if ( !updated )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 188;
LABEL_14:
      v12 = 4;
      goto LABEL_15;
    }
    v8 = (GUID *)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids;
  }
  if ( StatusCode == 1073872908 )
  {
    updated = ndisMIndicateHDSplitChange((struct _NDIS_MINIPORT_BLOCK *)a1, StatusBuffer, StatusBufferSize);
    if ( updated )
    {
      goto LABEL_122;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v11 = 189;
    goto LABEL_14;
  }
  if ( ((StatusCode - 1073872912) & 0xFFFFFFEF) == 0 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)a1, v50);
    v13 = ndisMIndicateReceiveFilterCapsChange(
            (struct _NDIS_MINIPORT_BLOCK *)a1,
            StatusCode,
            (unsigned __int16 *)StatusBuffer,
            StatusBufferSize,
            0);
    v14 = v50[0];
    updated = v13;
    *((_QWORD *)a1 + 65) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v14);
    if ( !updated )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 190;
      goto LABEL_14;
    }
    v8 = (GUID *)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids;
  }
  if ( (unsigned int)(StatusCode - 1074073600) <= 1 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)a1, v50);
    v15 = ndisMIndicateHwTimestampCapabilitiesChange(
            (struct _NDIS_MINIPORT_BLOCK *)a1,
            StatusCode,
            (unsigned __int16 *)StatusBuffer,
            StatusBufferSize,
            0,
            0LL);
    v16 = v50[0];
    updated = v15;
    *((_QWORD *)a1 + 65) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v16);
    if ( !updated )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 191;
      goto LABEL_14;
    }
    v8 = (GUID *)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids;
  }
  if ( ((StatusCode - 1073872960) & 0xFFFFFFEF) == 0 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)a1, v50);
    v17 = ndisMIndicateNicSwitchCapsChange(
            (struct _NDIS_MINIPORT_BLOCK *)a1,
            StatusCode,
            (unsigned __int16 *)StatusBuffer,
            StatusBufferSize,
            0);
    v18 = v50[0];
    updated = v17;
    *((_QWORD *)a1 + 65) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v18);
    if ( !updated )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 192;
      goto LABEL_14;
    }
    v8 = (GUID *)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids;
  }
  switch ( StatusCode )
  {
    case 1073873408:
      updated = ndisMIndicatePDConfigChange(
                  (struct _NDIS_MINIPORT_BLOCK *)a1,
                  1LL,
                  (const struct _NDIS_PD_CONFIG *)StatusBuffer,
                  StatusBufferSize,
                  MessageGuid);
      if ( updated )
      {
        goto LABEL_122;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 193;
      goto LABEL_14;
    case 1076105216:
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)a1, v50);
      if ( ndisIsRssEnabledForMiniport((struct _NDIS_MINIPORT_BLOCK *)a1) )
      {
        v20 = *((_QWORD *)a1 + 69);
        v21 = *(unsigned __int16 *)(v20 + 12);
        if ( StatusBufferSize < v21 )
        {
          v21 = StatusBufferSize;
        }
        memmove((void *)(v20 + *(unsigned int *)(v20 + 16)), StatusBuffer, v21);
        v22 = v50[0];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v22);
        updated = 0;
        goto LABEL_122;
      }
      v19 = v50[0];
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v19);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 194;
      v12 = 3;
LABEL_15:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        v12,
        0x18u,
        v11,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids);
      return;
    case 1073872995:
      v23 = *(_BYTE *)StatusBuffer != 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v49) = v23;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x18u,
          0xC3u,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          v49);
      }
      ndisMUpdateHiddenFlag((struct _NDIS_MINIPORT_BLOCK *)a1, v23);
      ndisIfUpdateInterfaceHiddenFlag(*((struct _NDIS_IF_BLOCK **)a1 + 505), v23);
      return;
  }
  if ( (unsigned int)(StatusCode - 1073873056) <= 1 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)a1, v50);
    v24 = ndisMIndicateQosParametersChange(
            (struct _NDIS_MINIPORT_BLOCK *)a1,
            StatusCode,
            (struct _NDIS_QOS_PARAMETERS *)StatusBuffer,
            StatusBufferSize);
    v25 = v50[0];
    updated = v24;
    *((_QWORD *)a1 + 65) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v25);
    if ( !updated )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 196;
      v12 = 3;
      goto LABEL_15;
    }
    v8 = (GUID *)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids;
  }
  if ( StatusCode != 1073872944 )
  {
    if ( ((StatusCode - 1073872899) & 0xFFFFFFF7) == 0 )
    {
      updated = ndisMIndicateTcpConnectionOffloadChange(
                  (struct _NDIS_MINIPORT_BLOCK *)a1,
                  StatusCode,
                  StatusBuffer,
                  StatusBufferSize);
      if ( !updated )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v11 = 198;
        v12 = 3;
        goto LABEL_15;
      }
      v8 = (GUID *)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids;
    }
    switch ( StatusCode )
    {
      case 1073938515:
        if ( (unsigned int)Feature_NDPSfiSpring2026__private_IsEnabledDeviceUsageNoInline() && StatusBufferSize < 0x34 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0x18u,
              0xC7u,
              (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids);
          }
        }
        else
        {
          ndisMIndicatePMCapabilities((struct _NDIS_MINIPORT_BLOCK *)a1, v3);
        }
        goto LABEL_122;
      case 1073938516:
        ndisMIndicatePMHardwareCapabilities((struct _NDIS_MINIPORT_BLOCK *)a1, v3);
        goto LABEL_122;
      case 1073938513:
        ndisMIndicateWoLPatternReject((struct _NDIS_MINIPORT_BLOCK *)a1, v3);
        goto LABEL_122;
      case 1073938514:
        ndisMIndicatePMOffloadReject((struct _NDIS_MINIPORT_BLOCK *)a1, v3);
        goto LABEL_122;
      case 1073938517:
        updated = ndisMValidatePMWakeReason((struct _NDIS_MINIPORT_BLOCK *)a1, v3, (__int64)&WPP_RECORDER_INITIALIZED);
        if ( updated )
        {
          goto LABEL_122;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0x18u,
            0xC8u,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            a1);
        }
        return;
    }
    if ( (unsigned int)(StatusCode - 1073873072) > 1
      || (SourceHandle = (struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)v3->SourceHandle,
          SourceHandle == (struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)0x140000000LL) )
    {
      if ( StatusCode == 1073807372 )
      {
        HIDWORD(v56) = 2;
      }
      else
      {
        if ( StatusCode != 1073807371 )
        {
          goto LABEL_122;
        }
        HIDWORD(v56) = 1;
      }
      v3->StatusCode = 1073807383;
      StatusBuffer = &v56;
      v3->StatusBuffer = &v56;
      Src = &v56;
      StatusCode = 1073807383;
      v3->StatusBufferSize = 40;
      StatusBufferSize = 40;
      v53 = 40;
LABEL_122:
      v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v50[0] = v32;
      if ( StatusCode == 1073807383 )
      {
        *((_BYTE *)a1 + 88) |= 0x18u;
        if ( *((_DWORD *)StatusBuffer + 1) == 1 && *((_DWORD *)a1 + 86) != 1 )
        {
          *((_QWORD *)a1 + 199) = SharedUserData.TickCountQuad;
        }
        a1[86] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)((int)StatusBuffer + 4);
        a1[87] = (struct NDIS_MINIPORT_ADAPTER_HANDLE__)StatusBuffer[1];
        *((_QWORD *)a1 + 345) = StatusBuffer[2];
        *((_QWORD *)a1 + 346) = StatusBuffer[3];
        a1[203] = (struct NDIS_MINIPORT_ADAPTER_HANDLE__)StatusBuffer[4];
        a1[204] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)((int)StatusBuffer + 36);
      }
      else if ( StatusCode == 1073938437 )
      {
        *((_QWORD *)a1 + 199) = SharedUserData.TickCountQuad;
      }
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v32);
      HigherFilterWithPnpRef = ndisGetHigherFilterWithPnpRef((struct _NDIS_MINIPORT_BLOCK *)a1, 0LL, 9u);
      if ( HigherFilterWithPnpRef )
      {
        while ( 1 )
        {
          v34 = KeAcquireSpinLockRaiseToDpc(&HigherFilterWithPnpRef->Lock);
          v35 = v34;
          HigherFilterWithPnpRef->LockThread = KeGetCurrentThread();
          p_Lock = &HigherFilterWithPnpRef->Lock;
          if ( (HigherFilterWithPnpRef->Flags & 0x2000) == 0 )
          {
            break;
          }
          HigherFilterWithPnpRef->LockThread = 0LL;
          KeReleaseSpinLock(p_Lock, v34);
          if ( KeGetCurrentIrql() == 2 )
          {
            KeStallExecutionProcessor(1u);
          }
          else
          {
            NdisMSleep(0x32u);
          }
        }
        HigherFilterWithPnpRef->Flags |= 0x2000u;
        HigherFilterWithPnpRef->LockThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(p_Lock);
        v3 = v55;
        if ( StatusCode == 1073807383 )
        {
          v37 = Src;
          if ( v55->SourceHandle == &ndisIntReqGeneric )
          {
            *(_DWORD *)((struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)Src + 1) = a1[86];
          }
          v38 = v53;
          if ( v53 == -2 )
          {
            v38 = 40;
            v3->StatusBufferSize = 40;
          }
          if ( v37 && v38 >= 0x28 )
          {
            v39 = *((_DWORD *)v37 + 1);
            MediaConnectState = HigherFilterWithPnpRef->MediaConnectState;
            v41 = v51;
            if ( MediaConnectState != v39 )
            {
              if ( MediaConnectState == MediaConnectStateConnected )
              {
                v42 = 1;
LABEL_147:
                HigherFilterWithPnpRef->MediaConnectState = v39;
                HigherFilterWithPnpRef->MediaDuplexState = *((_DWORD *)v37 + 2);
                HigherFilterWithPnpRef->RcvLinkSpeed = *((_QWORD *)v37 + 3);
                HigherFilterWithPnpRef->XmitLinkSpeed = *((_QWORD *)v37 + 2);
                HigherFilterWithPnpRef->PauseFunctions = *((_DWORD *)v37 + 8);
                HigherFilterWithPnpRef->AutoNegotiationFlags = *((_DWORD *)v37 + 9);
LABEL_160:
                if ( updated )
                {
                  ndisFIndicateStatusToFilter(HigherFilterWithPnpRef, v3);
                  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC((struct _NDIS_MINIPORT_BLOCK *)a1);
                  if ( v42 )
                  {
                    ndisSwapFilterHandlersForMediaDisconnect(
                      (struct _NDIS_MINIPORT_BLOCK *)a1,
                      0LL,
                      HigherFilterWithPnpRef);
                  }
                  if ( v41 )
                  {
                    ndisRestoreFilterHandlersForMediaDisconnect(
                      (struct _NDIS_MINIPORT_BLOCK *)a1,
                      0LL,
                      HigherFilterWithPnpRef);
                  }
                  *((_QWORD *)a1 + 65) = 0LL;
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1 + 12);
                }
                NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilterWithPnpRef);
                v44 = HigherFilterWithPnpRef->Flags & 0xFFFFDFFF;
                HigherFilterWithPnpRef->LockThread = 0LL;
                HigherFilterWithPnpRef->Flags = v44;
                KeReleaseSpinLock(&HigherFilterWithPnpRef->Lock, v35);
                ndisDereferenceRef(&HigherFilterWithPnpRef->PnPRef.SpinLock, 9u);
LABEL_188:
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_qD(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    0x18u,
                    0xCBu,
                    (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                    a1,
                    v3->StatusCode);
                }
                return;
              }
              if ( v39 == MediaConnectStateConnected )
              {
                v41 = 1;
              }
            }
            v42 = v52;
            goto LABEL_147;
          }
        }
        else
        {
          if ( StatusCode != 1073938515 )
          {
            switch ( StatusCode )
            {
              case 1073938513:
                v43 = ndisFilterIndicateWoLPatternReject(HigherFilterWithPnpRef, v55);
                break;
              case 1073938514:
                v43 = ndisFilterIndicatePMOffloadReject(HigherFilterWithPnpRef, v55);
                break;
              case 1073872902:
                v43 = ndisFIndicateOffloadChange(HigherFilterWithPnpRef, (unsigned __int16 *)Src, v53);
                break;
              default:
                if ( (unsigned int)(StatusCode - 1074073600) > 1 )
                {
                  goto LABEL_159;
                }
                v43 = ndisFIndicateTimestampChange(HigherFilterWithPnpRef, StatusCode, (unsigned __int16 *)Src, v53);
                break;
            }
            updated = v43;
            goto LABEL_159;
          }
          ndisFilterIndicatePMCapabilities(HigherFilterWithPnpRef, v55);
        }
LABEL_159:
        v42 = v52;
        v41 = v51;
        goto LABEL_160;
      }
      ndisMAcquireStInLockWithSpinLock((struct _NDIS_MINIPORT_BLOCK *)a1, v50);
      if ( StatusCode != 1073807383 )
      {
        goto LABEL_182;
      }
      if ( v3->SourceHandle == &ndisIntReqGeneric )
      {
        *(_DWORD *)((struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)StatusBuffer + 1) = a1[86];
      }
      if ( StatusBuffer && StatusBufferSize >= 0x28 )
      {
        if ( *((_DWORD *)StatusBuffer + 1) == 1
          || (v52 = ((_DWORD)a1[30] & 0x20000000) != 0,
              _InterlockedAnd((volatile signed __int32 *)a1 + 30, 0xDFFFFFFF),
              *((_DWORD *)StatusBuffer + 1) == 1) )
        {
          v45 = ((_DWORD)a1[30] & 0x20000000) == 0;
          _InterlockedOr((volatile signed __int32 *)a1 + 30, 0x20000000u);
        }
        else
        {
          v45 = v51;
        }
        v46 = *((_DWORD *)StatusBuffer + 1);
        v47 = *((_DWORD *)a1 + 120);
        if ( v47 != v46 )
        {
          if ( v47 == 1 )
          {
            v3->Flags |= 2u;
            ndisIndicateStatusInternal((struct _NDIS_MINIPORT_BLOCK *)a1, v3);
            goto LABEL_184;
          }
          if ( v46 == 1 )
          {
            v45 = 1;
          }
        }
      }
      else
      {
LABEL_182:
        v45 = v51;
      }
      v3->Flags |= 2u;
      ndisIndicateStatusInternal((struct _NDIS_MINIPORT_BLOCK *)a1, v3);
      if ( !v52 )
      {
LABEL_185:
        if ( v45 )
        {
          ndisRestoreFilterHandlersForMediaDisconnect((struct _NDIS_MINIPORT_BLOCK *)a1, 0LL, 0LL);
        }
        ndisMReleaseStInLockAndSpinLock((struct _NDIS_MINIPORT_BLOCK *)a1, v50[0]);
        goto LABEL_188;
      }
LABEL_184:
      ndisSwapFilterHandlersForMediaDisconnect((struct _NDIS_MINIPORT_BLOCK *)a1, 0LL, 0LL);
      goto LABEL_185;
    }
    if ( StatusCode == 1073873072 )
    {
      if ( !ndisValidateMacAddressChange((struct _NDIS_MINIPORT_BLOCK *)a1, v3) )
      {
        if ( WPP_RECORDER_INITIALIZED == v27 )
        {
          return;
        }
        v10 = 201;
        v28 = 3;
        goto LABEL_195;
      }
    }
    else if ( StatusCode == 1073873073
           && (*((_BYTE *)a1 + 32) <= 6u && (*((_BYTE *)a1 + 32) != 6 || *((_BYTE *)a1 + 33) < 0x32u)
            || v3->Header.Type != 0x98
            || !v3->Header.Revision
            || v3->Header.Size < 0x70u
            || v3->DestinationHandle
            || SourceHandle != a1
            || v3->PortNumber
            || v3->StatusBufferSize != 4) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v10 = 202;
      v28 = 3;
      goto LABEL_195;
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)a1, v50);
    if ( !*((_BYTE *)a1 + 5328) )
    {
      if ( !(unsigned __int8)ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a1, 0x3Au) )
      {
LABEL_111:
        v29 = v50[0];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v29);
        return;
      }
      if ( !ndisMReferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)a1, 0x1Du) )
      {
        ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a1, 0x3Au);
        goto LABEL_111;
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 1324), (WORK_QUEUE_TYPE)40);
      *((_BYTE *)a1 + 5328) = 1;
    }
    v30 = StatusCode - 1073873072;
    if ( v30 )
    {
      if ( v30 == 1 )
      {
        a1[1342] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)v3->StatusBuffer;
        *((_BYTE *)a1 + 5330) = 1;
      }
    }
    else
    {
      v31 = v3->StatusBuffer;
      *(_OWORD *)(a1 + 1333) = *v31;
      *(_OWORD *)(a1 + 1337) = v31[1];
      *((_WORD *)a1 + 2682) = *((_WORD *)v31 + 16);
      *((_BYTE *)a1 + 5329) = 1;
    }
    goto LABEL_111;
  }
  updated = 0;
  if ( StatusBufferSize >= 0x444
    && *(_BYTE *)StatusBuffer == 0x80
    && *((_WORD *)StatusBuffer + 1) >= 0x444u
    && *((_BYTE *)StatusBuffer + 1) >= 2u
    && (*((_DWORD *)StatusBuffer + 1) & 0xFFFF0000) == 0x100000 )
  {
    updated = ndisUpdateRcvFilterQueueParameters(
                (struct _NDIS_MINIPORT_BLOCK *)a1,
                (struct _NDIS_RECEIVE_QUEUE_PARAMETERS *)StatusBuffer);
  }
  if ( updated )
  {
    goto LABEL_122;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0x18u,
      0xC5u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids);
  }
}
