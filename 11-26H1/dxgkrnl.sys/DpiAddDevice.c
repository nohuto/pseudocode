/*
 * XREFs of DpiAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 *     ?DxgCreateLiveDumpWithDriverBlob@@YAJPEAU_DEVICE_OBJECT@@K_K111PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?DxgFreeDiagnosticInfoArgs@@YAXPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpEvalAcpiMethod
 *     DpiAcpiRegisterAcpiCallbacks
 *     DpiAcpiUnregisterAcpiCallbacks
 *     DpiDxgkDdiAddDevice
 *     DpiDxgkDdiExchangePreStartInfo
 *     DpiDxgkDdiLinkDevice
 *     DpiDxgkDdiRemoveDevice
 *     DpiFdoDetectPostDevice
 *     DpiFdoInitializeFdo
 *     DpiFdoResetFdo
 *     DpiGetAgpStatus
 *     DpiGetDevicePropertyString
 *     DpiGetDeviceRegistryPaths
 *     DpiGetVgaStatus
 *     DpiLdaLinkDeviceToChain
 *     DpiLdaUnLinkDeviceFromChain
 *     DpiQueryBusInterface
 *     DpiReadPnpRegistryValue
 *     DpiSetDeviceUsageType
 *     DxgkDiagCalcDuration1us
 *     DxgkGetDeviceFamily
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppq_EtwWriteTransfer
 *     memset
 *     wcsncmp_0
 */

