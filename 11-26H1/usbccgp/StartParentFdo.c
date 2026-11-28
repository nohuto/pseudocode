/*
 * XREFs of StartParentFdo @ 0x1400269BC
 * Callers:
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     EnableIdleTimer @ 0x140007CA0 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x14000AD78 (QueryUSBStackAndDeviceCapabilities.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C7FC (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_i @ 0x14000FA84 (WPP_RECORDER_SF_i.c)
 *     RecordStartFailData @ 0x14001049C (RecordStartFailData.c)
 *     ReportStartFailData @ 0x140010F3C (ReportStartFailData.c)
 *     GetInterfaceList @ 0x14001107C (GetInterfaceList.c)
 *     WPP_RECORDER_SF_ddd @ 0x140012C5C (WPP_RECORDER_SF_ddd_ea_140012C5C.c)
 *     ResetDevice @ 0x140014294 (ResetDevice.c)
 *     memset @ 0x1400157C0 (memset.c)
 *     ParentFindAltConfiguration @ 0x140022BC4 (ParentFindAltConfiguration.c)
 *     StartCleanup @ 0x140022CC8 (StartCleanup.c)
 *     USBC_RegisterWmi @ 0x140025230 (USBC_RegisterWmi.c)
 *     CheckParentIdle @ 0x14002531C (CheckParentIdle.c)
 *     CreateStaticFunctionPDOs @ 0x1400253F8 (CreateStaticFunctionPDOs.c)
 *     GetMsExtendedConfigDescriptor @ 0x140025C58 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140025FC4 (GetMsOs20DescriptorSet.c)
 *     ParentFindOriginalConfiguration @ 0x14002640C (ParentFindOriginalConfiguration.c)
 *     ParentQueryForInterface @ 0x1400265F0 (ParentQueryForInterface.c)
 *     ParentGetD3ColdInterface @ 0x140026860 (ParentGetD3ColdInterface.c)
 *     GetConfigDescriptor @ 0x140027208 (GetConfigDescriptor.c)
 *     SetRecorderLogIdentifier @ 0x1400273A8 (SetRecorderLogIdentifier.c)
 *     USBC_QueryKseDeviceFlags @ 0x140027420 (USBC_QueryKseDeviceFlags.c)
 *     GetParentFdoCapabilities @ 0x140027584 (GetParentFdoCapabilities.c)
 *     GetDeviceDescriptor @ 0x140027738 (GetDeviceDescriptor.c)
 *     ParentSelectConfiguration @ 0x140027914 (ParentSelectConfiguration.c)
 *     CallDriverSync @ 0x140028594 (CallDriverSync.c)
 *     CreateFunctionList @ 0x140028AC8 (CreateFunctionList.c)
 *     RegisterCompositeDevice @ 0x140029C38 (RegisterCompositeDevice.c)
 */

