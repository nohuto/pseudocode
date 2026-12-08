/*
 * XREFs of xxxResolveDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SafeCopyUnicodeString@@YAXPEAU_UNICODE_STRING@@QEAU1@@Z
 *     __security_check_cookie
 *     _OpenDesktop
 *     _OpenWindowStation
 *     _UserTestForWinStaAccess
 *     CloseProtectedHandle
 *     MapDesktop
 *     SetLastNtError
 *     xxxConnectService
 *     xxxCreateDesktopEx
 */

NTSTATUS __fastcall xxxResolveDesktop(void *a1, UNICODE_STRING *a2, HANDLE *a3, int a4, _QWORD *a5)
{
  BOOL v6; // r15d
  NTSTATUS result; // eax
  NTSTATUS ProcessLuid; // edi
  PVOID v9; // r12
  __int64 ProcessWin32Process; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r14
  HANDLE v16; // rax
  __int64 UserSessionState; // r10
  __m128i v18; // xmm1
  __int16 v19; // cx
  PWCH Buffer; // r8
  PWCH i; // rdx
  int v22; // eax
  int v23; // r13d
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  HANDLE v30; // rcx
  PVOID v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  HANDLE v36; // r14
  UNICODE_STRING *v37; // r14
  __int64 v38; // rdx
  NTSTATUS v39; // eax
  PVOID *Object; // [rsp+20h] [rbp-3C8h]
  PVOID BaseAddress; // [rsp+40h] [rbp-3A8h] BYREF
  HANDLE SourceHandle; // [rsp+48h] [rbp-3A0h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-398h] BYREF
  unsigned int v44; // [rsp+58h] [rbp-390h]
  int v45; // [rsp+5Ch] [rbp-38Ch]
  UNICODE_STRING Destination; // [rsp+60h] [rbp-388h] BYREF
  int v47; // [rsp+70h] [rbp-378h]
  int v48; // [rsp+74h] [rbp-374h]
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-370h] BYREF
  HANDLE SourceProcessHandle; // [rsp+80h] [rbp-368h] BYREF
  HANDLE *v51; // [rsp+88h] [rbp-360h]
  _QWORD *v52; // [rsp+90h] [rbp-358h]
  PVOID v53; // [rsp+98h] [rbp-350h] BYREF
  HANDLE v54; // [rsp+A0h] [rbp-348h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-340h]
  UNICODE_STRING *v56; // [rsp+B0h] [rbp-338h]
  int v57; // [rsp+B8h] [rbp-330h]
  __int64 v58; // [rsp+C0h] [rbp-328h] BYREF
  HANDLE TargetHandle; // [rsp+C8h] [rbp-320h] BYREF
  UNICODE_STRING Source; // [rsp+D0h] [rbp-318h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-308h] BYREF
  PVOID v62[4]; // [rsp+F0h] [rbp-2F8h] BYREF
  _QWORD v63[5]; // [rsp+110h] [rbp-2D8h] BYREF
  int v64; // [rsp+138h] [rbp-2B0h]
  int v65; // [rsp+13Ch] [rbp-2ACh]
  WCHAR SourceString[32]; // [rsp+150h] [rbp-298h] BYREF
  char v67; // [rsp+190h] [rbp-258h] BYREF

  v45 = a4;
  v51 = a3;
  SourceProcessHandle = a1;
  v62[3] = a1;
  v62[2] = a3;
  v52 = a5;
  v6 = 0;
  v47 = 0;
  DestinationString = 0LL;
  Source = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  v56 = 0LL;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  *a3 = 0LL;
  *a5 = 0LL;
  v62[0] = 0LL;
  result = ObReferenceObjectByHandle(a1, 0x400u, (POBJECT_TYPE)PsProcessType, 1, v62, 0LL);
  ProcessLuid = result;
  v9 = v62[0];
  v62[1] = v62[0];
  if ( result >= 0 )
  {
    TargetHandle = 0LL;
    SourceHandle = 0LL;
    Handle = 0LL;
    *(_DWORD *)&Destination.Length = 34209792;
    Destination.Buffer = (PWCH)&v67;
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v62[0]);
    v15 = ProcessWin32Process;
    v54 = (HANDLE)ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v12 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
      v15 = v12 & ProcessWin32Process;
      v54 = (HANDLE)(v12 & ProcessWin32Process);
    }
    if ( v15 )
    {
      if ( (*(_DWORD *)(v15 + 12) & 0x1000) != 0 )
      {
        ObfDereferenceObject(v9);
        return STATUS_ACCESS_DENIED;
      }
      if ( *(_QWORD *)(v15 + 680) && *(_QWORD *)(v15 + 400) )
      {
        if ( v9 == (PVOID)PsGetCurrentProcess(v12, v11, v13, v14) )
        {
          SourceHandle = *(HANDLE *)(v15 + 680);
          Handle = *(HANDLE *)(v15 + 400);
        }
        else
        {
          ProcessLuid = ObOpenObjectByPointer(
                          *(PVOID *)(v15 + 672),
                          0,
                          0LL,
                          0x2000000u,
                          ExWindowStationObjectType,
                          1,
                          &SourceHandle);
          if ( ProcessLuid >= 0 )
          {
            ProcessLuid = ObOpenObjectByPointer(
                            *(PVOID *)(v15 + 360),
                            0,
                            0LL,
                            0x2000000u,
                            (POBJECT_TYPE)ExDesktopObjectType,
                            1,
                            &Handle);
            if ( ProcessLuid < 0 )
            {
              ObCloseHandle(SourceHandle, 1);
              SourceHandle = 0LL;
            }
          }
          if ( ProcessLuid < 0 )
          {
            SetLastNtError(ProcessLuid);
          }
        }
        ObfDereferenceObject(v9);
        *v51 = SourceHandle;
        v16 = Handle;
        if ( Handle )
        {
          ProcessLuid = 0;
        }
        goto LABEL_102;
      }
    }
    UserSessionState = W32GetUserSessionState(v12, v11);
    v55 = UserSessionState;
    if ( a2 && a2->Length )
    {
      v18 = *(__m128i *)a2;
      Source = (UNICODE_STRING)v18;
      v19 = (unsigned __int16)_mm_cvtsi128_si32(v18) >> 1;
      Buffer = a2->Buffer;
      for ( i = Buffer; v19; --v19 )
      {
        if ( *i == 92 )
        {
          break;
        }
        ++i;
      }
      v22 = 0;
      v44 = 0;
      if ( !v19 )
      {
        DestinationString = (UNICODE_STRING)v18;
        v23 = 1;
        v48 = 1;
        goto LABEL_29;
      }
      DestinationString.Buffer = i + 1;
      DestinationString.MaximumLength = 2 * v19 - 2;
      DestinationString.Length = DestinationString.MaximumLength;
      Source.Length = 2 * (i - Buffer);
      v23 = 0;
      v48 = 0;
      RtlAppendUnicodeToString(&Destination, (PCWSTR)(UserSessionState + 64736));
      RtlAppendUnicodeToString(&Destination, L"\\");
      RtlAppendUnicodeStringToString(&Destination, &Source);
      ProcessLuid = UserTestForWinStaAccess(&Destination, 1);
      if ( ProcessLuid < 0 )
      {
        goto LABEL_98;
      }
      v22 = 0;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, L"Default");
      v22 = 1;
      v44 = 1;
      v23 = 1;
      v48 = 1;
    }
    UserSessionState = v55;