__int64 __fastcall DpiAddDevice(_DRIVER_OBJECT *ClientIdentificationAddress, PDEVICE_OBJECT DeviceObject, __int64 a3)
{
  _DEVICE_OBJECT *started; // rsi
  char *DeviceExtension; // rbx
  char *v6; // r14
  _DWORD *DriverObjectExtension; // rax
  __int64 v8; // r13
  const UNICODE_STRING *p_DriverName; // r15
  char v10; // di
  const UNICODE_STRING *v11; // rdx
  wchar_t *Buffer; // rdi
  int DevicePropertyString; // eax
  __int64 v14; // r8
  void *v15; // rdi
  const WCHAR *v16; // rdx
  NTSTATUS RegistryValues; // eax
  char v18; // di
  char v19; // r15
  int v20; // eax
  ULONG v21; // edi
  __int64 v22; // rdx
  int v23; // eax
  NTSTATUS v24; // eax
  _DEVICE_OBJECT *v25; // rdi
  PDEVICE_OBJECT v26; // rax
  _DEVICE_OBJECT *v27; // rcx
  int DeviceRegistryPaths; // eax
  bool v29; // al
  _DEVICE_OBJECT *v30; // rcx
  int v31; // eax
  int v32; // ecx
  NTSTATUS DeviceProperty; // eax
  _DWORD *v34; // rdi
  NTSTATUS v35; // eax
  GUID *v36; // rdi
  int v37; // eax
  char v38; // al
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _DEVICE_OBJECT *v40; // rsi
  PVOID v41; // rax
  unsigned __int16 *v42; // rcx
  int v43; // edx
  int v44; // edi
  bool v45; // al
  int AgpStatus; // eax
  char v47; // r12
  int v48; // eax
  _DEVICE_OBJECT *v49; // rdi
  int v50; // edi
  char v51; // al
  int v52; // eax
  _WORD *v53; // r8
  _WORD *v54; // rcx
  _WORD *v55; // rax
  int v56; // edx
  _WORD *v57; // rcx
  _WORD *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rax
  bool v61; // zf
  int v62; // eax
  int v63; // eax
  char **v64; // rax
  _DWORD *Pool2; // rax
  NTSTATUS v66; // eax
  _DWORD *v67; // rax
  _DWORD *v68; // rax
  __int64 v69; // rdx
  bool v70; // cl
  char v71; // al
  _QWORD *v72; // rdx
  PVOID *v73; // rax
  _DWORD *v74; // rcx
  _DWORD *v75; // rcx
  void (__fastcall *v76)(_QWORD); // rax
  void (__fastcall *v77)(_QWORD); // rax
  void (__fastcall *v78)(_QWORD); // rax
  void (__fastcall *v79)(_QWORD); // rax
  void *v80; // rcx
  _ERESOURCE *v81; // rcx
  _DWORD *v82; // rcx
  _DEVICE_OBJECT *v83; // rcx
  char v84; // r15
  _QWORD *DiagnosticInfoArgs; // rax
  _QWORD *v86; // rdi
  unsigned int v87; // ebx
  struct _DEVICE_OBJECT *v88; // r14
  unsigned int v89; // eax
  __int64 v90; // rcx
  __int64 v91; // r8
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-D8h]
  char v94; // [rsp+50h] [rbp-B0h]
  char v95; // [rsp+51h] [rbp-AFh]
  char v96; // [rsp+52h] [rbp-AEh]
  char v97; // [rsp+53h] [rbp-ADh]
  char v98; // [rsp+54h] [rbp-ACh]
  char v99; // [rsp+55h] [rbp-ABh]
  char v100; // [rsp+55h] [rbp-ABh]
  char v101; // [rsp+56h] [rbp-AAh]
  char v102; // [rsp+57h] [rbp-A9h]
  PDEVICE_OBJECT SourceDevice; // [rsp+58h] [rbp-A8h] BYREF
  char v104; // [rsp+60h] [rbp-A0h]
  int v105; // [rsp+64h] [rbp-9Ch]
  char v106; // [rsp+68h] [rbp-98h]
  char v107; // [rsp+69h] [rbp-97h]
  char v108; // [rsp+6Ah] [rbp-96h]
  char v109; // [rsp+6Bh] [rbp-95h]
  char v110; // [rsp+6Ch] [rbp-94h]
  char v111[3]; // [rsp+6Dh] [rbp-93h] BYREF
  int v112; // [rsp+70h] [rbp-90h]
  ULONG ResultLength; // [rsp+74h] [rbp-8Ch] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+78h] [rbp-88h]
  void *Source1; // [rsp+80h] [rbp-80h] BYREF
  __int64 v116; // [rsp+88h] [rbp-78h] BYREF
  ULONG Type; // [rsp+90h] [rbp-70h] BYREF
  PDRIVER_OBJECT DriverObject; // [rsp+98h] [rbp-68h]
  __int64 QueryTable; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD QueryTable_8[15]; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING SearchString; // [rsp+120h] [rbp+20h] BYREF
  UNICODE_STRING String1; // [rsp+130h] [rbp+30h] BYREF
  UNICODE_STRING v123; // [rsp+140h] [rbp+40h] BYREF
  UNICODE_STRING v124; // [rsp+150h] [rbp+50h] BYREF
  UNICODE_STRING v125; // [rsp+160h] [rbp+60h] BYREF
  UNICODE_STRING v126; // [rsp+170h] [rbp+70h] BYREF
  ULONG64 TickCountQuad; // [rsp+180h] [rbp+80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+188h] [rbp+88h] BYREF
  __int64 v129; // [rsp+198h] [rbp+98h]
  __int64 v130; // [rsp+1A0h] [rbp+A0h] BYREF
  int v131; // [rsp+1A8h] [rbp+A8h]
  _OWORD v132[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  _DWORD VersionInformation[72]; // [rsp+1F0h] [rbp+F0h] BYREF
  wchar_t Str1[20]; // [rsp+310h] [rbp+210h] BYREF
  _OWORD v135[2]; // [rsp+338h] [rbp+238h] BYREF
  wchar_t v136; // [rsp+358h] [rbp+258h]
  _OWORD v137[2]; // [rsp+360h] [rbp+260h] BYREF
  _OWORD v138[2]; // [rsp+380h] [rbp+280h] BYREF
  __int64 v139; // [rsp+3A0h] [rbp+2A0h]
  __int128 v140; // [rsp+3A8h] [rbp+2A8h] BYREF
  _OWORD v141[2]; // [rsp+3B8h] [rbp+2B8h]
  __int128 v142; // [rsp+3D8h] [rbp+2D8h] BYREF
  _OWORD v143[2]; // [rsp+3E8h] [rbp+2E8h]
  _OWORD v144[4]; // [rsp+410h] [rbp+310h] BYREF
  int v145; // [rsp+450h] [rbp+350h]
  WCHAR Data[20]; // [rsp+460h] [rbp+360h] BYREF

  DriverObject = ClientIdentificationAddress;
  v137[0] = *(_OWORD *)L"\\Driver\\VGPU";
  v94 = 0;
  started = DeviceObject;
  v111[0] = 0;
  DeviceExtension = 0LL;
  v135[0] = *(_OWORD *)L"\\Driver\\WddmWarp";
  TargetDevice = DeviceObject;
  v125.Buffer = (wchar_t *)v137;
  v6 = 0LL;
  v138[0] = *(_OWORD *)L"\\Driver\\BasicRender";
  v136 = aDriverWddmwarp[16];
  *(_OWORD *)((char *)v137 + 10) = *(_OWORD *)L"er\\VGPU";
  String1.Buffer = (wchar_t *)v135;
  SearchString.Buffer = (wchar_t *)v138;
  v139 = *(_QWORD *)L"der";
  v126.Buffer = (wchar_t *)&v140;
  v135[1] = *(_OWORD *)L"WddmWarp";
  v123.Buffer = (wchar_t *)&v142;
  v140 = *(_OWORD *)L"\\Driver\\BasicDisplay";
  v145 = *(_DWORD *)L"r";
  v116 = 0LL;
  v138[1] = *(_OWORD *)L"BasicRender";
  v96 = 0;
  v130 = 0LL;
  v131 = 0;
  v141[0] = *(_OWORD *)L"BasicDisplay";
  SourceDevice = 0LL;
  ResultLength = 0;
  *(_OWORD *)((char *)v141 + 10) = *(_OWORD *)L"Display";
  v98 = 1;
  LOBYTE(v105) = 0;
  v143[0] = *(_OWORD *)L"VirtualRender";
  v101 = 0;
  v142 = *(_OWORD *)L"\\Driver\\VirtualRender";
  v95 = 0;
  v102 = 0;
  v144[1] = *(_OWORD *)L"VirtualComputeAccelerator";
  *(_OWORD *)((char *)v143 + 12) = *(_OWORD *)L"lRender";
  v112 = 3;
  v144[0] = *(_OWORD *)L"\\Driver\\VirtualComputeAccelerator";
  v144[2] = *(_OWORD *)L"omputeAccelerator";
  *(_QWORD *)&v125.Length = 1703960LL;
  *(_QWORD *)&String1.Length = 2228256LL;
  *(_QWORD *)&SearchString.Length = 2621478LL;
  *(_QWORD *)&v126.Length = 2752552LL;
  *(_QWORD *)&v123.Length = 2883626LL;
  v144[3] = *(_OWORD *)L"celerator";
  *(_QWORD *)&v124.Length = 4456514LL;
  v124.Buffer = (wchar_t *)v144;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(0LL, &EventEnterDpiAddDevice, a3, ClientIdentificationAddress, DeviceObject, 0);
  }
  TickCountQuad = SharedUserData.TickCountQuad;
  DriverObjectExtension = IoGetDriverObjectExtension(ClientIdentificationAddress, ClientIdentificationAddress);
  v8 = (__int64)DriverObjectExtension;
  if ( !DriverObjectExtension || DriverObjectExtension[4] != 1953656900 || DriverObjectExtension[5] != 1 )
  {
    LODWORD(started) = -1073741811;
    WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741811LL);
    WdLogGlobalForLineNumber = 336;
    goto LABEL_257;
  }
  v108 = 0;
  v110 = 0;
  v104 = 0;
  v107 = 0;
  v99 = 0;
  p_DriverName = &ClientIdentificationAddress->DriverName;
  if ( RtlFindUnicodeSubstring(&ClientIdentificationAddress->DriverName, &SearchString, 1u) != ClientIdentificationAddress->DriverName.Buffer )
  {
    v97 = 0;
    v11 = &ClientIdentificationAddress->DriverName;
    v109 = 0;
    v10 = 0;
    if ( !RtlCompareUnicodeString(&String1, v11, 1u) )
    {
      v106 = 1;
      goto LABEL_38;
    }
    v106 = 0;
    if ( !RtlCompareUnicodeString(&v123, p_DriverName, 1u) || !RtlCompareUnicodeString(&v124, p_DriverName, 1u) )
    {
      v99 = 1;
      goto LABEL_38;
    }
    if ( !RtlCompareUnicodeString(&v125, p_DriverName, 1u) )
    {
      v110 = 1;
      goto LABEL_38;
    }
    Buffer = DriverObject->DriverName.Buffer;
    if ( RtlFindUnicodeSubstring(p_DriverName, &v126, 1u) == Buffer )
    {
      Source1 = 0LL;
      DevicePropertyString = DpiGetDevicePropertyString(
                               started,
                               DevicePropertyHardwareID,
                               POOL_FLAG_PAGED,
                               &Source1,
                               &ResultLength);
      LODWORD(started) = DevicePropertyString;
      if ( DevicePropertyString < 0 )
      {
        WdLogSingleEntry1(2LL, DevicePropertyString);
        WdLogGlobalForLineNumber = 389;
LABEL_257:
        v71 = 0;
LABEL_258:
        v19 = v105;
LABEL_259:
        if ( v71 == 1 )
        {
          KeReleaseMutex((PRKMUTEX)(v8 + 72), 0);
        }
        goto LABEL_261;
      }
      v15 = Source1;
      if ( ResultLength >= 0x24 && RtlCompareMemory(Source1, L"ROOT\\BasicDisplay", 0x24uLL) == 36 )
      {
        v97 = 1;
        if ( byte_14016AE92 )
        {
          v98 = 0;
          LODWORD(started) = -1073741637;
          WdLogSingleEntry1(4LL, 0LL);
          WdLogGlobalForLineNumber = 414;
        }
      }
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      if ( (int)started < 0 )
      {
        goto LABEL_34;
      }
      v10 = v97;
      v108 = 1;
    }
    else
    {
      *(_DWORD *)&DestinationString.Length = 0;
      if ( (unsigned int)DxgkGetDeviceFamily(&DestinationString) != 5
        || (v107 = 1, ((*(_DWORD *)&DestinationString.Length - 192) & 0xFFFFFFFD) != 0) )
      {
        v107 = 0;
      }
      v104 = *(_BYTE *)(v8 + 134);
      *(_DWORD *)&DestinationString.Length = 0;
      QueryTable = 0LL;
      memset(QueryTable_8, 0, 0x68uLL);
      v16 = *(const WCHAR **)(v8 + 48);
      QueryTable_8[1] = L"Start";
      LODWORD(QueryTable_8[0]) = 292;
      QueryTable_8[2] = &DestinationString;
      LODWORD(QueryTable_8[3]) = 67108868;
      LODWORD(QueryTable_8[5]) = 4;
      RegistryValues = RtlQueryRegistryValuesEx(0, v16, (PRTL_QUERY_REGISTRY_TABLE)&QueryTable, 0LL, 0LL);
      LODWORD(started) = RegistryValues;
      if ( RegistryValues < 0 )
      {
        WdLogSingleEntry1(2LL, RegistryValues);
        WdLogGlobalForLineNumber = 461;
        goto LABEL_257;
      }
      if ( *(_DWORD *)&DestinationString.Length != 3 )
      {
        WdLogSingleEntry1(2LL, *(unsigned int *)&DestinationString.Length);
        WdLogGlobalForLineNumber = 472;
        LODWORD(started) = -1073741637;
LABEL_34:
        v18 = 0;
LABEL_35:
        v19 = v105;
        goto LABEL_262;
      }
      v10 = 0;
    }
    started = TargetDevice;
    goto LABEL_38;
  }
  v10 = 1;
  v97 = 1;
  v109 = 1;
  v106 = 1;
