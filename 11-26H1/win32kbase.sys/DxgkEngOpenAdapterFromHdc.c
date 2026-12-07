/*
 * XREFs of ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pz_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserIsCurrentProcessDwm
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall DxgkEngOpenAdapterFromHdc(struct _D3DKMT_OPENADAPTERFROMHDC *Source)
{
  NTSTATUS DeviceObjectPointer; // r14d
  PVOID v3; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v6; // rbx
  _ERESOURCE *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  const WCHAR *v11; // rdx
  struct _GRETHREAD *v12; // rax
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  PVOID v24; // [rsp+30h] [rbp-E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE Sourcea[24]; // [rsp+48h] [rbp-D0h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-A8h]
  _QWORD v29[19]; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v30; // [rsp+130h] [rbp+18h] BYREF
  PVOID Object; // [rsp+138h] [rbp+20h] BYREF

  Destination = 0LL;
  v28 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  DeviceObjectPointer = STATUS_INVALID_PARAMETER;
  v30 = 0;
  v24 = 0LL;
  Object = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v29, (HDC)Destination);
  if ( !v29[0] )
  {
    goto LABEL_2;
  }
  v6 = *(_QWORD *)(v29[0] + 48LL);
  if ( !v6 )
  {
    goto LABEL_2;
  }
  v7 = *(_ERESOURCE **)(v6 + 48);
  GreAcquireSemaphoreInternal(v7);
  GrepAcquireLockValidate<8>();
  v9 = *(unsigned int *)(v6 + 40);
  if ( (*(_DWORD *)(v6 + 40) & 1) != 0 && (v9 & 0x20000) == 0 )
  {
    v8 = *(_QWORD *)(v6 + 2568);
    if ( !v8 || v8 == -4 )
    {
      v10 = 0;
    }
    else
    {
      v10 = (*(_DWORD *)(v8 + 160) >> 23) & 1;
    }
    if ( v10 )
    {
      v30 = *(_DWORD *)(v8 + 248);
      v11 = *(const WCHAR **)(v6 + 2568);
LABEL_15:
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, v11);
      DeviceObjectPointer = IoGetDeviceObjectPointer(
                              &DestinationString,
                              0,
                              (PFILE_OBJECT *)&v24,
                              (PDEVICE_OBJECT *)&Object);
      goto LABEL_16;
    }
  }
  if ( (*(_DWORD *)(v6 + 40) & 1) != 0 )
  {
    if ( (v9 & 0x20000) != 0 )
    {
      goto LABEL_16;
    }
    v8 = *(_QWORD *)(v6 + 2568);
    if ( v8 )
    {
      if ( *(_QWORD *)(v8 + 296) && (*(_DWORD *)(v8 + 164) & 4) != 0 )
      {
        v30 = *(_DWORD *)(v8 + 248);
        v8 = *(_QWORD *)(*(_QWORD *)(v6 + 2568) + 296LL);
LABEL_38:
        Object = (PVOID)v8;
        ObfReferenceObject((PVOID)v8);
        DeviceObjectPointer = 0;
        goto LABEL_16;
      }
    }
  }
  if ( (v9 & 0x20000) == 0 )
  {
    v14 = *(_QWORD *)(v6 + 2568);
    if ( v14 )
    {
      if ( (*(_DWORD *)(v14 + 160) & 0x4000000) != 0 )
      {
        v15 = *(_QWORD *)(W32GetSessionState(v8) + 88);
        if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v17, v16, v18) )
        {
          if ( *(_QWORD *)(v15 + 3016) )
          {
            v19 = *(_QWORD *)(W32GetUserGdiSessionState(v8) + 40);
            if ( PsGetCurrentProcess(v21, v20) != v19 && !UserIsCurrentProcessDwm(v8, v22, v9) )
            {
              v30 = *(_DWORD *)(*(_QWORD *)(v6 + 2568) + 248LL);
              v23 = *(_QWORD *)(W32GetSessionState(v30) + 88);
              if ( *(_DWORD *)(v23 + 3000) )
              {
                v11 = (const WCHAR *)(v23 + 3024);
                goto LABEL_15;
              }
              v8 = *(_QWORD *)(*(_QWORD *)(v6 + 2568) + 296LL);
              if ( v8 )
              {
                goto LABEL_38;
              }
            }
          }
        }
      }
    }
  }
LABEL_16:
  if ( v7 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v8, &LockRelease, v9, v7, L"DevLock");
    }
    v12 = GreGetCurrentThreadCrossSessionCheck();
    if ( v12 )
    {
      if ( (*((_BYTE *)v12 + 16))-- == 1 )
      {
        *(_QWORD *)v12 &= ~0x100uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v7);
  }
LABEL_2:
  memset(Sourcea, 0, sizeof(Sourcea));
  if ( DeviceObjectPointer < 0 )
  {
    goto LABEL_22;
  }
  v3 = Object;
  *(_QWORD *)Sourcea = Object;
  if ( v24 )
  {
    ObfReferenceObject(Object);
    ObfDereferenceObject(v24);
    v24 = 0LL;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v3);
  DeviceObjectPointer = (*(__int64 (__fastcall **)(_BYTE *))(DxgkWin32kInterface + 64))(Sourcea);
  ObfDereferenceObject(Object);
  Object = 0LL;
  if ( DeviceObjectPointer < 0 )
  {
LABEL_22:
    *(_DWORD *)&Sourcea[8] = 0;
    *(_QWORD *)&Sourcea[12] = 0LL;
    v30 = 0;
  }
  RtlCopyToUser(&Source->hAdapter, &Sourcea[8], 4uLL);
  RtlCopyToUser(&Source->AdapterLuid, &Sourcea[12], 8uLL);
  RtlCopyToUser(&Source->VidPnSourceId, &v30, 4uLL);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v29);
  return (unsigned int)DeviceObjectPointer;
}