LABEL_29:
    v24 = 0;
    if ( !v22 )
    {
      v24 = v45;
    }
    v45 = v24;
    v57 = v24;
    if ( !*(_QWORD *)(UserSessionState + 64648) )
    {
      goto LABEL_69;
    }
    if ( !v23 )
    {
      goto LABEL_46;
    }
    RtlInitUnicodeString(&Source, L"WinSta0");
    RtlAppendUnicodeToString(&Destination, (PCWSTR)(v55 + 64736));
    RtlAppendUnicodeToString(&Destination, L"\\");
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( *(_DWORD *)(W32GetUserSessionState(v26, v25) + 69972) )
    {
      v6 = UserTestForWinStaAccess(&Destination, 1) >= 0;
    }
    else if ( UserTestForWinStaAccess(&Destination, v45) >= 0 )
    {
      v6 = 1;
      v47 = 1;
      goto LABEL_38;
    }
    v47 = v6;
    if ( !v6 )
    {
      v58 = 0LL;
      ProcessLuid = GetProcessLuid(0LL, (__int64)&v58);
      if ( ProcessLuid < 0 )
      {
        goto LABEL_98;
      }
      LODWORD(Object) = v58;
      RtlStringCchPrintfW(SourceString, 29LL, L"Service-0x%x-%x$", HIDWORD(v58), Object);
      RtlInitUnicodeString(&Source, SourceString);
    }