LABEL_38:
  if ( byte_14016B520 && !v10 )
  {
    WdLogSingleEntry1(3LL, (__int64)p_DriverName);
    WdLogGlobalForLineNumber = 482;
    LODWORD(started) = -1073741637;
    goto LABEL_34;
  }
  v20 = DpiDxgkDdiAddDevice(v8, (__int64)started, &v116);
  LODWORD(started) = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v8 + 144), v20);
    WdLogGlobalForLineNumber = 508;
    goto LABEL_257;
  }
  v18 = 1;
  v96 = 1;
  if ( !v116 )
  {
    v112 = 2;
    if ( v97 )
    {
      LODWORD(started) = -1073741637;
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 538;
      goto LABEL_35;
    }
    v21 = 496;
    *(_DWORD *)&DestinationString.Length = 4;
LABEL_58:
    v24 = IoCreateDevice(DriverObject, v21, 0LL, FILE_DEVICE_VIDEO, v104 == 0 ? 0x100 : 0, 0, &SourceDevice);
    LODWORD(started) = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry1(2LL, v24);
      WdLogGlobalForLineNumber = 641;
      goto LABEL_257;
    }
    v112 |= (unsigned int)SourceDevice & 0xFFFF00;
    DeviceExtension = (char *)SourceDevice->DeviceExtension;
    *((_DWORD *)DeviceExtension + 5) = *(_DWORD *)&DestinationString.Length;
    *((_DWORD *)DeviceExtension + 4) = 1953656900;
    *((_QWORD *)DeviceExtension + 3) = SourceDevice;
    *((_QWORD *)DeviceExtension + 4) = SourceDevice;
    *((_QWORD *)DeviceExtension + 5) = v8;
    *((_QWORD *)DeviceExtension + 6) = v116;
    DeviceExtension[480] = v97;
    DeviceExtension[56] = 1;
    DeviceExtension[481] = v99;
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, 0x74727044u, 1u, 0, 0x20u);
    v25 = TargetDevice;
    *((_QWORD *)DeviceExtension + 19) = TargetDevice;
    v26 = IoAttachDeviceToDeviceStack(SourceDevice, v25);
    *((_QWORD *)DeviceExtension + 20) = v26;
    if ( !v26 )
    {
      LODWORD(started) = -1073741810;
      WdLogSingleEntry1(2LL, -1073741810LL);
      WdLogGlobalForLineNumber = 683;
      goto LABEL_50;
    }
    v100 = 0;
    *((_DWORD *)DeviceExtension + 71) = 1;
    *((_DWORD *)DeviceExtension + 70) = 1;
    *((_QWORD *)DeviceExtension + 38) = DpiFdoHandleRemoveDevice;
    if ( !DeviceExtension
      || *((_DWORD *)DeviceExtension + 4) != 1953656900
      || (unsigned int)(*((_DWORD *)DeviceExtension + 5) - 2) > 1 )
    {
      v47 = 0;
      goto LABEL_197;
    }
    v27 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
    LODWORD(Source1) = 0;
    wcscpy(Str1, L"ComputeAccelertor");
    v6 = DeviceExtension;
    Type = 0;
    if ( IoGetDevicePropertyData(v27, &DEVPKEY_Device_Class, 0, 0, 0x28u, Data, (PULONG)&Source1, &Type) >= 0 )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, Data);
      if ( DestinationString.Length >= 0x13u && !wcsncmp_0(Str1, DestinationString.Buffer, 0x12uLL) )
      {
        DeviceExtension[2722] = 1;
      }
    }
    DeviceExtension[2717] = v106;
    DeviceExtension[1153] = v108;
    DeviceExtension[1154] = v109;
    DeviceExtension[1158] = v104;
    DeviceExtension[2718] = v110;
    DeviceExtension[2719] = v107;
    *((_DWORD *)DeviceExtension + 688) = 1;
    *((_DWORD *)DeviceExtension + 686) = 0;
    *((_QWORD *)DeviceExtension + 36) = DpiFdoHandleStartDevice;
    *((_QWORD *)DeviceExtension + 59) = &DpiFdoHandleSurpriseRemoval;
    *((_QWORD *)DeviceExtension + 49) = &DpiFdoHandleFilterResources;
    if ( !byte_14016AE91 && !DeviceExtension[480] )
    {
      *((_QWORD *)DeviceExtension + 40) = &DpiFdoHandleStopDevice;
    }
    *(_QWORD *)(DeviceExtension + 500) = v130;
    *((_DWORD *)DeviceExtension + 127) = v131;
    DeviceRegistryPaths = DpiGetDeviceRegistryPaths((__int64)SourceDevice, v25, v8);
    LODWORD(started) = DeviceRegistryPaths;
    if ( DeviceRegistryPaths < 0 )
    {
      WdLogSingleEntry1(2LL, DeviceRegistryPaths);
      WdLogGlobalForLineNumber = 771;
      goto LABEL_243;
    }
    *(_DWORD *)&DestinationString.Length = 0;
    v29 = (int)DpiReadPnpRegistryValue((__int64)SourceDevice, L"SoftGPUAdapter", (char *)&DestinationString, 4u, 2) >= 0
       && *(_DWORD *)&DestinationString.Length;
    v30 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 20);
    DeviceExtension[2716] = v29;
    if ( (int)DpiQueryBusInterface(
                v30,
                (ULONG_PTR)&GUID_ACPI_INTERFACE_STANDARD,
                0x58u,
                1u,
                (__int64)(DeviceExtension + 856)) >= 0 )
    {
      if ( *(_QWORD *)(v8 + 232) )
      {
        v31 = DpiAcpiRegisterAcpiCallbacks((__int64)SourceDevice);
        v32 = (unsigned __int8)v105;
        if ( v31 >= 0 )
        {
          v32 = 1;
        }
        v105 = v32;
      }
      DeviceExtension[1156] = 1;
    }
    started = TargetDevice;
    DeviceProperty = IoGetDeviceProperty(
                       TargetDevice,
                       DevicePropertyBusNumber,
                       4u,
                       DeviceExtension + 1144,
                       &ResultLength);
    if ( DeviceProperty < 0 )
    {
      WdLogSingleEntry1(3LL, DeviceProperty);
      WdLogGlobalForLineNumber = 857;
      *((_DWORD *)DeviceExtension + 286) = -1;
    }
    v34 = DeviceExtension + 1148;
    v35 = IoGetDeviceProperty(started, DevicePropertyAddress, 4u, DeviceExtension + 1148, &ResultLength);
    if ( v35 < 0 || *v34 == -1 )
    {
      if ( !DeviceExtension[2716] )
      {
        WdLogSingleEntry1(3LL, v35);
        WdLogGlobalForLineNumber = 885;
      }
      *v34 = -1;
    }
    v36 = (GUID *)(DeviceExtension + 544);
    LODWORD(started) = IoGetDeviceProperty(
                         started,
                         DevicePropertyBusTypeGuid,
                         0x10u,
                         DeviceExtension + 544,
                         &ResultLength);
    if ( (int)started < 0 || ResultLength < 0x10 )
    {
      WdLogSingleEntry1(4LL, (__int64)SourceDevice);
      WdLogGlobalForLineNumber = 905;
      *v36 = GUID_BUS_TYPE_INVALID;
    }
    if ( v97 )
    {
      v38 = 0;
    }
    else
    {
      v37 = DpiFdoDetectPostDevice((__int64)SourceDevice, v111);
      LODWORD(started) = v37;
      if ( v37 < 0 )
      {
        WdLogSingleEntry1(2LL, v37);
        WdLogGlobalForLineNumber = 928;
        goto LABEL_243;
      }
      v38 = v111[0];
      v94 = v111[0];
    }
    if ( v38 )
    {
      WdLogSingleEntry1(4LL, (__int64)SourceDevice);
      WdLogGlobalForLineNumber = 943;
      DeviceExtension[1152] = 1;
      byte_14016B2B8 = 1;
      if ( byte_14016AE91 == 1 )
      {
        AttachedDeviceReference = IoGetAttachedDeviceReference(TargetDevice);
        DpiSetDeviceUsageType(AttachedDeviceReference, 2u);
        ObfDereferenceObject(AttachedDeviceReference);
        v36 = (GUID *)(DeviceExtension + 544);
      }
    }
    if ( DeviceExtension[1158] )
    {
      *((_DWORD *)DeviceExtension + 281) = 5140;
      *((_QWORD *)DeviceExtension + 142) = 0LL;
      *((_DWORD *)DeviceExtension + 280) = 0;
      *((_QWORD *)DeviceExtension + 141) = 139LL;
LABEL_180:
      v47 = v94;
LABEL_181:
      if ( DeviceExtension[2716] && DeviceExtension[2717] )
      {
        LODWORD(started) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 1618;
        goto LABEL_243;
      }
      KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 184);
      *((_WORD *)DeviceExtension + 660) = 64;
      if ( (((_BYTE)DeviceExtension + 56) & 4) != 0 )
      {
        *((_DWORD *)DeviceExtension + 334) = 1;
        v59 = 0LL;
        v60 = 1340LL;
      }
      else
      {
        v60 = 1336LL;
        v59 = 1LL;
      }
      memset64(&DeviceExtension[v60], 0x100000001uLL, 3uLL);
      if ( v59 )
      {
        *((_DWORD *)DeviceExtension + 340) = 1;
      }
      KeInitializeDpc((PRKDPC)DeviceExtension + 22, (PKDEFERRED_ROUTINE)DpiFdoDpcForIsr, SourceDevice);
      KeInitializeMutex((PRKMUTEX)(DeviceExtension + 2544), 0);
      KeInitializeMutex((PRKMUTEX)(DeviceExtension + 2624), 0);
      *((_QWORD *)DeviceExtension + 317) = DeviceExtension + 2528;
      *((_QWORD *)DeviceExtension + 316) = DeviceExtension + 2528;
      *((_QWORD *)DeviceExtension + 327) = DeviceExtension + 2608;
      *((_QWORD *)DeviceExtension + 326) = DeviceExtension + 2608;
      *((_QWORD *)DeviceExtension + 342) = DeviceExtension + 2728;
      *((_QWORD *)DeviceExtension + 341) = DeviceExtension + 2728;
      KeInitializeEvent((PRKEVENT)(DeviceExtension + 1240), NotificationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(DeviceExtension + 1264), NotificationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(DeviceExtension + 1288), NotificationEvent, 0);
      *((_QWORD *)DeviceExtension + 153) = 0LL;
      *((_DWORD *)DeviceExtension + 292) = 1;
      *((_QWORD *)DeviceExtension + 147) = 0LL;
      *((_DWORD *)DeviceExtension + 296) = 0;
      KeInitializeEvent((PRKEVENT)(DeviceExtension + 1192), SynchronizationEvent, 0);
      v61 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
      *((_DWORD *)DeviceExtension + 687) = 69640;
      if ( v61 )
      {
        if ( *((_DWORD *)DeviceExtension + 5) == 2 )
        {
          v62 = DpiFdoInitializeFdo(SourceDevice);
          LODWORD(started) = v62;
          if ( v62 < 0 )
          {
            WdLogSingleEntry1(2LL, v62);
            WdLogGlobalForLineNumber = 1678;
            goto LABEL_243;
          }
          v101 = 1;
        }
        else if ( *((_DWORD *)DeviceExtension + 5) == 3 )
        {
          LODWORD(started) = 0;
          *((_QWORD *)SourceDevice->DeviceExtension + 43) = &DpiLdaHandleQueryDeviceRelations;
        }
      }
