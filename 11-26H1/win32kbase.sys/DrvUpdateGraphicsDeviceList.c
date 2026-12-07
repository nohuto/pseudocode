/*
 * XREFs of DrvUpdateGraphicsDeviceList
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvInitConsole
 *     DrvSetGraphicsDevices
 *     UpdateGraphicsDeviceList
 * Callees:
 *     ?DrvAddAdapterLuid@@YAJU_LUID@@@Z
 *     ?DrvForceChildDeviceReenumeration@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     ?DrvSortGraphicsDeviceList@@YAXXZ
 *     ?DrvUpdateRemoteAdapterInfo@@YAJPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvUpdateRemoteDriverFlags@@YAXPEAUtagREMOTE_CONTEXT@@@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?VerifyRemoteVidPnSourceIdsAreValid@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bSetDeviceSessionUsage
 *     DrvCleanupOneGraphicsDevice
 *     Feature_RestrictXpdm_Block3rdPartyDrivers__private_IsEnabledPreCheck
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCMEM
 *     PALLOCNOZ
 *     UserIsConsoleConnection
 *     UserIsDisconnectConnection
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingXddm
 *     wcsncmp
 */

__int64 __fastcall DrvUpdateGraphicsDeviceList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _BOOL8 IsConsoleConnection; // r13
  unsigned __int64 v5; // r14
  __int64 v6; // rdi
  char v7; // bl
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 *v10; // r12
  int *v11; // r9
  unsigned int *v12; // r8
  __int64 *v13; // rdx
  __int64 *v14; // rcx
  _DWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // r8d
  int v28; // r9d
  unsigned int v29; // edi
  __int64 result; // rax
  const wchar_t *v31; // r9
  int v32; // eax
  __int64 v33; // rbx
  __int64 *v34; // rax
  __int64 v35; // rdi
  NTSTATUS DeviceObjectPointer; // eax
  bool v37; // zf
  PDEVICE_OBJECT v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  NTSTATUS Status; // ebx
  _DEVICE_OBJECT *v43; // r15
  __int64 v44; // rdx
  __int64 v45; // rcx
  PIRP v46; // rdi
  __int64 v47; // r8
  __int64 v48; // rcx
  _DEVICE_OBJECT *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rax
  _DEVICE_OBJECT *v55; // rbx
  __int64 v56; // r8
  unsigned __int16 *v57; // rax
  HANDLE RegistryHandleFromDeviceMap; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 DxgkWin32kInterface; // rax
  int v63; // eax
  unsigned int v64; // eax
  wchar_t *v65; // rcx
  int PruneFlag; // eax
  unsigned int v67; // edx
  __int64 *v68; // rax
  __int64 v69; // rcx
  __int64 SessionState; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  _FILE_OBJECT *v74; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  HANDLE v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  int v80; // eax
  unsigned int v81; // eax
  PVOID Environment; // [rsp+20h] [rbp-E0h]
  char v83; // [rsp+50h] [rbp-B0h]
  NTSTATUS updated; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v85[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v86; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v87; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v88; // [rsp+68h] [rbp-98h]
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-90h] BYREF
  int v90; // [rsp+78h] [rbp-88h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-80h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+88h] [rbp-78h] BYREF
  __int128 Event; // [rsp+90h] [rbp-70h] BYREF
  __int128 Event_16; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  __int128 OutputBuffer; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v97; // [rsp+C8h] [rbp-38h]
  __int64 v98; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+100h] [rbp+0h] BYREF
  __int64 v102; // [rsp+138h] [rbp+38h]
  int v103; // [rsp+140h] [rbp+40h]
  __int64 v104; // [rsp+148h] [rbp+48h]
  __int128 v105; // [rsp+150h] [rbp+50h]
  __int128 v106; // [rsp+160h] [rbp+60h]

  v3 = (int)a1;
  v86 = 0;
  DeviceObject = 0LL;
  FileObject = 0LL;
  IsConsoleConnection = UserIsConsoleConnection(a1, a2, a3);
  P = 0LL;
  v98 = 0LL;
  v5 = 0LL;
  updated = 0;
  DeviceRegKey = 0LL;
  OutputBuffer = 0LL;
  v90 = 1;
  v97 = 0LL;
  v88 = v3;
  v6 = v3;
  WdLogSingleEntry2(4LL, v3, IsConsoleConnection);
  v7 = 0;
  WdLogGlobalForLineNumber = 9098;
  v83 = 0;
  v9 = *(_QWORD *)(W32GetSessionState(v8) + 88);
  v10 = (__int64 *)(v9 + 1192);
  if ( IsConsoleConnection )
  {
    v11 = (int *)(v9 + 1332);
    v12 = (unsigned int *)(v9 + 1328);
    v13 = (__int64 *)(v9 + 1296);
    v14 = (__int64 *)(v9 + 1280);
    v15 = (_DWORD *)(v9 + 1268);
  }
  else
  {
    v11 = (int *)(v9 + 1340);
    v12 = (unsigned int *)(v9 + 1336);
    v13 = (__int64 *)(v9 + 1288);
    v14 = (__int64 *)(v9 + 1272);
    v15 = (_DWORD *)(v9 + 1264);
  }
  v16 = *v14;
  v17 = *v13;
  v18 = *v12;
  v19 = *v11;
  *(_DWORD *)(v9 + 1172) = *v15;
  *(_QWORD *)(v9 + 1184) = v16;
  *v10 = v17;
  *(_DWORD *)(v9 + 1176) = v18;
  *(_DWORD *)(v9 + 1180) = v19;
  if ( IsConsoleConnection )
  {
    v87 = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"MaxObjectNumber";
    QueryTable.Flags = 288;
    QueryTable.EntryContext = &v86;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultData = &v87;
    v102 = 0LL;
    QueryTable.DefaultLength = 4;
    v103 = 0;
    v104 = 0LL;
    v105 = 0LL;
    v106 = 0LL;
    RtlQueryRegistryValues(4u, L"VIDEO", &QueryTable, 0LL, 0LL);
    goto LABEL_5;
  }
  if ( (unsigned int)UserIsWddmConnectedSession(v16, v17, v18) )
  {
    v87 = 0;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v60);
    v63 = (*(__int64 (__fastcall **)(unsigned int *, unsigned int *))(DxgkWin32kInterface + 768))(&v87, &v86);
    updated = v63;
    if ( v63 < 0 )
    {
      WdLogSingleEntry1(2LL, v63);
      v86 = *(_DWORD *)(v9 + 1172);
      WdLogGlobalForLineNumber = 9160;
    }
    v64 = *(_DWORD *)(v9 + 1172);
    v21 = v87;
    if ( v87 > v64 )
    {
      *(_DWORD *)(v9 + 1172) = v87;
      v64 = v21;
    }
    if ( v86 >= v64 + 16 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v21, v20);
    }
    goto LABEL_5;
  }
  if ( !UserIsDisconnectConnection(v60, v59, v61) )
  {
    v86 = *(_DWORD *)(v9 + 2936) - 1;
  }
  if ( *(_DWORD *)(v9 + 3000) )
  {
    updated = DrvUpdateRemoteAdapterInfo(0LL);
    if ( updated < 0 )
    {
      return 0LL;
    }
  }