LABEL_38:
    if ( (unsigned __int8)ObFindHandleForObject(
                            (__int64)v9,
                            0LL,
                            ExWindowStationObjectType,
                            0LL,
                            (__int64)&SourceHandle)
      && v9 != (PVOID)PsGetCurrentProcess(v27, i, v28, v29) )
    {
      ProcessLuid = ZwDuplicateObject(
                      SourceProcessHandle,
                      SourceHandle,
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      &TargetHandle,
                      0,
                      0,
                      2u);
      if ( ProcessLuid < 0 )
      {
        SourceHandle = 0LL;
LABEL_53:
        if ( ProcessLuid >= 0 && !SourceHandle )
        {
          Destination.Length = 0;
          RtlAppendUnicodeToString(&Destination, (PCWSTR)(v55 + 64736));
          RtlAppendUnicodeToString(&Destination, L"\\");
          RtlAppendUnicodeStringToString(&Destination, &Source);
          RegionSize = 586LL;
          ProcessLuid = ZwAllocateVirtualMemory(
                          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                          &BaseAddress,
                          0LL,
                          &RegionSize,
                          0x1000u,
                          4u);
          v56 = (UNICODE_STRING *)((char *)BaseAddress + 48);
          v53 = (char *)BaseAddress + 48;
          if ( ProcessLuid >= 0 )
          {
            SafeCopyUnicodeString((PUNICODE_STRING)BaseAddress + 3, &Destination);
            *(_DWORD *)BaseAddress = 48;
            *((_QWORD *)BaseAddress + 1) = 0LL;
            *((_DWORD *)BaseAddress + 6) = 64;
            *((_QWORD *)BaseAddress + 2) = v56;
            *((_QWORD *)BaseAddress + 4) = 0LL;
            *((_QWORD *)BaseAddress + 5) = 0LL;
            if ( v45 )
            {
              *((_DWORD *)BaseAddress + 6) |= 2u;
            }
            SourceHandle = (HANDLE)OpenWindowStation((__int64)BaseAddress, 0x2000000u);
          }
        }
        if ( !*(_DWORD *)(W32GetUserSessionState(v30, i) + 69972) && ProcessLuid >= 0 && !SourceHandle && !v6 && v23 )
        {
          ProcessLuid = xxxConnectService((__int64)&Destination, &Handle, v51);
          if ( BaseAddress )
          {
            ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
          }
          ObfDereferenceObject(v9);
          if ( ProcessLuid < 0 )
          {
            return ProcessLuid;
          }
          goto LABEL_101;
        }
        v22 = v44;
LABEL_69:
        if ( !SourceHandle )
        {
          ProcessLuid = STATUS_UNSUCCESSFUL;
          goto LABEL_98;
        }
        if ( Handle )
        {
LABEL_98:
          if ( BaseAddress )
          {
            ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
          }
          ObfDereferenceObject(v9);
          *v51 = SourceHandle;
LABEL_101:
          v16 = Handle;
LABEL_102:
          *v52 = v16;
          return ProcessLuid;
        }
        if ( !v22
          || !(unsigned __int8)ObFindHandleForObject(
                                 (__int64)v9,
                                 0LL,
                                 (__int64)ExDesktopObjectType,
                                 0LL,
                                 (__int64)&Handle) )
        {
LABEL_83:
          if ( ProcessLuid < 0 )
          {
LABEL_95:
            if ( !Handle )
            {
              ObCloseHandle(SourceHandle, 1);
              SourceHandle = 0LL;
            }
            goto LABEL_98;
          }
          if ( !Handle )
          {
            RtlCopyUnicodeString(&Destination, &DestinationString);
            if ( BaseAddress )
            {
              v37 = v56;
            }
            else
            {
              RegionSize = 586LL;
              ProcessLuid = ZwAllocateVirtualMemory(
                              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                              &BaseAddress,
                              0LL,
                              &RegionSize,
                              0x1000u,
                              4u);
              v37 = (UNICODE_STRING *)((char *)BaseAddress + 48);
            }
            if ( ProcessLuid >= 0 )
            {
              SafeCopyUnicodeString(v37, &Destination);
              *(_DWORD *)BaseAddress = 48;
              *((_QWORD *)BaseAddress + 1) = SourceHandle;
              v38 = v44;
              *((_DWORD *)BaseAddress + 6) = (v44 << 7) | 0x40;
              *((_QWORD *)BaseAddress + 2) = v37;
              *((_QWORD *)BaseAddress + 4) = 0LL;
              *((_QWORD *)BaseAddress + 5) = 0LL;
              if ( v45 )
              {
                *((_DWORD *)BaseAddress + 6) |= 2u;
              }
              if ( (_DWORD)v38 )
              {
                v39 = xxxCreateDesktopEx((__int64)BaseAddress, 0, 0x2000000, 0, &Handle, 0);
              }
              else
              {
                v39 = OpenDesktop((struct _OBJECT_ATTRIBUTES *)BaseAddress, v38, 0LL, 0x2000000, &Handle);
              }
              ProcessLuid = v39;
            }
            goto LABEL_95;
          }
          goto LABEL_98;
        }
        if ( v9 != (PVOID)PsGetCurrentProcess(v33, v32, v34, v35) )
        {
          v54 = 0LL;
          ProcessLuid = ZwDuplicateObject(SourceProcessHandle, Handle, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &v54, 0, 0, 2u);
          if ( ProcessLuid < 0 )
          {
LABEL_82:
            CloseProtectedHandle(Handle, 1);
            Handle = 0LL;
            goto LABEL_83;
          }
          Handle = v54;
        }
        if ( !Handle || !v15 )
        {
          goto LABEL_83;
        }
        SourceProcessHandle = 0LL;
        ProcessLuid = ObReferenceObjectByHandle(
                        Handle,
                        0,
                        (POBJECT_TYPE)ExDesktopObjectType,
                        0,
                        &SourceProcessHandle,
                        0LL);
        if ( ProcessLuid >= 0 )
        {
          v63[0] = 0LL;
          v63[1] = 0LL;
          v63[2] = 1LL;
          v63[3] = v9;
          v36 = SourceProcessHandle;
          v63[4] = SourceProcessHandle;
          v64 = 0;
          v65 = 1;
          ProcessLuid = MapDesktop((__int64)v63);
          if ( ProcessLuid < 0 )
          {
            CloseProtectedHandle(Handle, 1);
            Handle = 0LL;
          }
          ObfDereferenceObject(v36);
          goto LABEL_83;
        }
        goto LABEL_82;
      }
      SourceHandle = TargetHandle;
    }
LABEL_46:
    v30 = SourceHandle;
    if ( SourceHandle )
    {
      v53 = 0LL;
      ProcessLuid = ObReferenceObjectByHandle(SourceHandle, 0, ExWindowStationObjectType, 0, &v53, 0LL);
      if ( ProcessLuid >= 0 )
      {
        v31 = v53;
        if ( (((*((_DWORD *)v53 + 8) >> 2) & 1) == 0) != v6 )
        {
          if ( TargetHandle )
          {
            CloseProtectedHandle(SourceHandle, 1);
            v31 = v53;
          }
          SourceHandle = 0LL;
        }
        ObfDereferenceObject(v31);
      }
    }
    goto LABEL_53;
  }
  return result;
}