LABEL_197:
      DeviceExtension[57] = v104;
      KeWaitForSingleObject((PVOID)(v8 + 72), Executive, 0, 0, 0LL);
      v95 = 1;
      if ( v6 )
      {
        if ( *((_DWORD *)v6 + 126) )
        {
          v63 = DpiLdaLinkDeviceToChain((__int64)SourceDevice);
          LODWORD(started) = v63;
          if ( v63 < 0 )
          {
            WdLogSingleEntry1(2LL, v63);
            WdLogGlobalForLineNumber = 1733;
            goto LABEL_243;
          }
        }
      }
      v64 = *(char ***)(v8 + 64);
      if ( *v64 != (char *)(v8 + 56) )
      {
        goto LABEL_255;
      }
      *(_QWORD *)DeviceExtension = v8 + 56;
      *((_QWORD *)DeviceExtension + 1) = v64;
      *v64 = DeviceExtension;
      *(_QWORD *)(v8 + 64) = DeviceExtension;
      ++*(_DWORD *)(v8 + 128);
      if ( !*((_QWORD *)DeviceExtension + 21) )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'trpD');
        *((_QWORD *)DeviceExtension + 21) = Pool2;
        if ( !Pool2 )
        {
          LODWORD(started) = -1073741801;
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 1768;
          goto LABEL_242;
        }
        Pool2[26] = 1;
        *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL) = 0;
        v66 = ExInitializeResourceLite(*((PERESOURCE *)DeviceExtension + 21));
        LODWORD(started) = v66;
        if ( v66 < 0 )
        {
          WdLogSingleEntry1(2LL, v66);
          WdLogGlobalForLineNumber = 1782;
          goto LABEL_242;
        }
        v102 = 1;
      }
      KeInitializeMutex((PRKMUTEX)(DeviceExtension + 176), 0);
      if ( v6 )
      {
        v100 = 1;
        if ( !*((_QWORD *)v6 + 185) )
        {
          v67 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'trpD');
          *((_QWORD *)v6 + 185) = v67;
          if ( !v67 )
          {
            LODWORD(started) = -1073741801;
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 1810;
            goto LABEL_243;
          }
          v67[2] = 1;
          KeInitializeSpinLock(*((PKSPIN_LOCK *)v6 + 185));
        }
        if ( !*((_QWORD *)v6 + 186) )
        {
          v68 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'trpD');
          *((_QWORD *)v6 + 186) = v68;
          if ( !v68 )
          {
            LODWORD(started) = -1073741801;
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 1832;
            goto LABEL_243;
          }
          v68[2] = 1;
          KeInitializeSpinLock(*((PKSPIN_LOCK *)v6 + 186));
        }
        *((_DWORD *)v6 + 374) = 0;
        memset(v6 + 1504, 0, 0x400uLL);
      }
      KeReleaseMutex((PRKMUTEX)(v8 + 72), 0);
      *((_QWORD *)DeviceExtension + 16) = DpiFdoDispatchPnp;
      v95 = 0;
      if ( v6 )
      {
        *((_QWORD *)v6 + 17) = DpiFdoDispatchPower;
      }
      if ( v47 )
      {
        *(_BYTE *)(*((_QWORD *)v6 + 21) + 108LL) = 1;
        AcquireMiniportListMutex();
        if ( qword_14016B150 )
        {
          if ( v6[1152] )
          {
            qword_14016B150 = (__int64)SourceDevice;
            WdLogSingleEntry2(2LL, (__int64)SourceDevice, (int)started);
            WdLogGlobalForLineNumber = 1890;
          }
        }
        else
        {
          qword_14016B150 = (__int64)SourceDevice;
        }
        v69 = *((_QWORD *)v6 + 6);
        Source1 = 0LL;
        started = (_DEVICE_OBJECT *)(int)DpiDxgkDdiExchangePreStartInfo(v8, v69, (unsigned int *)&Source1);
        ReleaseMiniportListMutex();
        if ( (int)started < 0 )
        {
          WdLogSingleEntry2(2LL, *(_QWORD *)(v8 + 1144), (__int64)started);
          WdLogGlobalForLineNumber = 1914;
          goto LABEL_242;
        }
        if ( *((_DWORD *)v6 + 4) == 1953656900 && *((_DWORD *)v6 + 5) == 2 )
        {
          v70 = (BYTE4(Source1) & 2) != 0;
          v6[2845] = BYTE4(Source1) & 1;
          v6[2846] = v70;
        }
      }
      if ( v97 && v108 )
      {
        if ( (qword_14016B148 = (__int64)SourceDevice,
              memset(&VersionInformation[1], 0, 0x118uLL),
              VersionInformation[0] = 284,
              RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0)
          && (*(_DWORD *)&DestinationString.Length = 0,
              RtlGetProductInfo(
                VersionInformation[1],
                VersionInformation[2],
                LOWORD(VersionInformation[69]),
                HIWORD(VersionInformation[69]),
                (PULONG)&DestinationString.Length))
          && *(_DWORD *)&DestinationString.Length == 187
          || ExGetFirmwareType() == FirmwareTypeUefi
          || byte_14016AE93 )
        {
          *(_WORD *)(v6 + 2845) = 257;
        }
      }
      if ( DeviceExtension[57] )
      {
        SourceDevice->Flags |= *(_DWORD *)(*((_QWORD *)DeviceExtension + 20) + 48LL) & 0x2014;
      }
      else
      {
        SourceDevice->Flags |= 4u;
        SourceDevice->Flags |= 0x2000u;
      }
      SourceDevice->Flags &= ~0x4000u;
      SourceDevice->Flags &= ~0x80u;
      WdLogSingleEntry1(4LL, (__int64)SourceDevice);
      WdLogGlobalForLineNumber = 2010;
