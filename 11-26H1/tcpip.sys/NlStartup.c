/*
 * XREFs of NlStartup
 * Callers:
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall
 *     BLInitializeEx
 *     EQoSInitializeDeviceIO
 *     IdpMainInit
 *     IppInitializeTimerManager
 *     IppInitSharedHashContext
 *     IppRegQueryDwordValue
 *     IppSeedRandom
 *     IppStartBatching
 *     IppStartInspectionModule
 *     IppStartLocalityModule
 *     IpSecEntry
 *     KfdDriverEntry
 *     NlCleanup
 *     SegLibInitialize
 *     TcpTemplatesInit
 *     WfpAleInitializeIo
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_s
 *     WPP_SF_sd
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v3; // rbx
  __int64 v5; // rdx
  int inited; // ebp
  __int64 i; // r14
  int started; // eax
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF
  int v16; // [rsp+70h] [rbp+18h] BYREF
  int v17; // [rsp+74h] [rbp+1Ch]

  v17 = HIDWORD(a3);
  v3 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  PerformanceFrequency.QuadPart = 0LL;
  v16 = 0;
  _InterlockedIncrement(&IpngpReferenceCount);
  BLInitializeEx((__int64)&unk_14022CFF0, a2, a3, (__int64)&IppBatchingLibContext);
  SegLibInitialize((__int64)&IppBatchingLibContext, IppSegLibContext);
  IppDeviceObject = v3;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  inited = IpSecEntry(DriverObject, v5, &qword_140232F28);
  if ( inited < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v11 = 17;
    goto LABEL_72;
  }
  inited = KfdDriverEntry(DriverObject, &qword_140232F30, &qword_140232F38);
  if ( inited < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v11 = 18;
    goto LABEL_72;
  }
  inited = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_140232F48);
  if ( inited < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v11 = 19;
    goto LABEL_72;
  }
  inited = IdpMainInit(DriverObject, &qword_140232F60, &qword_140232F68);
  if ( inited < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v11 = 20;
    goto LABEL_72;
  }
  inited = EQoSInitializeDeviceIO(DriverObject, (PDEVICE_OBJECT *)&qword_140232F50, &qword_140232F58);
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      goto LABEL_73;
    }
    if ( WPP_GLOBAL_Control->Level < 2u || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      goto LABEL_77;
    }
    v13 = 21;
    goto LABEL_76;
  }
  inited = TcpTemplatesInit();
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      goto LABEL_73;
    }
    if ( WPP_GLOBAL_Control->Level < 2u || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      goto LABEL_77;
    }
    v13 = 22;
    goto LABEL_76;
  }
  IppSeedRandom();
  inited = IppInitSharedHashContext();
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      goto LABEL_73;
    }
    if ( WPP_GLOBAL_Control->Level < 2u || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      goto LABEL_77;
    }
    v13 = 23;
    goto LABEL_76;
  }
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"WolDebugEnabled",
         &v16) >= 0 )
  {
    IppWolDebugEnabled = v16 != 0;
  }
  inited = IppInitializeTimerManager();
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      goto LABEL_73;
    }
    if ( WPP_GLOBAL_Control->Level < 3u || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      goto LABEL_77;
    }
    v13 = 24;
LABEL_76:
    WPP_SF_d(v12->Logger, v13, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids, inited);
    goto LABEL_77;
  }
  IpModuleStatus = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 7 )
    {
      inited = IppStartInspectionModule();
      if ( inited >= 0 )
      {
        started = IppStartBatching(0);
        if ( started < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            return 0LL;
          }
          if ( WPP_GLOBAL_Control->Level >= 4u && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
              0x1Au,
              (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
              started);
          }
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids);
        }
        return 0LL;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        return (unsigned int)inited;
      }
      v11 = 25;
LABEL_72:
      WPP_SF_d(v10->Logger, v11, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids, inited);
      return (unsigned int)inited;
    }
    inited = ((__int64 (__fastcall *)(_QWORD))*(&funcs_14028EDEF + 6 * i))(0LL);
    if ( inited < 0 )
    {
      break;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0xBu,
        (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
        *((const char **)&IpModule + 6 * i + 1));
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    v14 = inited;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
      *((const char **)&IpModule + 6 * i + 1),
      v14);
  }
LABEL_77:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids, inited);
  }
LABEL_73:
  NlCleanup();
  return (unsigned int)inited;
}
