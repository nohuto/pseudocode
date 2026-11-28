/*
 * XREFs of HidpPdoPnp @ 0x18003D980
 * Callers:
 *     HidpIrpMajorPnp @ 0x18003D958 (HidpIrpMajorPnp.c)
 * Callees:
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x180001444 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x18000A740 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     CompleteAllPendingReadsForPdo @ 0x18000ADBC (CompleteAllPendingReadsForPdo.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcc @ 0x180014D4C (WPP_RECORDER_AND_TRACE_SF_qdqqcc.c)
 *     DequeueAllPowerDelayedIrpsForPdo @ 0x180017C14 (DequeueAllPowerDelayedIrpsForPdo.c)
 *     HidpFreePowerEventIrp @ 0x18001803C (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLdd @ 0x180019930 (WPP_RECORDER_AND_TRACE_SF_qdqLdd.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x18001A02C (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpPdoRemoveDevice @ 0x18001B2BC (HidpPdoRemoveDevice.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x18001CCD4 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLL @ 0x180020584 (WPP_RECORDER_AND_TRACE_SF_qdqLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqccd @ 0x180020B08 (WPP_RECORDER_AND_TRACE_SF_qdqqccd.c)
 *     AllCollectionPDOsInitialized @ 0x180022358 (AllCollectionPDOsInitialized.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLLdddd @ 0x180023C3C (WPP_RECORDER_AND_TRACE_SF_qLLdddd.c)
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 *     HidpQueryIdForClientPdo @ 0x18003CDA8 (HidpQueryIdForClientPdo.c)
 *     HidpPdoRegisterDeviceInterface @ 0x18003F7B8 (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x180041184 (HidpPdoUnregisterDeviceInterface.c)
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // rdi
  $E18ADDA25AF0B5F6794A1D3AE4197A6C *v5; // rdx
  __int64 v6; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int MinorFunction; // r12d
  char v10; // dl
  int v11; // eax
  unsigned int started; // ebx
  char v13; // dl
  PVOID v14; // rax
  void (__fastcall *v15)(_QWORD, __int64); // rax
  PDEVICE_OBJECT v16; // rcx
  char v17; // dl
  char v18; // dl
  char v19; // dl
  PVOID v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  _IRP *v23; // rcx
  char v24; // dl
  char v25; // dl
  char v26; // bl
  int v27; // edx
  int v28; // r8d
  int v29; // eax
  __int64 v30; // r8
  unsigned __int64 ProviderId; // rbp
  int v32; // r15d
  unsigned int v33; // ecx
  char v34; // bl
  char v35; // dl
  __int64 Pool2; // rbx
  _IO_STACK_LOCATION *v37; // rcx
  __int64 v38; // r8
  _IO_SECURITY_CONTEXT *SecurityContext; // rdx
  _LARGE_INTEGER ByteOffset; // rax
  __int64 v41; // rcx
  _LARGE_INTEGER v42; // rdx
  _LARGE_INTEGER v43; // rax
  __int64 v44; // rax
  char v45; // dl
  int v47; // [rsp+20h] [rbp-98h]
  int v48; // [rsp+28h] [rbp-90h]
  int v49; // [rsp+30h] [rbp-88h]
  int v50; // [rsp+38h] [rbp-80h]
  __int64 v51; // [rsp+48h] [rbp-70h]
  __int64 v52; // [rsp+58h] [rbp-60h]
  _QWORD v53[2]; // [rsp+80h] [rbp-38h] BYREF

  v3 = a1 + 32;
  v5 = &a2->Tail.Overlay.64;
  v6 = *(_QWORD *)(a1 + 96) + 32LL;
  CurrentStackLocation = v5->CurrentStackLocation;
  MinorFunction = v5->CurrentStackLocation->MinorFunction;
  switch ( v5->CurrentStackLocation->MinorFunction )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 8u:
    case 9u:
    case 0x13u:
    case 0x14u:
    case 0x17u:
      v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqqcc(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v10,
          a3,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 704LL),
          4u,
          4u,
          0x3Du,
          (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          a2,
          27,
          MinorFunction);
      v5 = &a2->Tail.Overlay.64;
      break;
    default:
      break;
  }
  switch ( MinorFunction )
  {
    case 0:
      started = HidpPdoStartDevice(v6, v3, a3);
      if ( (started & 0x80000000) != 0 )
        goto LABEL_170;
      v14 = *(PVOID *)(v3 + 120);
      if ( !v14 || v14 == MmBadPointer )
        goto LABEL_170;
      ((void (__fastcall *)(_QWORD, _QWORD))v14)(*(_QWORD *)(v3 + 128), 0LL);
      goto LABEL_22;
    case 1:
    case 2:
    case 23:
      *(_DWORD *)v3 = *(_DWORD *)(v3 + 4);
      *(_DWORD *)(v3 + 4) = 6;
      v18 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqLdd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v18,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v6 + 672),
          v47,
          v48,
          v49,
          v50);
      switch ( *(_DWORD *)v3 )
      {
        case 1:
          if ( (_BYTE)MinorFunction == 2 )
          {
            v25 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
            if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v51) = *(_DWORD *)(v3 + 8);
              WPP_RECORDER_AND_TRACE_SF_qdq(
                (__int64)WPP_GLOBAL_Control->AttachedDevice,
                v25,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                *(_QWORD *)(v6 + 672),
                3u,
                4u,
                0x42u,
                (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
                v51,
                *(_QWORD *)(v3 + 48));
            }
            goto LABEL_94;
          }
LABEL_58:
          v19 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v52) = *(_DWORD *)v3;
            LODWORD(v51) = *(_DWORD *)(v3 + 8);
            WPP_RECORDER_AND_TRACE_SF_qdqL(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v19,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(v6 + 672),
              2u,
              4u,
              0x43u,
              (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
              v51,
              *(_QWORD *)(v3 + 48),
              v52);
          }
          goto LABEL_93;
        case 3:
          HidpPdoUnregisterDeviceInterface(v3);
          break;
        case 5:
          break;
        case 6:
          goto LABEL_93;
        default:
          if ( *(_DWORD *)v3 == 7 && (_BYTE)MinorFunction == 2 )
            goto LABEL_94;
          goto LABEL_58;
      }
      CompleteAllPendingReadsForPdo(v3);
      v20 = *(PVOID *)(v6 + 152);
      if ( v20 && v20 != MmBadPointer )
        HidpFreePowerEventIrp((__int64)v20 + 424 * *(unsigned int *)(v3 + 12));
      v53[1] = v53;
      v53[0] = v53;
      DequeueAllPowerDelayedIrpsForPdo(v3, v53);
      while ( 1 )
      {
        v21 = v53[0];
        if ( (_QWORD *)v53[0] == v53 )
          break;
        if ( *(_QWORD **)(v53[0] + 8LL) != v53
          || (v22 = *(_QWORD *)v53[0], *(_QWORD *)(*(_QWORD *)v53[0] + 8LL) != v53[0]) )
        {
          __fastfail(3u);
        }
        v53[0] = *(_QWORD *)v53[0];
        *(_QWORD *)(v22 + 8) = v53;
        v23 = (_IRP *)(v21 - 168);
        v23->IoStatus.Status = -1073741810;
        IofCompleteRequest(v23, 0);
      }
      HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v6, (__int64 **)v3);
      HidpFdoCancelPdoDevicePresenceNotifications((_QWORD *)v6, (__int64 **)v3);
      CheckAndRecoverFromStopS0IdleLeak(v6, v3);
      v24 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v52) = *(_DWORD *)(v3 + 136);
        LODWORD(v51) = *(_DWORD *)(v3 + 8);
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v24,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v6 + 672),
          4u,
          4u,
          0x41u,
          (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          v51,
          *(_QWORD *)(v3 + 48),
          v52);
      }
LABEL_93:
      if ( (_BYTE)MinorFunction != 2 )
        goto LABEL_21;
LABEL_94:
      v26 = *(_BYTE *)(v3 + 73);
      HidpPdoRemoveDevice(v6, v3);
      if ( !v26 )
      {
        if ( AllCollectionPDOsInitialized(v6) )
        {
          LOBYTE(v27) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v28) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->AttachedDevice,
              v27,
              v28,
              *(_QWORD *)(v6 + 672),
              4,
              4,
              68,
              (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
              *(_QWORD *)v6);
          }
          HidpFdoUpdatePdosInStableState(v6, 1);
        }
        else
        {
          LOBYTE(v27) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
          if ( (_BYTE)v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v28) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->AttachedDevice,
              v27,
              v28,
              *(_QWORD *)(v6 + 672),
              3,
              4,
              69,
              (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
              *(_QWORD *)v6);
          }
        }
      }
LABEL_21:
      started = 0;
LABEL_22:
      a2->IoStatus.Status = started;
      IofCompleteRequest(a2, 0);
      return started;
    case 3:
      if ( *(_DWORD *)(v3 + 4) == 6 )
      {
        v29 = *(_DWORD *)v3;
        *(_DWORD *)(v3 + 4) = *(_DWORD *)v3;
        if ( v29 == 3 )
          HidpPdoRegisterDeviceInterface(v3, v5, a3);
      }
      goto LABEL_21;
    case 4:
      if ( *(_DWORD *)v3 == 1 || *(_DWORD *)v3 == 7 )
      {
        v16 = WPP_GLOBAL_Control;
        v17 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 8u)
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qdqLL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v17,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(v6 + 672),
            v47,
            v48,
            v49,
            v50);
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          (__int64)v16,
          (*(_DWORD *)v3 << 16) | (unsigned __int16)*(_DWORD *)(v3 + 4),
          *(unsigned __int16 *)(v6 + 110) | (*(unsigned __int16 *)(v6 + 108) << 16),
          (__int64)"Unexpected PDO prevState at PDO IRP_MN_STOP_DEVICE");
      }
      else
      {
        HidpPdoUnregisterDeviceInterface(v3);
        HidpFreePowerEventIrp(*(_QWORD *)(v6 + 152) + 424LL * *(unsigned int *)(v3 + 12));
        v15 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 120);
        *(_DWORD *)(v3 + 4) = 5;
        if ( v15 && v15 != MmBadPointer )
          v15(*(_QWORD *)(v3 + 128), 1LL);
      }
      goto LABEL_21;
    case 5:
      *(_DWORD *)v3 = *(_DWORD *)(v3 + 4);
      *(_DWORD *)(v3 + 4) = 4;
      goto LABEL_21;
    case 6:
      if ( *(_DWORD *)(v3 + 4) == 4 )
        *(_DWORD *)(v3 + 4) = *(_DWORD *)v3;
      goto LABEL_21;
    case 7:
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
        goto LABEL_169;
      Pool2 = ExAllocatePool2(256LL, 16LL, 1130654024LL);
      if ( Pool2 )
      {
        ObfReferenceObject(*(PVOID *)(v3 + 48));
        *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(v3 + 48);
        *(_DWORD *)Pool2 = 1;
        a2->IoStatus.Information = Pool2;
        goto LABEL_21;
      }
      started = -1073741670;
      goto LABEL_170;
    case 8:
      v37 = v5->CurrentStackLocation;
      v38 = *(_QWORD *)(a1 + 96);
      SecurityContext = v5->CurrentStackLocation->Parameters.Create.SecurityContext;
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_NOTIFY.Data1
        && SecurityContext->AccessState == *(_ACCESS_STATE **)GUID_HID_INTERFACE_NOTIFY.Data4 )
      {
        ByteOffset = v37->Parameters.Read.ByteOffset;
        if ( *(_WORD *)ByteOffset.QuadPart == 48 )
        {
          if ( *(_WORD *)(ByteOffset.QuadPart + 2) )
          {
            v41 = *(_QWORD *)(ByteOffset.QuadPart + 32);
            if ( v41 )
            {
              *(_QWORD *)(a1 + 152) = v41;
              *(_QWORD *)(a1 + 160) = *(_QWORD *)(ByteOffset.QuadPart + 40);
              started = 0;
              goto LABEL_170;
            }
          }
        }
        goto LABEL_169;
      }
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_HIDPARSE.Data1
        && SecurityContext->AccessState == *(_ACCESS_STATE **)GUID_HID_INTERFACE_HIDPARSE.Data4 )
      {
        v42 = v37->Parameters.Read.ByteOffset;
        if ( *(_WORD *)v42.QuadPart == 40 && *(_WORD *)(v42.QuadPart + 2) )
        {
          started = 0;
          *(_QWORD *)(v42.QuadPart + 32) = HidP_GetCaps;
          goto LABEL_170;
        }
        goto LABEL_169;
      }
      if ( *(_BYTE *)(*(_QWORD *)(v38 + 40) + 296LL)
        || !*(_BYTE *)(v38 + 2010)
        || SecurityContext->SecurityQos != *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_REENUMERATE_SELF_INTERFACE_STANDARD.Data1
        || SecurityContext->AccessState != *(_ACCESS_STATE **)GUID_REENUMERATE_SELF_INTERFACE_STANDARD.Data4 )
      {
LABEL_169:
        started = a2->IoStatus.Status;
        goto LABEL_170;
      }
      if ( v37->Parameters.QueryInterface.Size == 40 )
      {
        if ( v37->Parameters.QueryInterface.Version == 1 )
        {
          v43 = v37->Parameters.Read.ByteOffset;
          if ( v43.QuadPart )
          {
            *(_QWORD *)(v43.QuadPart + 8) = a1;
            *(_QWORD *)(v43.QuadPart + 16) = HidpPdoReenumerateSelfInterfaceDereference;
            started = 0;
            *(_DWORD *)v43.QuadPart = 65576;
            *(_QWORD *)(v43.QuadPart + 24) = HidpPdoReenumerateSelfInterfaceDereference;
            *(_QWORD *)(v43.QuadPart + 32) = HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf;
          }
          else
          {
            started = -1073741811;
          }
        }
        else
        {
          started = -1073741811;
        }
      }
      else
      {
        started = -1073741811;
      }
LABEL_170:
      a2->IoStatus.Status = started;
      IofCompleteRequest(a2, 0);
      if ( (int)(started + 0x80000000) >= 0 && started != -1073741637 )
      {
        switch ( MinorFunction )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 8:
          case 9:
          case 19:
          case 20:
          case 23:
            v45 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
            if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_AND_TRACE_SF_qdqqccd(
                (__int64)WPP_GLOBAL_Control->AttachedDevice,
                v45,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                *(_QWORD *)(v6 + 672),
                v47,
                4u,
                0x46u,
                (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids);
            break;
          default:
            return started;
        }
      }
      return started;
    case 9:
      v30 = *(_QWORD *)(v3 + 64);
      ProviderId = v5->CurrentStackLocation->Parameters.WMI.ProviderId;
      if ( ProviderId )
      {
        v32 = 0;
        *(_OWORD *)ProviderId = *(_OWORD *)(v30 + 328);
        *(_OWORD *)(ProviderId + 16) = *(_OWORD *)(v30 + 344);
        *(_OWORD *)(ProviderId + 32) = *(_OWORD *)(v30 + 360);
        *(_OWORD *)(ProviderId + 48) = *(_OWORD *)(v30 + 376);
        v33 = *(_DWORD *)(ProviderId + 4) & 0xFFFFFF03 | 0x80;
        *(_DWORD *)(ProviderId + 4) = v33;
        *(_DWORD *)(ProviderId + 8) = *(_DWORD *)(v3 + 8);
        if ( !*(_BYTE *)(v3 + 256) )
          v32 = 256;
        *(_DWORD *)(ProviderId + 4) = v33 & 0xFFFFFEFF | v32 | 0x200;
        v34 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
        v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && LOWORD(WPP_GLOBAL_Control->DeviceType);
        if ( v34 || v35 )
          WPP_RECORDER_AND_TRACE_SF_qLLdddd(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v34,
            v35,
            *(_QWORD *)(v30 + 704),
            v47,
            v48,
            v49,
            v50);
        started = 0;
        a2->IoStatus.Information = ProviderId;
      }
      else
      {
        started = -1073741438;
        a2->IoStatus.Information = 0LL;
      }
      goto LABEL_170;
    case 19:
      started = HidpQueryIdForClientPdo(a1, (__int64)a2);
      goto LABEL_170;
    case 20:
      if ( *(_DWORD *)(v3 + 4) == 4 )
      {
        a2->IoStatus.Information |= 4uLL;
      }
      else if ( *(_DWORD *)(v3 + 4) == 6 )
      {
        a2->IoStatus.Information |= 1uLL;
      }
      else if ( (unsigned int)(*(_DWORD *)(v3 + 4) - 7) <= 1 )
      {
        a2->IoStatus.Information |= 8uLL;
      }
      goto LABEL_21;
    case 21:
      v44 = ExAllocatePool2(64LL, 24LL, 1130654024LL);
      if ( v44 )
      {
        *(_DWORD *)(v44 + 16) = 15;
        started = 0;
        *(GUID *)v44 = GUID_BUS_TYPE_HID;
        *(_DWORD *)(v44 + 20) = *(_DWORD *)(v6 + 512);
        a2->IoStatus.Information = v44;
      }
      else
      {
        started = -1073741670;
        a2->IoStatus.Information = 0LL;
      }
      goto LABEL_170;
    case 25:
      v11 = PoDirectedDripsSetDeviceFlags(*(_QWORD *)(v3 + 48), 10LL, a3);
      started = v11;
      if ( v11 >= 0 )
        goto LABEL_22;
      v13 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 8u)
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v52) = v11;
        LODWORD(v51) = *(_DWORD *)(v3 + 8);
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v13,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v6 + 672),
          2u,
          9u,
          0x3Eu,
          (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          v51,
          *(_QWORD *)(v3 + 48),
          v52);
      }
      goto LABEL_21;
    default:
      goto LABEL_169;
  }
}