LABEL_242:
      v100 = 1;
      if ( !v6 )
      {
LABEL_246:
        if ( (int)started >= 0 )
        {
          goto LABEL_307;
        }
        LOBYTE(v14) = v102;
        v71 = v95;
        v19 = v105;
        v96 = 1;
        if ( v100 != 1 )
        {
          goto LABEL_258;
        }
        KeWaitForSingleObject((PVOID)(v8 + 72), Executive, 0, 0, 0LL);
        v72 = *(_QWORD **)DeviceExtension;
        if ( *(char **)(*(_QWORD *)DeviceExtension + 8LL) == DeviceExtension )
        {
          v73 = (PVOID *)*((_QWORD *)DeviceExtension + 1);
          if ( *v73 == DeviceExtension )
          {
            *v73 = v72;
            v72[1] = v73;
            --*(_DWORD *)(v8 + 128);
            if ( v6 && *((_DWORD *)v6 + 126) )
            {
              DpiLdaUnLinkDeviceFromChain((__int64)SourceDevice);
            }
            KeReleaseMutex((PRKMUTEX)(v8 + 72), 0);
            v71 = v95;
            v96 = 1;
            goto LABEL_259;
          }
        }
LABEL_255:
        __fastfail(3u);
      }
LABEL_243:
      if ( *((_DWORD *)v6 + 4) == 1953656900 && *((_DWORD *)v6 + 5) == 2 )
      {
        DxgkLogInternalTriageEvent(
          *((_QWORD *)v6 + 504),
          131077LL,
          0xFFFFFFFFLL,
          L"Adapter AddDevice has completed with status %1",
          (int)started,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_246;
    }
    if ( RtlCompareMemory(v36, &GUID_BUS_TYPE_PCI, 0x10uLL) != 16 )
    {
      if ( RtlCompareMemory(v36, &GUID_BUS_TYPE_ACPI, 0x10uLL) == 16 )
      {
        DestinationString = 0LL;
        v129 = 0LL;
        WdLogSingleEntry1(4LL, (__int64)SourceDevice);
        WdLogGlobalForLineNumber = 1187;
        if ( !DeviceExtension[1156] )
        {
          LODWORD(started) = -1073741637;
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 1195;
          goto LABEL_243;
        }
        *((_DWORD *)DeviceExtension + 280) = 2;
        BYTE1(DestinationString.Buffer) = 0;
        WORD1(DestinationString.Buffer) = 0;
        strcpy((char *)&DestinationString, "AeiC_HID");
        HIDWORD(DestinationString.Buffer) = 0;
        memset(Str1, 0, 36);
        v48 = DpEvalAcpiMethod((__int64)SourceDevice, -1, (int *)&DestinationString, 0x18u, Str1, 0x24u);
        if ( v48 >= 0 )
        {
          *(_QWORD *)(DeviceExtension + 1124) = *(_QWORD *)&Str1[8];
        }
        else
        {
          WdLogSingleEntry1(2LL, v48);
          WdLogGlobalForLineNumber = 1231;
        }
        strcpy((char *)&DestinationString, "AeiC_SUB");
        BYTE1(DestinationString.Buffer) = 0;
        WORD1(DestinationString.Buffer) = 0;
        HIDWORD(DestinationString.Buffer) = 0;
        memset(Str1, 0, 36);
        if ( (int)DpEvalAcpiMethod((__int64)SourceDevice, -1, (int *)&DestinationString, 0x18u, Str1, 0x24u) >= 0 )
        {
          *(_QWORD *)(DeviceExtension + 1132) = *(_QWORD *)&Str1[8];
        }
        else
        {
          WdLogSingleEntry1(4LL, (__int64)DpEvalAcpiMethod);
          WdLogGlobalForLineNumber = 1265;
        }
        strcpy((char *)&DestinationString, "AeiC_HRV");
        BYTE1(DestinationString.Buffer) = 0;
        WORD1(DestinationString.Buffer) = 0;
        HIDWORD(DestinationString.Buffer) = 0;
        memset(Str1, 0, 36);
        LODWORD(started) = DpEvalAcpiMethod((__int64)SourceDevice, -1, (int *)&DestinationString, 0x18u, Str1, 0x24u);
        if ( (int)started >= 0 )
        {
          *((_DWORD *)DeviceExtension + 285) = Str1[8];
        }
        else
        {
          WdLogSingleEntry1(4LL, (__int64)DpEvalAcpiMethod);
          WdLogGlobalForLineNumber = 1299;
          LODWORD(started) = 0;
        }
        v47 = v94;
        if ( v94 )
        {
          v49 = IoGetAttachedDeviceReference(TargetDevice);
          started = (_DEVICE_OBJECT *)(int)DpiSetDeviceUsageType(v49, 5u);
          ObfDereferenceObject(v49);
          if ( (int)started < 0 )
          {
            WdLogSingleEntry1(2LL, (__int64)started);
            WdLogGlobalForLineNumber = 1327;
            LODWORD(started) = 0;
          }
        }
        goto LABEL_181;
      }
      if ( RtlCompareMemory(v36, &GUID_BUS_VMBUS, 0x10uLL) == 16 )
      {
        WdLogSingleEntry1(4LL, (__int64)SourceDevice);
        WdLogGlobalForLineNumber = 1346;
        if ( DeviceExtension[2718] )
        {
          *((_DWORD *)DeviceExtension + 281) = 5140;
          *((_QWORD *)DeviceExtension + 141) = 705LL;
          *((_DWORD *)DeviceExtension + 284) = 0;
          *((_DWORD *)DeviceExtension + 285) = 1;
        }
        *((_DWORD *)DeviceExtension + 280) = 4;
      }
      else
      {
        RtlCompareMemory(v36, &GUID_BUS_TYPE_DISPLAY, 0x10uLL);
        v50 = 0;
        if ( DeviceExtension[480] )
        {
          *((_DWORD *)DeviceExtension + 280) = 3;
          *((_DWORD *)DeviceExtension + 281) = 5140;
          if ( !DeviceExtension[1153] )
          {
            v47 = v94;
            if ( DeviceExtension[2717] )
            {
              *((_DWORD *)DeviceExtension + 282) = 140;
            }
            goto LABEL_181;
          }
          *((_DWORD *)DeviceExtension + 282) = 141;
        }
        else
        {
          v51 = DeviceExtension[2719];
          if ( !v51 && !g_OSTestSigningEnabled )
          {
            LODWORD(started) = -1073741637;
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 1605;
            goto LABEL_243;
          }
          *((_DWORD *)DeviceExtension + 280) = 3;
          if ( v51 )
          {
            *((_DWORD *)DeviceExtension + 281) = 5140;
            *((_DWORD *)DeviceExtension + 282) = 53248;
            *(_QWORD *)(DeviceExtension + 1132) = 4098LL;
            *((_DWORD *)DeviceExtension + 285) = 0;
          }
          else
          {
            *(_QWORD *)&DestinationString.Length = 0LL;
            v52 = DpiGetDevicePropertyString(
                    TargetDevice,
                    DevicePropertyCompatibleIDs,
                    POOL_FLAG_PAGED,
                    &DestinationString,
                    &ResultLength);
            LODWORD(started) = v52;
            if ( v52 >= 0 && (v53 = *(_WORD **)&DestinationString.Length) != 0LL )
            {
              if ( DeviceExtension[2716] )
              {
                *((_DWORD *)DeviceExtension + 281) = 5140;
                QueryTable_8[1] = L"SoftGPU_Full_D3D12";
                QueryTable_8[4] = L"SoftGPU_Full_D3D9L";
                QueryTable_8[7] = L"SoftGPU_Rod";
                QueryTable_8[10] = L"SoftGPU_Dod";
                QueryTable_8[13] = L"SoftGPU_MCDM";
                QueryTable = 135LL;
                QueryTable_8[0] = 0LL;
                QueryTable_8[2] = 128LL;
                QueryTable_8[3] = 0LL;
                QueryTable_8[5] = 136LL;
                QueryTable_8[6] = 0LL;
                QueryTable_8[8] = 137LL;
                QueryTable_8[9] = 0LL;
                QueryTable_8[11] = 0x123400000086LL;
                QueryTable_8[12] = 0x9ABC00005678LL;
                while ( 1 )
                {
                  v54 = v53;
                  v55 = (_WORD *)QueryTable_8[3 * v50 + 1];
                  if ( *v53 )
                  {
                    break;
                  }
LABEL_163:
                  if ( !*v55 )
                  {
                    goto LABEL_166;
                  }
                  if ( (unsigned int)++v50 >= 5 )
                  {
                    goto LABEL_167;
                  }
                }
                while ( *v55 )
                {
                  if ( *v54 == *v55 )
                  {
                    ++v54;
                    ++v55;
                    if ( *v54 )
                    {
                      continue;
                    }
                  }
                  goto LABEL_163;
                }
LABEL_166:
                *((_DWORD *)DeviceExtension + 282) = QueryTable_8[3 * v50 - 1];
                *((_DWORD *)DeviceExtension + 284) = *((_DWORD *)&QueryTable + 6 * v50 + 1);
                *((_DWORD *)DeviceExtension + 283) = QueryTable_8[3 * v50];
                *((_DWORD *)DeviceExtension + 285) = HIDWORD(QueryTable_8[3 * v50]);
              }
              else
              {
                *(_DWORD *)&DestinationString.Length = 5140;
                DestinationString.Buffer = L"MCDMTestDevice";
                v56 = 0;
                *(_DWORD *)(&DestinationString.MaximumLength + 1) = 256;
                LODWORD(v129) = 2721;
                while ( 1 )
                {
                  v57 = v53;
                  v58 = (_WORD *)*((_QWORD *)&DestinationString.Buffer + 3 * v56);
                  if ( *v53 )
                  {
                    break;
                  }
LABEL_173:
                  if ( !*v58 )
                  {
                    goto LABEL_176;
                  }
                  if ( ++v56 )
                  {
                    goto LABEL_177;
                  }
                }
                while ( *v58 )
                {
                  if ( *v57 == *v58 )
                  {
                    ++v57;
                    ++v58;
                    if ( *v57 )
                    {
                      continue;
                    }
                  }
                  goto LABEL_173;
                }
LABEL_176:
                *((_DWORD *)DeviceExtension + 281) = *((_DWORD *)&DestinationString.Length + 6 * v56);
                *((_DWORD *)DeviceExtension + 282) = *(_DWORD *)(&DestinationString.MaximumLength + 12 * v56 + 1);
                DeviceExtension[*((int *)&v129 + 6 * v56)] = 1;
LABEL_177:
                if ( !*((_DWORD *)DeviceExtension + 282) )
                {
                  ExFreePoolWithTag(v53, 0);
                  LODWORD(started) = -1073741637;
                  WdLogSingleEntry1(2LL, -1073741637LL);
                  WdLogGlobalForLineNumber = 1579;
                  goto LABEL_243;
                }
              }
LABEL_167:
              ExFreePoolWithTag(v53, 0);
            }
            else
            {
              WdLogSingleEntry1(2LL, v52);
              WdLogGlobalForLineNumber = 1591;
            }
          }
        }
      }
      goto LABEL_180;
    }
    WdLogSingleEntry1(4LL, (__int64)SourceDevice);
    v40 = TargetDevice;
    WdLogGlobalForLineNumber = 998;
    DpiQueryBusInterface(
      TargetDevice,
      (ULONG_PTR)&GUID_BUS_INTERFACE_STANDARD,
      0x40u,
      1u,
      (__int64)(DeviceExtension + 560));
    if ( !*((_QWORD *)DeviceExtension + 77) )
    {
      LODWORD(started) = -1073741127;
      WdLogSingleEntry1(2LL, -1073741127LL);
      WdLogGlobalForLineNumber = 1023;
      goto LABEL_243;
    }
    v41 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'trpD');
    *((_QWORD *)DeviceExtension + 139) = v41;
    if ( !v41 )
    {
      LODWORD(started) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1043;
      goto LABEL_243;
    }
    (*((void (__fastcall **)(_QWORD, _QWORD, PVOID, _QWORD, int))DeviceExtension + 77))(
      *((_QWORD *)DeviceExtension + 71),
      0LL,
      v41,
      0LL,
      256);
    v42 = (unsigned __int16 *)*((_QWORD *)DeviceExtension + 139);
    *((_DWORD *)DeviceExtension + 280) = 1;
    v43 = *v42;
    *((_DWORD *)DeviceExtension + 281) = v43;
    v44 = v42[1];
    *((_DWORD *)DeviceExtension + 282) = v44;
    *((_DWORD *)DeviceExtension + 285) = *((unsigned __int8 *)v42 + 8);
    if ( (v42[7] & 0x7F) == 0 )
    {
      *((_DWORD *)DeviceExtension + 283) = v42[22];
      *((_DWORD *)DeviceExtension + 284) = v42[23];
    }
    v45 = (_WORD)v43 == 22611 && (_WORD)v44 == 4097;
    DeviceExtension[2720] = v45;
    DpiQueryBusInterface(
      v40,
      (ULONG_PTR)&GUID_PCI_DEVICE_PRESENT_INTERFACE,
      0x30u,
      1u,
      (__int64)(DeviceExtension + 624));
    DpiQueryBusInterface(
      *((PDEVICE_OBJECT *)DeviceExtension + 20),
      (ULONG_PTR)&GUID_AGP_BUS_INTERFACE_STANDARD,
      0xB8u,
      4u,
      (__int64)(DeviceExtension + 672));
    AgpStatus = DpiGetAgpStatus((__int64)SourceDevice);
    if ( AgpStatus >= 0 && !*((_QWORD *)DeviceExtension + 85) )
    {
      WdLogSingleEntry1(3LL, AgpStatus);
      WdLogGlobalForLineNumber = 1111;
    }
    LODWORD(started) = DpiGetVgaStatus((__int64)SourceDevice);
    if ( (int)started < 0 )
    {
      v47 = v94;
      if ( v94 )
      {
        WdLogSingleEntry1(3LL, (__int64)SourceDevice);
        WdLogGlobalForLineNumber = 1167;
      }
      goto LABEL_181;
    }
    if ( !v94 )
    {
      if ( byte_14016B2B8 )
      {
        goto LABEL_180;
      }
      WdLogSingleEntry1(3LL, (__int64)SourceDevice);
      WdLogGlobalForLineNumber = 1137;
      v94 = 1;
      byte_14016B2B9 = 1;
    }
    if ( byte_14016AE96 )
    {
      DeviceExtension[1155] = 1;
    }
    goto LABEL_180;
  }
  v22 = *(_QWORD *)(v8 + 616);
  v21 = 6528;
  *(_DWORD *)&DestinationString.Length = 2;
  v112 = 0;
  if ( !v22 )
  {
    goto LABEL_58;
  }
  if ( v97 )
  {
    LODWORD(started) = -1073741637;
    WdLogSingleEntry2(2LL, v22, -1073741637LL);
    WdLogGlobalForLineNumber = 571;
  }
  else
  {
    v23 = DpiDxgkDdiLinkDevice(v8, (__int64)TargetDevice, v116, (unsigned int *)&v130);
    LODWORD(started) = v23;
    if ( v23 < 0 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v8 + 616), v23);
      WdLogGlobalForLineNumber = 585;
      goto LABEL_257;
    }
    if ( HIDWORD(v130) <= 0x100 )
    {
      if ( HIDWORD(v130) && !(_BYTE)v131 )
      {
        v21 = 2848;
        *(_DWORD *)&DestinationString.Length = 3;
        v112 = 1;
      }
      goto LABEL_58;
    }
    LODWORD(started) = -1073741756;
    WdLogSingleEntry1(2LL, -1073741756LL);
    WdLogGlobalForLineNumber = 601;
  }