LABEL_5:
  while ( !UserIsDisconnectConnection(v21, v20, v22) && *(_DWORD *)(v9 + 1172) <= v86 )
  {
    if ( !v6 )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 9219;
      return 0LL;
    }
    if ( (unsigned int)UserIsWddmConnectedSession(v21, v20, v22) )
    {
      if ( IsConsoleConnection )
      {
        v32 = StringCchPrintfW(
                (unsigned __int16 *)&QueryTable,
                50LL,
                L"\\Device\\Video%d",
                *(unsigned int *)(v9 + 1172));
        goto LABEL_19;
      }
      v31 = L"RemoteVideo";
    }
    else
    {
      v31 = *(const wchar_t **)(v9 + 2992);
    }
    LODWORD(Environment) = *(_DWORD *)(v9 + 1172);
    v32 = StringCchPrintfW((unsigned __int16 *)&QueryTable, 50LL, L"\\Device\\%s%d", v31, Environment);
LABEL_19:
    if ( v32 < 0 )
    {
      return 0LL;
    }
    v33 = *(_QWORD *)(v9 + 1184);
    v34 = (__int64 *)(v9 + 1296);
    if ( !IsConsoleConnection )
    {
      v34 = (__int64 *)(v9 + 1288);
    }
    v35 = *v34;
    while ( v33 )
    {
      if ( !wcsncmp((const wchar_t *)&QueryTable, (const wchar_t *)v33, 0x40uLL) )
      {
        goto LABEL_40;
      }
      if ( v33 == v35 )
      {
        break;
      }
      v33 = *(_QWORD *)(v33 + 128);
    }
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)&QueryTable);
    DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject);
    updated = DeviceObjectPointer;
    if ( DeviceObjectPointer < 0 )
    {
      if ( IsConsoleConnection )
      {
        goto LABEL_78;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v21, v20, v22) + 70072) || *(_DWORD *)(v9 + 2936) != 1 )
      {
        DeviceObjectPointer = updated;
LABEL_78:
        WdLogSingleEntry1(5LL, DeviceObjectPointer);
        WdLogGlobalForLineNumber = 9381;
LABEL_40:
        ++*(_DWORD *)(v9 + 1172);
LABEL_41:
        v7 = v83;
LABEL_42:
        v6 = v88;
        continue;
      }
      v74 = *(_FILE_OBJECT **)(v9 + 2944);
      FileObject = v74;
      if ( !v74 || (DeviceObject = IoGetRelatedDeviceObject(v74), !FileObject) || !DeviceObject )
      {
        v7 = v83;
        updated = STATUS_OBJECT_NAME_NOT_FOUND;
        goto LABEL_103;
      }
      updated = 0;
      FileObject = 0LL;
    }
    v37 = v5 == 0;
    if ( !v5 )
    {
      v5 = PALLOCMEM(0x130uLL, 0x76646747u);
      v37 = v5 == 0;
    }
    v7 = v83;
    v6 = v88;
    if ( !v37 )
    {
      v38 = DeviceObject;
      *(_QWORD *)(v5 + 136) = DeviceObject;
      v40 = *(unsigned __int16 *)(W32GetUserSessionState(v38, v20, v22) + 70120);
      *(_WORD *)(v5 + 216) = v40;
      *(_QWORD *)(v5 + 264) = 0LL;
      if ( !IsConsoleConnection )
      {
        *(_DWORD *)(v5 + 160) |= 0x4000000u;
      }
      *(_QWORD *)(v5 + 224) = FileObject;
      if ( !IsConsoleConnection && !*(_DWORD *)(W32GetUserSessionState(v40, v39, v41) + 70072)
        || (*(_DWORD *)(v5 + 252) = 0, !IsConsoleConnection) )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v40, v39, v41) + 70072) )
        {
          *(_QWORD *)(v5 + 240) = 0xFFFFFFFFLL;
          *(_QWORD *)(v5 + 232) = 0LL;
          *(_DWORD *)(v5 + 248) = *(_DWORD *)(v9 + 1172);
          goto LABEL_64;
        }
      }
      v98 = 0LL;
      *(_QWORD *)&OutputBuffer = v5;
      *((_QWORD *)&OutputBuffer + 1) = VideoPortCallout;
      Status = STATUS_NOT_IMPLEMENTED;
      v97 = 0LL;
      v43 = *(_DEVICE_OBJECT **)(v5 + 136);
      *(_QWORD *)&Event_16 = 0LL;
      IoStatusBlock = 0LL;
      Event = 0LL;
      if ( v43 )
      {
        KeInitializeEvent((PRKEVENT)&Event, SynchronizationEvent, 0);
        v46 = IoBuildDeviceIoControlRequest(
                0x23201Fu,
                v43,
                &OutputBuffer,
                0x28u,
                &OutputBuffer,
                0x28u,
                1u,
                (PKEVENT)&Event,
                &IoStatusBlock);
        if ( v46 )
        {
          if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v45, v44, v47) )
          {
            CurrentStackLocation = v46->Tail.Overlay.CurrentStackLocation;
            CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(W32GetSessionState(v48) + 88) + 2944LL);
          }
          Status = IofCallDriver(v43, v46);
          if ( Status == STATUS_PENDING )
          {
            while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
            {
              ;
            }
            Status = IoStatusBlock.Status;
          }
        }
        updated = Status;
        if ( Status >= 0 )
        {
          if ( (_DWORD)v97 )
          {
            *(_DWORD *)(v5 + 160) |= 0x40000000u;
          }
          if ( (v98 & 0xC0000001) != 0 )
          {
            updated = STATUS_NOT_SUPPORTED;
            WdLogSingleEntry2(5LL, (unsigned int)v98, -1073741637LL);
            WdLogGlobalForLineNumber = 9462;
            goto LABEL_39;
          }
          if ( (v98 & 0x20000000) != 0 )
          {
            *(_DWORD *)(v5 + 160) |= 0x100000u;
          }
          v49 = *(_DEVICE_OBJECT **)(v5 + 136);
          *(_QWORD *)(v5 + 144) = *((_QWORD *)&v97 + 1);
          *(_DWORD *)(v5 + 248) = 0;
          Event = 0LL;
          Event_16 = 0LL;
          updated = GreDeviceIoControlImpl(v49, 0x232033u, 0LL, 0, &Event, 0x20u, &v87, 1u, 1);
          if ( updated >= 0 )
          {
            if ( (_DWORD)Event != 2 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 9509;
            }
            v53 = *(_QWORD *)(W32GetUserSessionState(v51, v50, v52) + 70064);
            if ( v53 == *((_QWORD *)&Event_16 + 1) )
            {
              v54 = *((_QWORD *)&Event + 1);
              if ( *((_QWORD *)&Event + 1) )
              {
                *(_DWORD *)(v5 + 160) |= 0x800000u;
                *(_QWORD *)(v5 + 232) = v54;
                *(_DWORD *)(v5 + 248) = DWORD1(Event);
                *(_QWORD *)(v5 + 240) = Event_16;
                goto LABEL_64;
              }
            }
LABEL_39:
            DrvCleanupOneGraphicsDevice(v5);
            v5 = 0LL;
            goto LABEL_40;
          }
          if ( !IsConsoleConnection )
          {
            goto LABEL_39;
          }
LABEL_64:
          updated = DrvForceChildDeviceReenumeration(DeviceObject, (struct _DEVICE_RELATIONS **)&P);
          if ( updated >= 0 )
          {
            v55 = (_DEVICE_OBJECT *)*((_QWORD *)P + 1);
            ExFreePoolWithTag(P, 0);
            updated = IoOpenDeviceRegistryKey(v55, 2u, 0x2000000u, &DeviceRegKey);
            if ( updated >= 0 )
            {
              DrvGetDeviceConfigurationInformation((unsigned int *)v5, (WCHAR *)DeviceRegKey, 1);
              ZwClose(DeviceRegKey);
            }
            ObfDereferenceObject(v55);
          }
          swprintf_s((wchar_t *)v5, 0x20uLL, (const wchar_t *)&QueryTable);
          ++*(_DWORD *)(v9 + 1172);
          if ( updated >= 0
            || (v76 = DrvGetRegistryHandleFromDeviceMap((unsigned __int16 *)v5, 0, 0LL, 0LL, 0, &updated),
                DeviceRegKey = v76,
                updated >= 0)
            && (DrvGetDeviceConfigurationInformation((unsigned int *)v5, (WCHAR *)v76, 0),
                ZwClose(DeviceRegKey),
                updated >= 0) )
          {
            if ( !*(_QWORD *)(v5 + 208) )
            {
              v57 = (unsigned __int16 *)PALLOCNOZ(0x20uLL, 1936876615LL, v56);
              *(_QWORD *)(v5 + 208) = v57;
              if ( v57 )
              {
                RegistryHandleFromDeviceMap = DrvGetRegistryHandleFromDeviceMap(
                                                (unsigned __int16 *)v5,
                                                0,
                                                0LL,
                                                v57,
                                                0x10u,
                                                &updated);
                DeviceRegKey = RegistryHandleFromDeviceMap;
                if ( RegistryHandleFromDeviceMap )
                {
                  ZwClose(RegistryHandleFromDeviceMap);
                }
              }
              else
              {
                updated = STATUS_INSUFFICIENT_RESOURCES;
              }
            }
          }
          v65 = (wchar_t *)(v5 + 64);
          if ( (*(_DWORD *)(v5 + 160) & 8) != 0 )
          {
            ++*(_DWORD *)(v9 + 1180);
            swprintf_s(v65, 0x20uLL, L"\\\\.\\DISPLAYV%d");
          }
          else
          {
            ++*(_DWORD *)(v9 + 1176);
            swprintf_s(v65, 0x20uLL, L"\\\\.\\DISPLAY%d");
          }
          PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)v5);
          v67 = *(_DWORD *)(v5 + 160) & 0xFFF7FFFF;
          if ( !PruneFlag )
          {
            v67 = *(_DWORD *)(v5 + 160) | 0x80000;
          }
          *(_DWORD *)(v5 + 160) = v67;
          if ( (unsigned int)bSetDeviceSessionUsage(v5, 1) )
          {
            if ( !IsConsoleConnection )
            {
              goto LABEL_105;
            }
          }
          else
          {
            if ( IsConsoleConnection || *(_DWORD *)(W32GetUserSessionState(v21, v20, v22) + 70072) )
            {
              DrvCleanupOneGraphicsDevice(v5);
              v5 = 0LL;
              goto LABEL_41;
            }
LABEL_105:
            if ( !*(_DWORD *)(W32GetUserSessionState(v21, v20, v22) + 70072) )
            {
              v77 = *(_QWORD *)(W32GetSessionState(v72) + 88);
              *(_QWORD *)(v5 + 272) = 0LL;
              if ( *(_DWORD *)(v77 + 3000) )
              {
                v78 = *(_QWORD *)(v77 + 3004);
              }
              else
              {
                v78 = 0LL;
              }
              *(_QWORD *)(v5 + 288) = v78;
              *(_QWORD *)(v5 + 296) = 0LL;
              v85[0] = 0;
              v79 = DxDdGetDxgkWin32kInterface(0LL);
              if ( (*(int (__fastcall **)(unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, _BYTE *))(v79 + 392))(
                     v5 + 272,
                     v5 + 288,
                     v5 + 296,
                     v5 + 280,
                     v85) >= 0 )
              {
                v80 = *(_DWORD *)(v5 + 164);
                if ( v85[0] )
                {
                  v81 = v80 | 4;
                }
                else
                {
                  v81 = v80 & 0xFFFFFFFB;
                }
                *(_DWORD *)(v5 + 164) = v81;
                DrvUpdateRemoteAdapterInfo((struct tagGRAPHICS_DEVICE *)v5);
              }
              v10 = (__int64 *)(v9 + 1192);
            }
            if ( !*(_DWORD *)(W32GetUserSessionState(v72, v71, v73) + 70072) && updated < 0 )
            {
              DrvCleanupOneGraphicsDevice(v5);
              --*(_DWORD *)(v9 + 1176);
              v7 = v83;
              v90 = 0;
LABEL_102:
              v5 = 0LL;
              goto LABEL_42;
            }
          }
          v68 = (__int64 *)(v9 + 1192);
          if ( *(_QWORD *)(v9 + 1184) )
          {
            *(_QWORD *)(*v68 + 128) = v5;
            v68 = v10;
          }
          else
          {
            *(_QWORD *)(v9 + 1184) = v5;
          }
          *v68 = v5;
          if ( (*(_DWORD *)(v5 + 160) & 0x800000) != 0 )
          {
            DrvAddAdapterLuid(*(struct _LUID *)(v5 + 240));
          }
          v7 = 1;
          v83 = 1;
          goto LABEL_102;
        }
      }
      else
      {
        Status = STATUS_INVALID_HANDLE;
        updated = STATUS_INVALID_HANDLE;
      }
      WdLogSingleEntry1(5LL, Status);
      WdLogGlobalForLineNumber = 9442;
      goto LABEL_39;
    }
  }
  if ( !IsConsoleConnection )
  {
LABEL_103:
    if ( !*(_DWORD *)(W32GetUserSessionState(v21, v20, v22) + 70072) )
    {
      SessionState = W32GetSessionState(v69);
      DrvUpdateRemoteDriverFlags((struct tagREMOTE_CONTEXT *)(*(_QWORD *)(SessionState + 88) + 2936LL));
    }
  }
  if ( (unsigned int)DrvSetDisconnectedGraphicsDevice(IsConsoleConnection) )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 9822;
  }
  else
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 9825;
  }
  if ( v7 )
  {
    DrvSortGraphicsDeviceList(v23);
  }
  v24 = *(_DWORD *)(v9 + 1172);
  v25 = *(_QWORD *)(v9 + 1184);
  v26 = *(_QWORD *)(v9 + 1192);
  v27 = *(_DWORD *)(v9 + 1176);
  v28 = *(_DWORD *)(v9 + 1180);
  if ( IsConsoleConnection )
  {
    *(_DWORD *)(v9 + 1268) = v24;
    *(_QWORD *)(v9 + 1280) = v25;
    *(_QWORD *)(v9 + 1296) = v26;
    *(_DWORD *)(v9 + 1328) = v27;
    *(_DWORD *)(v9 + 1332) = v28;
  }
  else
  {
    *(_DWORD *)(v9 + 1264) = v24;
    *(_QWORD *)(v9 + 1272) = v25;
    *(_QWORD *)(v9 + 1288) = v26;
    *(_DWORD *)(v9 + 1336) = v27;
    *(_DWORD *)(v9 + 1340) = v28;
    if ( !(unsigned int)VerifyRemoteVidPnSourceIdsAreValid(v25) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9849;
    }
  }
  Feature_RestrictXpdm_Block3rdPartyDrivers__private_IsEnabledPreCheck();
  v29 = v90;
  WdLogSingleEntry1(5LL, v90);
  result = v29;
  WdLogGlobalForLineNumber = 9875;
  return result;
}