__int64 __fastcall StartParentFdo(__int64 a1, _IRP *a2)
{
  int v2; // r13d
  unsigned int v3; // r15d
  ULONG v5; // r12d
  __int64 v6; // rcx
  int v7; // edx
  void *Pool2; // r14
  NTSTATUS DevicePropertyData; // eax
  int v10; // edx
  int DeviceDescriptor; // edi
  int v12; // r15d
  _WORD *i; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // edx
  int v17; // edx
  _IRP *v18; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONGLONG v20; // r14
  int v21; // edx
  ULONGLONG v22; // rax
  int v23; // edx
  ULONGLONG v24; // r14
  int OriginalConfiguration; // eax
  char v26; // r14
  _QWORD *InterfaceList; // rax
  ULONGLONG v28; // rcx
  int v30; // edx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  int Size; // [rsp+20h] [rbp-48h]
  PVOID Data; // [rsp+28h] [rbp-40h]
  PULONG RequiredSize; // [rsp+30h] [rbp-38h]
  int v37; // [rsp+40h] [rbp-28h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+48h] [rbp-20h]
  __int64 v39; // [rsp+50h] [rbp-18h] BYREF
  __int64 v40; // [rsp+58h] [rbp-10h] BYREF
  char v41; // [rsp+B0h] [rbp+48h] BYREF
  PIRP Irp; // [rsp+B8h] [rbp+50h]
  ULONG v43; // [rsp+C0h] [rbp+58h] BYREF
  ULONG Type; // [rsp+C8h] [rbp+60h] BYREF

  Irp = a2;
  v2 = *(_DWORD *)(a1 + 12);
  v41 = 0;
  v3 = 0;
  v40 = 0LL;
  v39 = 0LL;
  v43 = 0;
  v37 = 0;
  Type = 0;
  *(_DWORD *)(a1 + 12) = 1;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v5 = 128;
  do
  {
    v6 = 256LL;
    if ( ExDefaultNonPagedPoolType == 512 )
      v6 = 64LL;
    Pool2 = (void *)ExAllocatePool2(v6, v5, 1130525525LL);
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 40, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
      }
      DeviceDescriptor = -1073741670;
      goto LABEL_20;
    }
    memset(Pool2, 0, v5);
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(a1 + 24),
                           &DEVPKEY_Device_HardwareIds,
                           0,
                           0,
                           v5,
                           Pool2,
                           &v43,
                           &Type);
    DeviceDescriptor = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
    {
      v12 = 0;
      if ( DevicePropertyData >= 0 )
      {
        for ( i = Pool2; *i; i += v15 + 1 )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( i[v14] );
          if ( (unsigned int)v14 >= 6 && swscanf_s(&i[(unsigned int)v14 - 6], L"&MI_%02x", &v37) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v16) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1368),
                v16,
                8,
                42,
                (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
            }
            DeviceDescriptor = -1073741823;
            goto LABEL_19;
          }
          v15 = -1LL;
          do
            ++v15;
          while ( i[v15] );
        }
        ExFreePoolWithTag(Pool2, 0x43627355u);
        v18 = Irp;
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                   + 6);
        CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
        CurrentStackLocation[-1].Control = 0;
        v20 = KeQueryUnbiasedInterruptTime();
        DeviceDescriptor = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v18);
        if ( DeviceDescriptor < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(Data) = DeviceDescriptor;
            LOBYTE(v21) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 1368),
              v21,
              8,
              43,
              (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
              Data);
          }
          LODWORD(RequiredSize) = 0;
          RecordStartFailData(a1, DeviceDescriptor, 0, -1610612732, 1179865158, 0LL, (size_t)RequiredSize);
        }
        else
        {
          v22 = KeQueryUnbiasedInterruptTime();
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1368), (v22 - v20) / 0x2710, 2, 44, Size, (v22 - v20) / 0x2710);
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v24 = UnbiasedInterruptTime;
          switch ( v2 )
          {
            case 0:
              QueryUSBStackAndDeviceCapabilities(a1);
              ParentGetD3ColdInterface(a1);
              ParentQueryForInterface(a1);
              OriginalConfiguration = ParentFindOriginalConfiguration(a1, &v41);
              v26 = v41;
              if ( OriginalConfiguration < 0 )
                v26 = 0;
              v41 = v26;
              while ( 1 )
              {
                *(_BYTE *)(a1 + 64) = v26;
                DeviceDescriptor = GetDeviceDescriptor(a1);
                if ( DeviceDescriptor < 0 )
                  goto LABEL_80;
                SetRecorderLogIdentifier(
                  *(_QWORD *)(a1 + 1368),
                  *(unsigned __int16 *)(a1 + 104),
                  *(unsigned __int16 *)(a1 + 106));
                DeviceDescriptor = GetConfigDescriptor(a1);
                if ( DeviceDescriptor < 0 )
                  goto LABEL_80;
                DeviceDescriptor = GetParentFdoCapabilities(a1);
                if ( DeviceDescriptor < 0 )
                  goto LABEL_80;
                USBC_QueryKseDeviceFlags(
                  *(unsigned __int16 *)(a1 + 104),
                  *(unsigned __int16 *)(a1 + 106),
                  *(unsigned __int16 *)(a1 + 108),
                  (unsigned int)&v39,
                  (__int64)&v40,
                  *(_QWORD *)(a1 + 1368));
                if ( (v39 & 0x200000) != 0 || (v40 & 0x200000) != 0 )
                  *(_DWORD *)(a1 + 1224) |= 0x20u;
                InterfaceList = GetInterfaceList(a1, *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 56));
                *(_QWORD *)(a1 + 88) = InterfaceList;
                if ( InterfaceList )
                {
                  DeviceDescriptor = ParentSelectConfiguration(a1, *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
                  if ( DeviceDescriptor >= 0 )
                  {
                    DeviceDescriptor = CreateFunctionList(a1);
                    if ( DeviceDescriptor >= 0 )
                    {
                      GetMsOs20DescriptorSet(a1);
                      GetMsExtendedConfigDescriptor((__int64 *)a1);
                      if ( *(_BYTE *)(a1 + 1360) )
                        RegisterCompositeDevice(a1);
                      DeviceDescriptor = CreateStaticFunctionPDOs(a1);
                      if ( DeviceDescriptor >= 0 )
                      {
                        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 24), BusRelations);
                        KeSetTimer((PKTIMER)(a1 + 992), (LARGE_INTEGER)-50000000LL, (PKDPC)(a1 + 1056));
                      }
                      CheckParentIdle(a1);
                    }
                    goto LABEL_36;
                  }
                  if ( (int)ParentFindAltConfiguration(a1, &v41) < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
LABEL_79:
                      v26 = v41;
                      goto LABEL_80;
                    }
                    v26 = v41;
                    WPP_RECORDER_SF_ddd(
                      *(_QWORD *)(a1 + 1368),
                      v32,
                      v33,
                      0x2Fu,
                      (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
                  }
                  else
                  {
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      goto LABEL_79;
                    v26 = v41;
                    WPP_RECORDER_SF_dd(
                      *(_QWORD *)(a1 + 1368),
                      4u,
                      1u,
                      0x2Eu,
                      (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
                  }
                }
                else
                {
                  DeviceDescriptor = -1073741668;
                }
LABEL_80:
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  WPP_RECORDER_SF_dd(
                    *(_QWORD *)(a1 + 1368),
                    2u,
                    8u,
                    0x30u,
                    (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
                StartCleanup(a1);
                ResetDevice(a1);
                if ( (unsigned int)++v12 >= 3 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(Data) = DeviceDescriptor;
                    LOBYTE(v30) = 2;
                    WPP_RECORDER_SF_d(
                      *(_QWORD *)(a1 + 1368),
                      v30,
                      8,
                      49,
                      (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
                      Data);
                  }
                  DbgPrint("USBCCGP: ERROR: All enumeration attempts failed!! status 0x%x\n", DeviceDescriptor);
                  goto LABEL_61;
                }
              }
            case 2:
              v28 = KeQueryUnbiasedInterruptTime();
              goto LABEL_47;
            case 6:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v23) = 4;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v23,
                  2,
                  45,
                  (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
              }
              v31 = ParentSelectConfiguration(a1, *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
              *(_DWORD *)(a1 + 392) = 0;
              DeviceDescriptor = v31;
              EnableIdleTimer(a1, 1);
              goto LABEL_37;
          }
          DeviceDescriptor = -1073741436;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v23) = 2;
            WPP_RECORDER_SF_D(
              *(_QWORD *)(a1 + 1368),
              v23,
              8,
              50,
              (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
              v2);
          }
        }
LABEL_61:
        KeQueryUnbiasedInterruptTime();
        goto LABEL_38;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Data) = DevicePropertyData;
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v10,
          8,
          41,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
          Data);
      }
LABEL_19:
      ExFreePoolWithTag(Pool2, 0x43627355u);
LABEL_20:
      KeQueryUnbiasedInterruptTime();
      v18 = Irp;
      goto LABEL_38;
    }
    v5 = v43;
    ++v3;
    ExFreePoolWithTag(Pool2, 0x43627355u);
  }
  while ( v3 < 2 );
  v18 = Irp;
LABEL_36:
  v24 = UnbiasedInterruptTime;
LABEL_37:
  v28 = KeQueryUnbiasedInterruptTime();
  if ( DeviceDescriptor < 0 )
  {
LABEL_38:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Data) = DeviceDescriptor;
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v17,
        8,
        51,
        (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
        Data);
    }
    *(_DWORD *)(a1 + 12) = 3;
    ReportStartFailData(a1);
    goto LABEL_41;
  }
LABEL_47:
  *(_DWORD *)(a1 + 12) = 2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1368), (v28 - v24) / 0x2710, 1, 52, Size, (v28 - v24) / 0x2710);
  USBC_RegisterWmi(a1);
LABEL_41:
  UsbcCompleteIrp(a1, DeviceDescriptor, v18);
  return (unsigned int)DeviceDescriptor;
}
