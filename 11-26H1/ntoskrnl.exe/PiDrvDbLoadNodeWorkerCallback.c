/*
 * XREFs of PiDrvDbLoadNodeWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     _SysCtxRegOpenKey
 *     KeSetEvent
 *     PiDrvDbLoadHive
 *     PiDrvDbSetupNodeHive
 *     PiDrvDbUnloadHive
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     ZwClose
 *     ZwResetEvent
 *     ZwSetEvent
 */

NTSTATUS __fastcall PiDrvDbLoadNodeWorkerCallback(__int64 a1)
{
  unsigned __int16 *v1; // r14
  int v3; // eax
  int v4; // ebx
  NTSTATUS result; // eax
  void **v6; // r15
  _DWORD *v7; // rbx
  NTSTATUS v8; // esi
  __int64 v9; // rax
  int v10; // eax
  void *v11; // r9
  const wchar_t *v12; // rdx
  int v13; // [rsp+A0h] [rbp+40h] BYREF
  int v14; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+50h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp+58h] BYREF

  v1 = (unsigned __int16 *)(a1 + 16);
  Handle = 0LL;
  v13 = 1;
  v14 = 0;
  v15 = 0;
  PnpDiagnosticTraceObject(&KMPnPEvt_DriverDatabaseLoad_Start, (unsigned __int16 *)(a1 + 16));
  PnpDiagnosticTraceObject(&KMPnPEvt_DriverDatabaseLoaded_Start, v1);
  v3 = PiDrvDbLoadHive((UNICODE_STRING *)(a1 + 32), (UNICODE_STRING *)(a1 + 48), 0, &Handle);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = (void **)(a1 + 72);
    if ( (int)SysCtxRegOpenKey(0LL, (__int64)Handle, L"DriverDatabase", 0, 0x2000000u, (HANDLE *)(a1 + 72)) < 0 )
    {
      *(_BYTE *)(a1 + 80) = 1;
    }
    else
    {
      if ( *(_QWORD *)(a1 + 480) == 0xFFFFFFFFLL )
      {
        if ( (int)PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    *(_QWORD *)(a1 + 24),
                    7u,
                    *v6,
                    0LL,
                    (__int64)DEVPKEY_DriverDatabase_UnloadTimeout,
                    &v13,
                    &v15,
                    4u,
                    (__int64)&v14,
                    0) >= 0
          && v13 == 7
          && v14 == 4 )
        {
          v9 = v15;
        }
        else
        {
          v9 = 120000LL;
          v15 = 120000;
        }
        if ( (_DWORD)v9 != -1 )
        {
          *(_QWORD *)(a1 + 480) = -10000 * v9;
        }
      }
      v7 = (_DWORD *)(a1 + 496);
      if ( *(_DWORD *)(a1 + 496) == 259 )
      {
        if ( (int)PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    *(_QWORD *)(a1 + 24),
                    7u,
                    *v6,
                    0LL,
                    (__int64)DEVPKEY_DriverDatabase_SetupOptions,
                    &v13,
                    (void *)(a1 + 492),
                    4u,
                    (__int64)&v14,
                    0) < 0
          || v13 != 7
          || v14 != 4 )
        {
          *(_DWORD *)(a1 + 492) = 51;
        }
        if ( (int)PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    *(_QWORD *)(a1 + 24),
                    7u,
                    *v6,
                    0LL,
                    (__int64)&DEVPKEY_DriverDatabase_SetupStatus,
                    &v13,
                    (void *)(a1 + 496),
                    4u,
                    (__int64)&v14,
                    0) < 0
          || v13 != 24
          || v14 != 4 )
        {
          *v7 = 259;
        }
        if ( *v7 == 259 )
        {
          v10 = PiDrvDbSetupNodeHive(a1, *(const WCHAR **)(a1 + 24));
          v11 = *v6;
          v12 = *(const wchar_t **)(a1 + 24);
          *v7 = v10;
          PnpSetObjectProperty(
            *(__int64 *)&PiPnpRtlCtx,
            v12,
            7u,
            (__int64)v11,
            0LL,
            (__int64)&DEVPKEY_DriverDatabase_SetupStatus,
            24,
            a1 + 496,
            4u,
            0);
        }
      }
    }
    ZwClose(Handle);
    ZwResetEvent(*(HANDLE *)(a1 + 472), 0LL);
    v8 = PiDrvDbUnloadHive((UNICODE_STRING *)(a1 + 32), *(void **)(a1 + 472));
    if ( v8 == STATUS_PENDING )
    {
      v4 = 0;
      goto LABEL_6;
    }
    ZwSetEvent(*(HANDLE *)(a1 + 472), 0LL);
    v4 = 0;
    if ( v8 >= 0 )
    {
      v4 = v8;
    }
  }
  else if ( v3 == -1073741772 || v3 == -1073741766 )
  {
    *(_BYTE *)(a1 + 80) = 1;
  }
  if ( v4 == -1073741431 )
  {
    v4 = -1073741077;
  }
LABEL_6:
  *(_DWORD *)(a1 + 256) = v4;
  KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
  result = PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_DriverDatabaseLoad_Stop, v1, v4);
  if ( v4 < 0 )
  {
    return PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_DriverDatabaseLoaded_Stop, v1, v4);
  }
  return result;
}