LABEL_50:
  v19 = v105;
LABEL_261:
  v18 = v96;
LABEL_262:
  if ( SourceDevice )
  {
    if ( v101 == 1 )
    {
      DpiFdoResetFdo((__int64)SourceDevice);
    }
    if ( v6 )
    {
      v74 = (_DWORD *)*((_QWORD *)v6 + 185);
      if ( v74 && v74[2] == 1 )
      {
        ExFreePoolWithTag(v74, 0);
        *((_QWORD *)v6 + 185) = 0LL;
      }
      v75 = (_DWORD *)*((_QWORD *)v6 + 186);
      if ( v75 && v75[2] == 1 )
      {
        ExFreePoolWithTag(v75, 0);
        *((_QWORD *)v6 + 186) = 0LL;
      }
      if ( v19 == 1 )
      {
        DpiAcpiUnregisterAcpiCallbacks((__int64)SourceDevice);
      }
      v76 = (void (__fastcall *)(_QWORD))*((_QWORD *)v6 + 73);
      if ( v76 )
      {
        v76(*((_QWORD *)v6 + 71));
        memset(v6 + 560, 0, 0x40uLL);
      }
      v77 = (void (__fastcall *)(_QWORD))*((_QWORD *)v6 + 81);
      if ( v77 )
      {
        v77(*((_QWORD *)v6 + 79));
        *((_OWORD *)v6 + 39) = 0LL;
        *((_OWORD *)v6 + 40) = 0LL;
        *((_OWORD *)v6 + 41) = 0LL;
      }
      v78 = (void (__fastcall *)(_QWORD))*((_QWORD *)v6 + 87);
      if ( v78 )
      {
        v78(*((_QWORD *)v6 + 85));
        memset(v6 + 672, 0, 0xB8uLL);
      }
      v79 = (void (__fastcall *)(_QWORD))*((_QWORD *)v6 + 110);
      if ( v79 )
      {
        v79(*((_QWORD *)v6 + 108));
        memset(v6 + 856, 0, 0x58uLL);
      }
      RtlFreeUnicodeString((PUNICODE_STRING)v6 + 32);
      RtlFreeUnicodeString((PUNICODE_STRING)v6 + 33);
      v80 = (void *)*((_QWORD *)v6 + 139);
      if ( v80 )
      {
        ExFreePoolWithTag(v80, 0);
        *((_QWORD *)v6 + 139) = 0LL;
      }
    }
    if ( DeviceExtension )
    {
      v81 = (_ERESOURCE *)*((_QWORD *)DeviceExtension + 21);
      if ( v81 )
      {
        if ( v102 == 1 )
        {
          ExDeleteResourceLite(v81);
        }
        v82 = (_DWORD *)*((_QWORD *)DeviceExtension + 21);
        if ( v82[26] == 1 && v82 )
        {
          ExFreePoolWithTag(v82, 0);
          *((_QWORD *)DeviceExtension + 21) = 0LL;
        }
      }
      v83 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 20);
      if ( v83 )
      {
        IoDetachDevice(v83);
      }
    }
    IoDeleteDevice(SourceDevice);
    SourceDevice = 0LL;
  }
  if ( v18 == 1 )
  {
    DpiDxgkDdiRemoveDevice(v8, v116, v14);
    v84 = v98;
    goto LABEL_304;
  }
  v84 = v98;
  if ( !v98 )
  {
    goto LABEL_307;
  }
  if ( *(_QWORD *)(v8 + 1344) )
  {
    DiagnosticInfoArgs = DxgAllocateDiagnosticInfoArgs(1);
    v86 = DiagnosticInfoArgs;
    if ( DiagnosticInfoArgs )
    {
      v87 = *((_DWORD *)DiagnosticInfoArgs + 54);
      v88 = TargetDevice;
      *DiagnosticInfoArgs = v116;
      if ( (*(int (__fastcall **)(struct _DEVICE_OBJECT *, _QWORD *))(v8 + 1344))(v88, DiagnosticInfoArgs) >= 0 )
      {
        if ( *((_DWORD *)v86 + 55) > v87 )
        {
          *((_DWORD *)v86 + 55) = 0;
        }
        DxgCreateLiveDumpWithDriverBlob(
          v88,
          0x1B0u,
          *((int *)v86 + 2),
          (int)started,
          0LL,
          0LL,
          (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v86);
        v84 = 0;
      }
      DxgFreeDiagnosticInfoArgs((struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v86);
LABEL_304:
      if ( !v84 )
      {
        goto LABEL_307;
      }
    }
  }
  if ( (_DWORD)started != -1071774664 )
  {
    DxgCreateLiveDumpWithWdLogs(0x193u, 2049LL, (int)started, 0LL, 0LL, 0);
  }
LABEL_307:
  memset(v132, 0, sizeof(v132));
  v89 = DxgkDiagCalcDuration1us(&TickCountQuad);
  *(_QWORD *)((char *)&v132[3] + 4) = __PAIR64__(v89, v112);
  v132[0] = 0x4000000006uLL;
  memset(&v132[1], 0, 28);
  LODWORD(v132[3]) = 34;
  HIDWORD(v132[3]) = (_DWORD)started;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v132, 0x100000000LL);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    *(_DWORD *)Exclusive = (_DWORD)started;
    McTemplateK0ppq_EtwWriteTransfer(v90, &EventExitDpiAddDevice, v91, DriverObject, TargetDevice, *(_QWORD *)Exclusive);
  }
  return (unsigned int)started;
}
