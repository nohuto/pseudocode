/*
 * XREFs of RaidAdapterStartDevice
 * Callers:
 *     RaidAdapterStartDeviceIrp
 *     RaidPnPAsyncStartCompleteWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqzzqxtqqttt_EtwWriteTransfer
 *     McTemplateK0pqtqqt_EtwWriteTransfer
 *     PortMiniportRegistryInitialize
 *     RaCallMiniportAdapterControl
 *     RaGetBusData
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterConfigureResources
 *     RaidAdapterGetNvmeIceCapabilities
 *     RaidAdapterGetSystemPowerHint
 *     RaidAdapterGetSystemPowerResumeLatency
 *     RaidAdapterInitializeWmi
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterRegisterDeviceInterface
 *     RaidAdapterRegisterMFNDInterface
 *     RaidAdapterRegisterNonPoFxMiniportInterface
 *     RaidAdapterRegisterRpmbInterface
 *     RaidAdapterStartMiniport
 *     RaidGetD3ColdInterface
 *     RaidGetResetInterface
 *     RaidIsAdapterControlSupported
 *     RaidQueryPciMsixTableConfigurationInterface
 *     RaidResumeAndRestartAdapterQueues
 *     RaInitializeConfiguration
 *     StorAdapterInitializeDlrmIfSupported
 *     StorIsMFNDSupported
 *     WPP_SF_qD
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterStartDevice(char *Context, __int64 a2)
{
  __int64 v4; // r14
  __int32 v5; // eax
  __int64 v7; // rax
  unsigned int *v8; // rbx
  unsigned int *v9; // r15
  int started; // esi
  _DWORD *v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r9
  char v14; // al
  char v15; // cl
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  bool v19; // al
  __int64 *v20; // rbx
  __int64 v21; // rcx
  int (__fastcall *v22)(_QWORD, __int64, int *); // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  _QWORD *v26; // r9
  int *v27; // rax
  int v28; // ecx
  __int64 v29; // rcx
  void **v30; // rbx
  __int64 v31; // rdx
  NTSTATUS v32; // r8d
  int v33; // eax
  __int64 v34; // rdx
  void *v35; // rcx
  KIRQL v36; // bl
  __int64 v37; // rax
  ULONG Size[2]; // [rsp+20h] [rbp-E0h]
  ULONG Sizea[2]; // [rsp+20h] [rbp-E0h]
  PVOID Data; // [rsp+28h] [rbp-D8h]
  PULONG RequiredSize; // [rsp+30h] [rbp-D0h]
  PDEVPROPTYPE Type; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+40h] [rbp-C0h]
  int v44; // [rsp+58h] [rbp-A8h]
  char v45; // [rsp+80h] [rbp-80h] BYREF
  char v46; // [rsp+81h] [rbp-7Fh] BYREF
  bool v47; // [rsp+82h] [rbp-7Eh] BYREF
  char v48; // [rsp+83h] [rbp-7Dh] BYREF
  int v49; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v50; // [rsp+88h] [rbp-78h] BYREF
  ULONG BusData; // [rsp+8Ch] [rbp-74h] BYREF
  ULONG v52; // [rsp+90h] [rbp-70h] BYREF
  int v53; // [rsp+94h] [rbp-6Ch] BYREF
  int v54; // [rsp+98h] [rbp-68h] BYREF
  int v55; // [rsp+9Ch] [rbp-64h] BYREF
  int v56; // [rsp+A0h] [rbp-60h] BYREF
  int v57; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v58; // [rsp+A8h] [rbp-58h] BYREF
  int SystemPowerHint; // [rsp+B0h] [rbp-50h]
  int SystemPowerResumeLatency; // [rsp+B4h] [rbp-4Ch]
  _EVENT_DATA_DESCRIPTOR v61; // [rsp+C0h] [rbp-40h] BYREF
  char *v62; // [rsp+E0h] [rbp-20h]
  __int64 v63; // [rsp+E8h] [rbp-18h]
  int *v64; // [rsp+F0h] [rbp-10h]
  __int64 v65; // [rsp+F8h] [rbp-8h]
  int *v66; // [rsp+100h] [rbp+0h]
  __int64 v67; // [rsp+108h] [rbp+8h]
  __int64 *v68; // [rsp+110h] [rbp+10h]
  __int64 v69; // [rsp+118h] [rbp+18h]
  int *v70; // [rsp+120h] [rbp+20h]
  __int64 v71; // [rsp+128h] [rbp+28h]
  int *v72; // [rsp+130h] [rbp+30h]
  __int64 v73; // [rsp+138h] [rbp+38h]
  char *v74; // [rsp+140h] [rbp+40h]
  __int64 v75; // [rsp+148h] [rbp+48h]
  int *v76; // [rsp+150h] [rbp+50h]
  __int64 v77; // [rsp+158h] [rbp+58h]
  int *v78; // [rsp+160h] [rbp+60h]
  __int64 v79; // [rsp+168h] [rbp+68h]
  bool *v80; // [rsp+170h] [rbp+70h]
  __int64 v81; // [rsp+178h] [rbp+78h]
  char *v82; // [rsp+180h] [rbp+80h]
  __int64 v83; // [rsp+188h] [rbp+88h]

  v50 = 0;
  BusData = 0;
  v52 = 0;
  v45 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, Context, a2);
  }
  v4 = 8LL;
  v5 = _InterlockedExchange((volatile __int32 *)Context + 22, 1);
  if ( v5 != 2 )
  {
    if ( v5 != 8 )
    {
      if ( (Context[111] & 0x20) != 0 )
      {
        KeSetEvent((PRKEVENT)Context + 257, 0, 0);
      }
      return 0LL;
    }
    Context[110] |= 0x80u;
  }
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(unsigned int **)(v7 + 8);
  v9 = *(unsigned int **)(v7 + 16);
  started = RaInitializeConfiguration(
              (_DWORD *)Context + 96,
              *((_QWORD *)Context + 76),
              *((_DWORD *)Context + 238),
              *((_DWORD *)Context + 239),
              (Context[109] & 4) != 0,
              (unsigned __int8)Context[110] >> 7);
  if ( started < 0 )
  {
    *((_DWORD *)Context + 1563) = 2;
    goto LABEL_88;
  }
  v11 = (_DWORD *)*((_QWORD *)Context + 76);
  if ( !v11 )
  {
    *((_DWORD *)Context + 1563) = 3;
    started = -1073741810;
    goto LABEL_88;
  }
  started = RaidAdapterConfigureResources((__int64)Context, v8, v9);
  if ( started < 0 )
  {
    *((_DWORD *)Context + 1563) = 4;
    goto LABEL_88;
  }
  if ( *((_DWORD *)Context + 98) == 5 )
  {
    if ( IoGetDevicePropertyData(
           *((PDEVICE_OBJECT *)Context + 4),
           &DEVPKEY_Device_Address,
           0,
           0,
           4u,
           &v50,
           &BusData,
           &v52) >= 0 )
    {
      *((_DWORD *)Context + 240) = HIWORD(v50);
      *((_DWORD *)Context + 241) = (unsigned __int16)v50;
    }
    if ( IoGetDevicePropertyData(
           *((PDEVICE_OBJECT *)Context + 4),
           &DEVPKEY_PciDevice_IsTunneledDevice,
           0,
           0,
           1u,
           &v45,
           &BusData,
           &v52) >= 0 )
    {
      if ( StorageD3InModernStandbyEnabled || (v14 = 0, v45) )
      {
        v14 = 64;
      }
      Context[112] = v14 | Context[112] & 0x9F | (32 * (v45 & 1)) & 0xBF;
      if ( (unsigned int)Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline() && v45 )
      {
        v15 = Context[113];
        *((_DWORD *)Context + 1260) = *((_DWORD *)Context + 1261);
        Context[107] = Context[107] & 0x7F | (32 * (v15 & 0xFC));
      }
    }
    BusData = RaGetBusData((__int64)(Context + 792), 4LL, (__int64)(Context + 4800), v13, 64);
    RaidQueryPciMsixTableConfigurationInterface((__int64)Context);
  }
  if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v12, 0x400000000000LL) )
  {
    v63 = 16LL;
    v62 = Context + 5128;
    v49 = *((_DWORD *)Context + 534);
    v64 = &v49;
    v53 = *((_DWORD *)Context + 1047);
    v66 = &v53;
    v58 = *((_QWORD *)Context + 620);
    v68 = &v58;
    v54 = (unsigned __int8)Context[4956];
    v70 = &v54;
    v55 = *((_DWORD *)Context + 1260);
    v72 = &v55;
    v46 = StorageD3AllowedOnCurrentPlatform;
    v74 = &v46;
    v56 = *((_DWORD *)Context + 1444);
    v76 = &v56;
    v57 = StorageD3RegistryState;
    v78 = &v57;
    v19 = (Context[112] & 0x40) != 0;
    v65 = 4LL;
    v47 = v19;
    v80 = &v47;
    v48 = DFxEnabled;
    v82 = &v48;
    v67 = 4LL;
    v69 = 8LL;
    v71 = 4LL;
    v73 = 4LL;
    v75 = 1LL;
    v77 = 4LL;
    v79 = 4LL;
    v81 = 1LL;
    v83 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(v16, (unsigned __int8 *)dword_140164663, v17, v18, 0xDu, &v61);
  }
  if ( (byte_1401784B6 & 4) != 0 )
  {
    McTemplateK0jqzzqxtqqttt_EtwWriteTransfer(
      (unsigned __int8)StorageD3AllowedOnCurrentPlatform,
      ((unsigned __int8)Context[112] >> 5) & 1,
      ((unsigned __int8)Context[112] >> 6) & 1,
      (__int64)(Context + 5128),
      *((_DWORD *)Context + 14),
      *((const wchar_t **)Context + 599),
      *((const wchar_t **)Context + 598),
      *((_DWORD *)Context + 98),
      *((_QWORD *)Context + 13),
      StorageD3AllowedOnCurrentPlatform,
      *((_DWORD *)Context + 1444),
      v44,
      (Context[112] & 0x40) != 0,
      DFxEnabled,
      (Context[112] & 0x20) != 0);
  }
  *((_DWORD *)Context + 518) = 64;
  PortMiniportRegistryInitialize((__int64)(Context + 2072));
  if ( !_interlockedbittestandset((volatile signed __int32 *)Context + 1518, 0) )
  {
    *((_DWORD *)Context + 1519) = g_MaximumProcessorCount;
  }
  v20 = (__int64 *)(Context + 5432);
  RaidGetD3ColdInterface(*((PDEVICE_OBJECT *)Context + 1), (_QWORD *)Context + 679);
  RaidGetResetInterface(*((PDEVICE_OBJECT *)Context + 1), (_QWORD *)Context + 680);
  if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline()
    && (v11[46] & 0x20000) != 0 )
  {
    RaidAdapterGetNvmeIceCapabilities((__int64)Context);
  }
  started = RaidAdapterStartMiniport((unsigned __int64)Context, v11);
  if ( started < 0 )
  {
    goto LABEL_88;
  }
  if ( Context[110] < 0 )
  {
    v36 = KfRaiseIrql(2u);
    RaidResumeAndRestartAdapterQueues((__int64)Context);
    KeLowerIrql(v36);
  }
  else
  {
    v21 = *v20;
    if ( *v20 )
    {
      if ( *((_QWORD *)Context + 628) )
      {
        v49 = 0;
        v22 = *(int (__fastcall **)(_QWORD, __int64, int *))(v21 + 40);
        if ( v22 )
        {
          if ( v22(*(_QWORD *)(v21 + 8), 1LL, &v49) >= 0 && (unsigned int)(v49 - 4) <= 1 )
          {
            *(_DWORD *)(*((_QWORD *)Context + 628) + 20LL) |= 0x80u;
            WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 1));
            *((_QWORD *)Context + 718) = WorkItem;
            if ( !WorkItem )
            {
              *((_DWORD *)Context + 1563) = 12;
              started = -1073741670;
              goto LABEL_88;
            }
          }
        }
      }
    }
    started = RaidAdapterCompleteInitialization((__int64)Context);
    if ( started >= 0 )
    {
      if ( StorEtwLoggingEnabled )
      {
        v26 = (_QWORD *)*((_QWORD *)Context + 628);
        if ( v26 )
        {
          v27 = (int *)v26[1];
          v28 = *v27;
          if ( *v27 == 1 )
          {
            v4 = (__int64)(v27 + 6);
          }
          else if ( v28 == 2 || v28 == 3 )
          {
            v4 = (__int64)(v27 + 8);
          }
          if ( (byte_1401784B2 & 0x10) != 0 )
          {
            LODWORD(v43) = ((unsigned __int8)Context[110] >> 6) & 1;
            LODWORD(Type) = *(_DWORD *)v4;
            LODWORD(RequiredSize) = *((_DWORD *)Context + 1260);
            LODWORD(Data) = ((unsigned __int8)Context[107] >> 4) & 1;
            Size[0] = *((_DWORD *)Context + 14);
            McTemplateK0pqtqqt_EtwWriteTransfer(
              (unsigned int)Data,
              v24,
              v25,
              *v26,
              *(_QWORD *)Size,
              Data,
              RequiredSize,
              Type,
              v43);
          }
        }
      }
      RaidAdapterInitializeWmi((__int64)Context);
      RaidAdapterRegisterDeviceInterface((__int64)Context);
      if ( StorIsMFNDSupported((__int64)Context) )
      {
        RaidAdapterRegisterMFNDInterface(v29);
      }
      RaidAdapterRegisterRpmbInterface((__int64)Context);
      if ( (Context[113] & 1) == 0 && *((_DWORD *)Context + 1085) == 17 && (Context[112] & 0x20) == 0 )
      {
        StorAdapterInitializeDlrmIfSupported((__int64)Context);
      }
      if ( IsSystemAoAC != 1 || !RaidIsAdapterControlSupported((__int64)(Context + 376), 12) )
      {
        goto LABEL_81;
      }
      v30 = (void **)(Context + 5032);
      v32 = PoRegisterPowerSettingCallback(
              *((PDEVICE_OBJECT *)Context + 1),
              &GUID_LOW_POWER_EPOCH,
              RaidPowerSettingCallback,
              Context,
              (PVOID *)Context + 629);
      if ( v32 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          Sizea[0] = v32;
          WPP_SF_qD(
            WPP_GLOBAL_Control->Logger,
            0x12u,
            (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
            Context,
            *(_QWORD *)Sizea);
        }
      }
      else
      {
        LOBYTE(v31) = 1;
        v33 = PoRegisterCoalescingCallback(
                (__int64)RaidCoalescingCallback,
                v31,
                (__int64)(Context + 5048),
                (__int64)Context);
        if ( v33 >= 0 )
        {
          Context[108] &= 0xFCu;
          v58 = 0x1000000001LL;
          SystemPowerHint = RaidAdapterGetSystemPowerHint((__int64)Context, v34, (unsigned int)v33);
          SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint);
          RaCallMiniportAdapterControl((__int64)(Context + 376), 12LL, (__int64)&v58);
          goto LABEL_78;
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          Sizea[0] = v33;
          WPP_SF_qD(
            WPP_GLOBAL_Control->Logger,
            0x11u,
            (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
            Context,
            *(_QWORD *)Sizea);
        }
        v35 = *v30;
        *((_QWORD *)Context + 631) = 0LL;
        PoUnregisterPowerSettingCallback(v35);
      }
      *v30 = 0LL;
LABEL_78:
      started = PoRegisterPowerSettingCallback(
                  *((PDEVICE_OBJECT *)Context + 1),
                  &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
                  RaidPowerSettingCallback,
                  Context,
                  (PVOID *)Context + 763);
      if ( started < 0 )
      {
        *((_QWORD *)Context + 763) = 0LL;
        started = 0;
      }
      else
      {
        Context[111] &= ~8u;
      }
LABEL_81:
      if ( RaidIsAdapterControlSupported((__int64)(Context + 376), 14) )
      {
        PoRegisterPowerSettingCallback(
          *((PDEVICE_OBJECT *)Context + 1),
          &GUID_DISK_MAX_POWER,
          RaidPowerSettingCallback,
          Context,
          (PVOID *)Context + 632);
        started = IoRegisterDeviceInterface(
                    *((PDEVICE_OBJECT *)Context + 4),
                    &GUID_DEVINTERFACE_THERMAL_COOLING,
                    0LL,
                    (PUNICODE_STRING)(Context + 5064));
        if ( started >= 0 )
        {
          Context[108] |= 0x10u;
          IoSetDeviceInterfaceState((PUNICODE_STRING)(Context + 5064), 1u);
        }
      }
      if ( !*((_QWORD *)Context + 628) && Context[4434] )
      {
        RaidAdapterRegisterNonPoFxMiniportInterface((__int64)Context);
      }
    }
  }
LABEL_88:
  Context[110] &= ~0x80u;
  v37 = *((_QWORD *)Context + 628);
  if ( v37 && (*(_DWORD *)(v37 + 20) & 4) != 0 )
  {
    RaidAdapterPoFxIdleComponent((__int64)Context, 0, 0);
    *(_DWORD *)(*((_QWORD *)Context + 628) + 20LL) &= ~4u;
  }
  Context[111] &= ~0x80u;
  *((_QWORD *)Context + 715) = 0LL;
  *((_DWORD *)Context + 1432) = 0;
  *((_QWORD *)Context + 768) = 0LL;
  *((_QWORD *)Context + 769) = 0LL;
  *((_QWORD *)Context + 770) = 0LL;
  if ( started < 0 )
  {
    _InterlockedExchange((volatile __int32 *)Context + 22, 2);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(Data) = started;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
      Context,
      a2,
      Data);
  }
  if ( (Context[111] & 0x20) != 0 )
  {
    KeSetEvent((PRKEVENT)Context + 257, 0, 0);
  }
  return (unsigned int)started;
}
