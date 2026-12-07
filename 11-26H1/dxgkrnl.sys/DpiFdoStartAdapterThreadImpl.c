/*
 * XREFs of DpiFdoStartAdapterThreadImpl
 * Callers:
 *     DpiFdoStartAdapterThread
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiCheckForOutstandingD3Requests
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableD3Requests
 *     DpiEnableMsBddFallbackDriver
 *     DpiFdoStartNonLdaAdapter
 *     DpiIndirectFindDeviceFromInstanceId
 *     DpiLdaStartAdapterInChain
 *     DpiPnpEnableVga
 *     DpiPnpNotifyGdi
 *     DxgkCompletePnPTransition
 *     DxgkStartPnPTransition
 */

__int64 __fastcall DpiFdoStartAdapterThreadImpl(__int64 a1, char a2, _BYTE *a3)
{
  char v4; // r14
  unsigned int v6; // esi
  PVOID v7; // r13
  char v8; // cl
  bool v9; // di
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  int DeviceFromInstanceId; // eax
  __int64 v13; // rbx
  ULONG TimeIncrement; // eax
  __int64 v15; // r15
  NTSTATUS v16; // eax
  ULONG v17; // eax
  __int64 v18; // r8
  struct _GUID *v19; // rdi
  unsigned int v20; // r14d
  char *v21; // r15
  __int64 v22; // rdi
  char v23; // cl
  char v24; // al
  __int64 v25; // rbx
  unsigned __int64 v26; // rcx
  unsigned int v27; // edx
  struct _DEVICE_OBJECT *v28; // rcx
  int started; // eax
  bool v30; // al
  bool v31; // al
  _DEVICE_OBJECT *v32; // rcx
  char *v33; // r12
  __int64 v34; // rdi
  __int64 *v35; // rbx
  int v36; // ecx
  unsigned __int64 v38; // [rsp+28h] [rbp-91h]
  char v39; // [rsp+40h] [rbp-79h]
  bool v41; // [rsp+42h] [rbp-77h]
  char v42; // [rsp+43h] [rbp-76h]
  char v43; // [rsp+44h] [rbp-75h]
  char v44; // [rsp+45h] [rbp-74h]
  char v45; // [rsp+46h] [rbp-73h]
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  struct _GUID *v47; // [rsp+50h] [rbp-69h]
  _BYTE *v48; // [rsp+58h] [rbp-61h]
  _BYTE v49[8]; // [rsp+60h] [rbp-59h] BYREF
  struct _GUID *v50; // [rsp+68h] [rbp-51h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-49h] BYREF
  LARGE_INTEGER Timeout; // [rsp+80h] [rbp-39h] BYREF
  int v53; // [rsp+88h] [rbp-31h]
  _DWORD v54[2]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v55; // [rsp+98h] [rbp-21h]
  __int128 v56; // [rsp+A0h] [rbp-19h]
  __int64 v57; // [rsp+B0h] [rbp-9h]
  __int64 v58; // [rsp+B8h] [rbp-1h]
  int v59; // [rsp+C0h] [rbp+7h]
  unsigned int v60; // [rsp+C4h] [rbp+Bh]
  __int64 v61; // [rsp+C8h] [rbp+Fh]

  v48 = a3;
  v4 = a2;
  v49[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v49, 0LL, 7u, 0);
  v6 = 0;
  v7 = 0LL;
  Object = 0LL;
  if ( a1 )
  {
    v41 = (*(_DWORD *)a1 & 2) != 0;
    v9 = (*(_DWORD *)a1 & 2) == 0;
    if ( (*(_DWORD *)a1 & 4) != 0 )
    {
      v8 = 1;
    }
    else
    {
      v8 = 0;
      v41 = (*(_DWORD *)a1 & 2) != 0;
    }
  }
  else
  {
    v8 = 0;
    v41 = 1;
    v9 = 0;
  }
  v39 = v8;
  if ( byte_14016AE9B )
  {
    WdLogSingleEntry1(4LL, 0LL);
    WdLogGlobalForLineNumber = 17328;
    goto LABEL_109;
  }
  v47 = v50;
  v45 = *a3;
  if ( v8 )
  {
    v10 = KeWaitForSingleObject(&stru_14016B4F8, Executive, 0, 0, 0LL);
    v6 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 17368;
      goto LABEL_109;
    }
    DestinationString = 0LL;
    *(_WORD *)(a1 + 522) = 0;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 4));
    DeviceFromInstanceId = DpiIndirectFindDeviceFromInstanceId(&DestinationString, v11, (__int64)&Object);
    v6 = DeviceFromInstanceId;
    if ( DeviceFromInstanceId < 0 )
    {
      WdLogSingleEntry1(2LL, DeviceFromInstanceId);
      v7 = Object;
      WdLogGlobalForLineNumber = 17386;
      goto LABEL_107;
    }
    v7 = Object;
    v13 = *((_QWORD *)Object + 8);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v13 + 152), PowerRelations);
    TimeIncrement = KeQueryTimeIncrement();
    Timeout.QuadPart = -600000000LL;
    v15 = TimeIncrement;
    v16 = KeWaitForSingleObject((PVOID)(v13 + 1288), Executive, 0, 0, &Timeout);
    v6 = v16;
    if ( v16 == STATUS_TIMEOUT )
    {
      v59 = 129;
      v55 = 0LL;
      v58 = 0LL;
      v57 = 0LL;
      v60 = (unsigned int)v7 & 0xFFFF00;
      v61 = 60000LL;
    }
    else
    {
      if ( v16 < 0 )
      {
        WdLogSingleEntry1(2LL, v16);
        WdLogGlobalForLineNumber = 17439;
        goto LABEL_107;
      }
      v17 = KeQueryTimeIncrement();
      v59 = 128;
      v55 = 0LL;
      v58 = 0LL;
      v60 = (unsigned int)v7 & 0xFFFF00;
      v57 = 0LL;
      v61 = (unsigned int)((SharedUserData.TickCountQuad * v17 - SharedUserData.TickCountQuad * v15) / 0x2710);
    }
    v54[1] = 64;
    v54[0] = 6;
    v56 = 0LL;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v54, 0x100000000LL);
    v4 = a2;
  }
  v18 = v9;
  v19 = v47;
  Object = DxgkStartPnPTransition(v47, 0LL, (v18 << 32) | 0x200000000LL, 0LL);
  if ( !Object )
  {
    v6 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 17457;
    goto LABEL_107;
  }
  v43 = 0;
  v42 = 0;
  v44 = 0;
  if ( v41 )
  {
    _InterlockedCompareExchange(&dword_14016B2A0, 5, 4);
    DpiPnpEnableVga(0, 1u, 0LL, (__int64)v19);
  }
  AcquireMiniportListMutex();
  if ( !qword_14016B148 )
  {
    WdLogSingleEntry1(2LL, -1073741823LL);
    WdLogGlobalForLineNumber = 17501;
  }
  if ( v4 )
  {
    byte_14016AEE2 = 1;
    DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_14016B158, 1, 1);
    dword_14016B2EC = 1;
    xmmword_14016B200 = xmmword_14016B158;
    xmmword_14016B210 = xmmword_14016B168;
    xmmword_14016B220 = xmmword_14016B178;
    xmmword_14016B230 = xmmword_14016B188;
    xmmword_14016B240 = xmmword_14016B198;
    xmmword_14016B250 = xmmword_14016B1A8;
    xmmword_14016B260 = xmmword_14016B1B8;
    xmmword_14016B270 = xmmword_14016B1C8;
    xmmword_14016B280 = xmmword_14016B1D8;
    xmmword_14016B290 = xmmword_14016B1E8;
    if ( qword_14016B148 )
    {
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(qword_14016B148 + 64) + 976LL))(
        *(_QWORD *)(*(_QWORD *)(qword_14016B148 + 64) + 48LL),
        &xmmword_14016B200);
    }
    dword_14016B2A0 = 1;
    v20 = 0;
  }
  else
  {
    if ( v41 && (unsigned int)(dword_14016B2A0 - 4) <= 1 )
    {
      DpiDisableMsBddFallbackDriver(v19);
    }
    v20 = 1;
  }
  v21 = (char *)Object;
  do
  {
    v22 = qword_14016AEC8;
    if ( *(_QWORD *)v22 != v22 )
    {
      v23 = v39;
      do
      {
        v24 = *(_BYTE *)(v22 + 134);
        if ( v23 )
        {
          if ( v24 )
          {
            goto LABEL_40;
          }
        }
        else if ( !v24 )
        {
LABEL_40:
          KeWaitForSingleObject((PVOID)(v22 + 72), Executive, 0, 0, 0LL);
          v25 = *(_QWORD *)(v22 + 56);
          if ( *(_QWORD *)v25 != v25 )
          {
            do
            {
              if ( (*(_DWORD *)(v25 + 16) != 1953656900 || *(_DWORD *)(v25 + 20) != 4)
                && (!v7 || *(PVOID *)(v25 + 24) == v7) )
              {
                KeEnterCriticalRegion();
                if ( *(_BYTE *)(v25 + 484) )
                {
                  DpiCheckForOutstandingD3Requests(v25);
                }
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 168), 1u);
                if ( (v20 || *(_BYTE *)(*(_QWORD *)(v25 + 168) + 108LL))
                  && *(_DWORD *)(v25 + 236) == 1
                  && !*(_BYTE *)(v25 + 232) )
                {
                  if ( !*(_BYTE *)(v25 + 481) || v45 )
                  {
                    v26 = 0LL;
                    v27 = 0;
                    Timeout.QuadPart = 0LL;
                    v53 = 0;
                    if ( a1 && *(_DWORD *)(a1 + 524) )
                    {
                      v26 = a1 + 528;
                      v27 = *(_DWORD *)(a1 + 524);
                    }
                    v38 = v26;
                    v28 = *(struct _DEVICE_OBJECT **)(v25 + 24);
                    if ( *(_DWORD *)(v25 + 504) )
                    {
                      started = DpiLdaStartAdapterInChain(
                                  (__int64)v28,
                                  a2,
                                  v21,
                                  (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v47,
                                  v27,
                                  v38,
                                  &Timeout);
                    }
                    else
                    {
                      started = DpiFdoStartNonLdaAdapter(
                                  v28,
                                  a2,
                                  v21,
                                  (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v47,
                                  v27,
                                  v38,
                                  &Timeout);
                    }
                    v6 = started;
                    if ( started != 1075708986 )
                    {
                      if ( started < 0 )
                      {
                        v32 = *(_DEVICE_OBJECT **)(v25 + 152);
                        *(_BYTE *)(v25 + 232) = 1;
                        IoInvalidateDeviceState(v32);
                      }
                      else
                      {
                        v30 = (Timeout.LowPart & 1) != 0 || (_BYTE)word_14016AE9D && (Timeout.LowPart & 0x40) != 0;
                        v43 |= v30;
                        v31 = (Timeout.LowPart & 2) != 0 && (Timeout.LowPart & 0x2000) == 0;
                        v42 |= v31;
                        v44 |= (Timeout.LowPart & 0x4000) != 0;
                      }
                    }
                  }
                  else
                  {
                    *v48 = 1;
                  }
                }
                if ( *(_BYTE *)(v25 + 484) )
                {
                  DpiEnableD3Requests(*(_QWORD *)(v25 + 24));
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v25 + 168));
                KeLeaveCriticalRegion();
              }
              v25 = *(_QWORD *)v25;
            }
            while ( *(_QWORD *)v25 != *(_QWORD *)(v22 + 56) );
          }
          KeReleaseMutex((PRKMUTEX)(v22 + 72), 0);
          v23 = v39;
        }
        v22 = *(_QWORD *)v22;
      }
      while ( *(_QWORD *)v22 != qword_14016AEC8 );
    }
    ++v20;
  }
  while ( v20 < 2 );
  v33 = (char *)Object;
  if ( v41 && (unsigned int)(dword_14016B2A0 - 1) <= 1 )
  {
    DpiEnableMsBddFallbackDriver(Object, v47);
  }
  if ( v42 )
  {
    v34 = qword_14016AEC8;
    if ( *(_QWORD *)v34 != v34 )
    {
      do
      {
        if ( *(_BYTE *)(v34 + 133) )
        {
          KeWaitForSingleObject((PVOID)(v34 + 72), Executive, 0, 0, 0LL);
          v35 = *(__int64 **)(v34 + 56);
          if ( (__int64 *)*v35 != v35 )
          {
            do
            {
              KeEnterCriticalRegion();
              if ( *((_BYTE *)v35 + 484) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v35[3] + 64) + 4232LL));
              }
              ExAcquireResourceSharedLite((PERESOURCE)v35[21], 1u);
              if ( *((_DWORD *)v35 + 4) == 1953656900 && *((_DWORD *)v35 + 5) == 2 )
              {
                v36 = *((_DWORD *)v35 + 59);
                if ( v36 == 2 || *((_DWORD *)v35 + 60) == 2 && ((v36 - 3) & 0xFFFFFFFC) == 0 && v36 != 4 )
                {
                  IoInvalidateDeviceRelations((PDEVICE_OBJECT)v35[19], PowerRelations);
                }
              }
              if ( *((_BYTE *)v35 + 484) )
              {
                DpiEnableD3Requests(v35[3]);
              }
              ExReleaseResourceLite((PERESOURCE)v35[21]);
              KeLeaveCriticalRegion();
              v35 = (__int64 *)*v35;
            }
            while ( *v35 != *(_QWORD *)(v34 + 56) );
          }
          KeReleaseMutex((PRKMUTEX)(v34 + 72), 0);
        }
        v34 = *(_QWORD *)v34;
      }
      while ( *(_QWORD *)v34 != qword_14016AEC8 );
    }
  }
  ReleaseMiniportListMutex();
  if ( v43 || v44 )
  {
    DpiPnpNotifyGdi(0LL, 1u, (__int64)v33, 0x100000000LL, v39, (__int64)v47);
  }
  else if ( v41 )
  {
    DpiPnpEnableVga(1u, 1u, (__int64)v33, (__int64)v47);
  }
  else
  {
    DxgkCompletePnPTransition(v33);
  }
LABEL_107:
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
LABEL_109:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v49);
  return v6;
}
