/*
 * XREFs of NlStartup @ 0x14028EC04
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     IppInitializeTimerManager @ 0x140138F74 (IppInitializeTimerManager.c)
 *     WfpAleInitializeIo @ 0x14013A0F0 (WfpAleInitializeIo.c)
 *     SegLibInitialize @ 0x14014FE0C (SegLibInitialize.c)
 *     BLInitializeEx @ 0x14014FF2C (BLInitializeEx.c)
 *     TcpTemplatesInit @ 0x140154190 (TcpTemplatesInit.c)
 *     IppInitSharedHashContext @ 0x140155088 (IppInitSharedHashContext.c)
 *     IppStartBatching @ 0x140155FB8 (IppStartBatching.c)
 *     IppSeedRandom @ 0x14015613C (IppSeedRandom.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IppStartInspectionModule @ 0x14017241C (IppStartInspectionModule.c)
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 *     IppStartLocalityModule @ 0x140191780 (IppStartLocalityModule.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 *     IppRegQueryDwordValue @ 0x140265F10 (IppRegQueryDwordValue.c)
 *     IpSecEntry @ 0x14028D008 (IpSecEntry.c)
 *     EQoSInitializeDeviceIO @ 0x14028D09C (EQoSInitializeDeviceIO.c)
 *     KfdDriverEntry @ 0x14028F140 (KfdDriverEntry.c)
 *     IdpMainInit @ 0x14028F2A8 (IdpMainInit.c)
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v3; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  int inited; // ebp
  __int64 i; // r14
  int started; // eax
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF
  int v19; // [rsp+74h] [rbp+1Ch]

  v19 = HIDWORD(a3);
  v3 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  PerformanceFrequency.QuadPart = 0LL;
  v18 = 0;
  _InterlockedIncrement(&IpngpReferenceCount);
  BLInitializeEx((__int64)&unk_14022CFF0, a2, a3, (__int64)&IppBatchingLibContext);
  SegLibInitialize(&IppBatchingLibContext, IppSegLibContext, v5, v6);
  IppDeviceObject = v3;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  inited = IpSecEntry(DriverObject, v7, &qword_140232F28);
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v13 = 17;
    goto LABEL_72;
  }
  inited = KfdDriverEntry(DriverObject);
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v13 = 18;
    goto LABEL_72;
  }
  inited = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_140232F48);
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v13 = 19;
    goto LABEL_72;
  }
  inited = IdpMainInit(DriverObject);
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v13 = 20;
    goto LABEL_72;
  }
  inited = EQoSInitializeDeviceIO(DriverObject, (PDEVICE_OBJECT *)&qword_140232F50, &qword_140232F58);
  if ( inited < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_73;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_77;
    v15 = 21;
    goto LABEL_76;
  }
  inited = TcpTemplatesInit();
  if ( inited < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_73;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_77;
    v15 = 22;
    goto LABEL_76;
  }
  IppSeedRandom();
  inited = IppInitSharedHashContext();
  if ( inited < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_73;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_77;
    v15 = 23;
    goto LABEL_76;
  }
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"WolDebugEnabled",
         &v18) >= 0 )
    IppWolDebugEnabled = v18 != 0;
  inited = IppInitializeTimerManager();
  if ( inited < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_73;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_77;
    v15 = 24;
LABEL_76:
    WPP_SF_d(*((_QWORD *)v14 + 3), v15, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids, inited);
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
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            return 0LL;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Au,
              (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
              started);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Bu, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids);
        }
        return 0LL;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return (unsigned int)inited;
      }
      v13 = 25;
LABEL_72:
      WPP_SF_d(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids, inited);
      return (unsigned int)inited;
    }
    inited = ((__int64 (__fastcall *)(_QWORD))*(&funcs_14028EDEF + 6 * i))(0LL);
    if ( inited < 0 )
      break;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
        *((const char **)&IpModule + 6 * i + 1));
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v16 = inited;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
      *((const char **)&IpModule + 6 * i + 1),
      v16);
  }
LABEL_77:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Cu,
      (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
      inited);
  }
LABEL_73:
  NlCleanup();
  return (unsigned int)inited;
}
