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
  __int64 v23; // r8
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // r8d
  int v29; // r9d
  unsigned int v30; // edi
  __int64 result; // rax
  const wchar_t *v32; // r9
  int v33; // eax
  __int64 v34; // rbx
  __int64 *v35; // rax
  __int64 v36; // rdi
  NTSTATUS DeviceObjectPointer; // eax
  bool v38; // zf
  PDEVICE_OBJECT v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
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
  __int64 v52; // rax
  __int64 v53; // rax
  _DEVICE_OBJECT *v54; // rbx
  __int64 v55; // r8
  unsigned __int16 *v56; // rax
  HANDLE RegistryHandleFromDeviceMap; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 DxgkWin32kInterface; // rax
  int v62; // eax
  unsigned int v63; // eax
  wchar_t *v64; // rcx
  int PruneFlag; // eax
  unsigned int v66; // edx
  __int64 *v67; // rax
  __int64 v68; // rcx
  __int64 SessionState; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  _FILE_OBJECT *v72; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  HANDLE v74; // rax
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  int v78; // eax
  unsigned int v79; // eax
  PVOID Environment; // [rsp+20h] [rbp-E0h]
  char v81; // [rsp+50h] [rbp-B0h]
  NTSTATUS updated; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v83[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v84; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v85; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v86; // [rsp+68h] [rbp-98h]
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-90h] BYREF
  int v88; // [rsp+78h] [rbp-88h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-80h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+88h] [rbp-78h] BYREF
  __int128 Event; // [rsp+90h] [rbp-70h] BYREF
  __int128 Event_16; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  __int128 OutputBuffer; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v95; // [rsp+C8h] [rbp-38h]
  __int64 v96; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+100h] [rbp+0h] BYREF
  __int64 v100; // [rsp+138h] [rbp+38h]
  int v101; // [rsp+140h] [rbp+40h]
  __int64 v102; // [rsp+148h] [rbp+48h]
  __int128 v103; // [rsp+150h] [rbp+50h]
  __int128 v104; // [rsp+160h] [rbp+60h]

  v3 = (int)a1;
  v84 = 0;
  DeviceObject = 0LL;
  FileObject = 0LL;
  IsConsoleConnection = UserIsConsoleConnection(a1, a2, a3);
  P = 0LL;
  v96 = 0LL;
  v5 = 0LL;
  updated = 0;
  DeviceRegKey = 0LL;
  OutputBuffer = 0LL;
  v88 = 1;
  v95 = 0LL;
  v86 = v3;
  v6 = v3;
  WdLogSingleEntry2(4LL, v3, IsConsoleConnection);
  v7 = 0;
  WdLogGlobalForLineNumber = 9098;
  v81 = 0;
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
    v85 = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"MaxObjectNumber";
    QueryTable.Flags = 288;
    QueryTable.EntryContext = &v84;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultData = &v85;
    v100 = 0LL;
    QueryTable.DefaultLength = 4;
    v101 = 0;
    v102 = 0LL;
    v103 = 0LL;
    v104 = 0LL;
    RtlQueryRegistryValues(4u, L"VIDEO", &QueryTable, 0LL, 0LL);
    goto LABEL_5;
  }
  if ( (unsigned int)UserIsWddmConnectedSession(v16, v17, v18) )
  {
    v85 = 0;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v59);
    v62 = (*(__int64 (__fastcall **)(unsigned int *, unsigned int *))(DxgkWin32kInterface + 768))(&v85, &v84);
    updated = v62;
    if ( v62 < 0 )
    {
      WdLogSingleEntry1(2LL, v62);
      v84 = *(_DWORD *)(v9 + 1172);
      WdLogGlobalForLineNumber = 9160;
    }
    v63 = *(_DWORD *)(v9 + 1172);
    v21 = v85;
    if ( v85 > v63 )
    {
      *(_DWORD *)(v9 + 1172) = v85;
      v63 = v21;
    }
    if ( v84 >= v63 + 16 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v21, v20);
    }
    goto LABEL_5;
  }
  if ( !UserIsDisconnectConnection(v59, v58, v60) )
  {
    v84 = *(_DWORD *)(v9 + 2936) - 1;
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
  while ( !UserIsDisconnectConnection(v21, v20, v22) && *(_DWORD *)(v9 + 1172) <= v84 )
  {
    if ( !v6 )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 9219;
      return 0LL;
    }
    if ( (unsigned int)UserIsWddmConnectedSession(v21, v20, v23) )
    {
      if ( IsConsoleConnection )
      {
        v33 = StringCchPrintfW(
                (unsigned __int16 *)&QueryTable,
                50LL,
                L"\\Device\\Video%d",
                *(unsigned int *)(v9 + 1172));
        goto LABEL_19;
      }
      v32 = L"RemoteVideo";
    }
    else
    {
      v32 = *(const wchar_t **)(v9 + 2992);
    }
    LODWORD(Environment) = *(_DWORD *)(v9 + 1172);
    v33 = StringCchPrintfW((unsigned __int16 *)&QueryTable, 50LL, L"\\Device\\%s%d", v32, Environment);
LABEL_19:
    if ( v33 < 0 )
    {
      return 0LL;
    }
    v34 = *(_QWORD *)(v9 + 1184);
    v35 = (__int64 *)(v9 + 1296);
    if ( !IsConsoleConnection )
    {
      v35 = (__int64 *)(v9 + 1288);
    }
    v36 = *v35;
    while ( v34 )
    {
      if ( !wcsncmp((const wchar_t *)&QueryTable, (const wchar_t *)v34, 0x40uLL) )
      {
        goto LABEL_40;
      }
      if ( v34 == v36 )
      {
        break;
      }
      v34 = *(_QWORD *)(v34 + 128);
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
      if ( *(_DWORD *)(W32GetUserSessionState(v21, v20) + 70072) || *(_DWORD *)(v9 + 2936) != 1 )
      {
        DeviceObjectPointer = updated;
LABEL_78:
        WdLogSingleEntry1(5LL, DeviceObjectPointer);
        WdLogGlobalForLineNumber = 9381;
LABEL_40:
        ++*(_DWORD *)(v9 + 1172);
LABEL_41:
        v7 = v81;
LABEL_42:
        v6 = v86;
        continue;
      }
      v72 = *(_FILE_OBJECT **)(v9 + 2944);
      FileObject = v72;
      if ( !v72 || (DeviceObject = IoGetRelatedDeviceObject(v72), !FileObject) || !DeviceObject )
      {
        v7 = v81;
        updated = STATUS_OBJECT_NAME_NOT_FOUND;
        goto LABEL_103;
      }
      updated = 0;
      FileObject = 0LL;
    }
    v38 = v5 == 0;
    if ( !v5 )
    {
      v5 = PALLOCMEM(0x130uLL, 0x76646747u);
      v38 = v5 == 0;
    }
    v7 = v81;
    v6 = v86;
    if ( !v38 )
    {
      v39 = DeviceObject;
      *(_QWORD *)(v5 + 136) = DeviceObject;
      v41 = *(unsigned __int16 *)(W32GetUserSessionState(v39, v20) + 70120);
      *(_WORD *)(v5 + 216) = v41;
      *(_QWORD *)(v5 + 264) = 0LL;
      if ( !IsConsoleConnection )
      {
        *(_DWORD *)(v5 + 160) |= 0x4000000u;
      }
      *(_QWORD *)(v5 + 224) = FileObject;
      if ( !IsConsoleConnection && !*(_DWORD *)(W32GetUserSessionState(v41, v40) + 70072)
        || (*(_DWORD *)(v5 + 252) = 0, !IsConsoleConnection) )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v41, v40) + 70072) )
        {
          *(_QWORD *)(v5 + 240) = 0xFFFFFFFFLL;
          *(_QWORD *)(v5 + 232) = 0LL;
          *(_DWORD *)(v5 + 248) = *(_DWORD *)(v9 + 1172);
          goto LABEL_64;
        }
      }
      v96 = 0LL;
      *(_QWORD *)&OutputBuffer = v5;
      *((_QWORD *)&OutputBuffer + 1) = VideoPortCallout;
      Status = STATUS_NOT_IMPLEMENTED;
      v95 = 0LL;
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
          if ( (_DWORD)v95 )
          {
            *(_DWORD *)(v5 + 160) |= 0x40000000u;
          }
          if ( (v96 & 0xC0000001) != 0 )
          {
            updated = STATUS_NOT_SUPPORTED;
            WdLogSingleEntry2(5LL, (unsigned int)v96, -1073741637LL);
            WdLogGlobalForLineNumber = 9462;
            goto LABEL_39;
          }
          if ( (v96 & 0x20000000) != 0 )
          {
            *(_DWORD *)(v5 + 160) |= 0x100000u;
          }
          v49 = *(_DEVICE_OBJECT **)(v5 + 136);
          *(_QWORD *)(v5 + 144) = *((_QWORD *)&v95 + 1);
          *(_DWORD *)(v5 + 248) = 0;
          Event = 0LL;
          Event_16 = 0LL;
          updated = GreDeviceIoControlImpl(v49, 0x232033u, 0LL, 0, &Event, 0x20u, &v85, 1u, 1);
          if ( updated >= 0 )
          {
            if ( (_DWORD)Event != 2 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 9509;
            }
            v52 = *(_QWORD *)(W32GetUserSessionState(v51, v50) + 70064);
            if ( v52 == *((_QWORD *)&Event_16 + 1) )
            {
              v53 = *((_QWORD *)&Event + 1);
              if ( *((_QWORD *)&Event + 1) )
              {
                *(_DWORD *)(v5 + 160) |= 0x800000u;
                *(_QWORD *)(v5 + 232) = v53;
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
            v54 = (_DEVICE_OBJECT *)*((_QWORD *)P + 1);
            ExFreePoolWithTag(P, 0);
            updated = IoOpenDeviceRegistryKey(v54, 2u, 0x2000000u, &DeviceRegKey);
            if ( updated >= 0 )
            {
              DrvGetDeviceConfigurationInformation((unsigned int *)v5, (WCHAR *)DeviceRegKey, 1);
              ZwClose(DeviceRegKey);
            }
            ObfDereferenceObject(v54);
          }
          swprintf_s((wchar_t *)v5, 0x20uLL, (const wchar_t *)&QueryTable);
          ++*(_DWORD *)(v9 + 1172);
          if ( updated >= 0
            || (v74 = DrvGetRegistryHandleFromDeviceMap((unsigned __int16 *)v5, 0, 0LL, 0LL, 0, &updated),
                DeviceRegKey = v74,
                updated >= 0)
            && (DrvGetDeviceConfigurationInformation((unsigned int *)v5, (WCHAR *)v74, 0),
                ZwClose(DeviceRegKey),
                updated >= 0) )
          {
            if ( !*(_QWORD *)(v5 + 208) )
            {
              v56 = (unsigned __int16 *)PALLOCNOZ(0x20uLL, 1936876615LL, v55);
              *(_QWORD *)(v5 + 208) = v56;
              if ( v56 )
              {
                RegistryHandleFromDeviceMap = DrvGetRegistryHandleFromDeviceMap(
                                                (unsigned __int16 *)v5,
                                                0,
                                                0LL,
                                                v56,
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
          v64 = (wchar_t *)(v5 + 64);
          if ( (*(_DWORD *)(v5 + 160) & 8) != 0 )
          {
            ++*(_DWORD *)(v9 + 1180);
            swprintf_s(v64, 0x20uLL, L"\\\\.\\DISPLAYV%d");
          }
          else
          {
            ++*(_DWORD *)(v9 + 1176);
            swprintf_s(v64, 0x20uLL, L"\\\\.\\DISPLAY%d");
          }
          PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)v5);
          v66 = *(_DWORD *)(v5 + 160) & 0xFFF7FFFF;
          if ( !PruneFlag )
          {
            v66 = *(_DWORD *)(v5 + 160) | 0x80000;
          }
          *(_DWORD *)(v5 + 160) = v66;
          if ( (unsigned int)bSetDeviceSessionUsage(v5, 1) )
          {
            if ( !IsConsoleConnection )
            {
              goto LABEL_105;
            }
          }
          else
          {
            if ( IsConsoleConnection || *(_DWORD *)(W32GetUserSessionState(v21, v20) + 70072) )
            {
              DrvCleanupOneGraphicsDevice(v5);
              v5 = 0LL;
              goto LABEL_41;
            }
LABEL_105:
            if ( !*(_DWORD *)(W32GetUserSessionState(v21, v20) + 70072) )
            {
              v75 = *(_QWORD *)(W32GetSessionState(v71) + 88);
              *(_QWORD *)(v5 + 272) = 0LL;
              if ( *(_DWORD *)(v75 + 3000) )
              {
                v76 = *(_QWORD *)(v75 + 3004);
              }
              else
              {
                v76 = 0LL;
              }
              *(_QWORD *)(v5 + 288) = v76;
              *(_QWORD *)(v5 + 296) = 0LL;
              v83[0] = 0;
              v77 = DxDdGetDxgkWin32kInterface(0LL);
              if ( (*(int (__fastcall **)(unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, _BYTE *))(v77 + 392))(
                     v5 + 272,
                     v5 + 288,
                     v5 + 296,
                     v5 + 280,
                     v83) >= 0 )
              {
                v78 = *(_DWORD *)(v5 + 164);
                if ( v83[0] )
                {
                  v79 = v78 | 4;
                }
                else
                {
                  v79 = v78 & 0xFFFFFFFB;
                }
                *(_DWORD *)(v5 + 164) = v79;
                DrvUpdateRemoteAdapterInfo((struct tagGRAPHICS_DEVICE *)v5);
              }
              v10 = (__int64 *)(v9 + 1192);
            }
            if ( !*(_DWORD *)(W32GetUserSessionState(v71, v70) + 70072) && updated < 0 )
            {
              DrvCleanupOneGraphicsDevice(v5);
              --*(_DWORD *)(v9 + 1176);
              v7 = v81;
              v88 = 0;
LABEL_102:
              v5 = 0LL;
              goto LABEL_42;
            }
          }
          v67 = (__int64 *)(v9 + 1192);
          if ( *(_QWORD *)(v9 + 1184) )
          {
            *(_QWORD *)(*v67 + 128) = v5;
            v67 = v10;
          }
          else
          {
            *(_QWORD *)(v9 + 1184) = v5;
          }
          *v67 = v5;
          if ( (*(_DWORD *)(v5 + 160) & 0x800000) != 0 )
          {
            DrvAddAdapterLuid(*(struct _LUID *)(v5 + 240));
          }
          v7 = 1;
          v81 = 1;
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
    if ( !*(_DWORD *)(W32GetUserSessionState(v21, v20) + 70072) )
    {
      SessionState = W32GetSessionState(v68);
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
    DrvSortGraphicsDeviceList(v24);
  }
  v25 = *(_DWORD *)(v9 + 1172);
  v26 = *(_QWORD *)(v9 + 1184);
  v27 = *(_QWORD *)(v9 + 1192);
  v28 = *(_DWORD *)(v9 + 1176);
  v29 = *(_DWORD *)(v9 + 1180);
  if ( IsConsoleConnection )
  {
    *(_DWORD *)(v9 + 1268) = v25;
    *(_QWORD *)(v9 + 1280) = v26;
    *(_QWORD *)(v9 + 1296) = v27;
    *(_DWORD *)(v9 + 1328) = v28;
    *(_DWORD *)(v9 + 1332) = v29;
  }
  else
  {
    *(_DWORD *)(v9 + 1264) = v25;
    *(_QWORD *)(v9 + 1272) = v26;
    *(_QWORD *)(v9 + 1288) = v27;
    *(_DWORD *)(v9 + 1336) = v28;
    *(_DWORD *)(v9 + 1340) = v29;
    if ( !(unsigned int)VerifyRemoteVidPnSourceIdsAreValid(v26) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9849;
    }
  }
  Feature_RestrictXpdm_Block3rdPartyDrivers__private_IsEnabledPreCheck();
  v30 = v88;
  WdLogSingleEntry1(5LL, v88);
  result = v30;
  WdLogGlobalForLineNumber = 9875;
  return result;
}
