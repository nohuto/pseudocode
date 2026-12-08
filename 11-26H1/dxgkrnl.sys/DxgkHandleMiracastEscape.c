/*
 * XREFs of DxgkHandleMiracastEscape
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastDdiMiracastIoControl
 *     DpiMiracastGetDeviceContextFromLuid
 *     DpiMiracastHandleStartSessionDone
 *     DpiMiracastHandleStopSessionDone
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastStopMiracastSessionSync
 *     DpiReleaseCoreSyncAccessSafe
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkHandleMiracastEscape(unsigned int a1, __int64 a2)
{
  int v3; // ebx
  __int64 *DeviceContextFromLuid; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // r14
  __int64 v9; // r13
  _DWORD *Pool2; // r15
  char v11; // r12
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rax
  int v20; // ecx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  _KEVENT *v24; // r9
  void *v25; // rcx
  NTSTATUS v26; // eax
  char v27; // [rsp+40h] [rbp-B8h]
  char v28; // [rsp+42h] [rbp-B6h]
  char v29; // [rsp+43h] [rbp-B5h]
  PVOID Object; // [rsp+48h] [rbp-B0h] BYREF
  void *Src; // [rsp+50h] [rbp-A8h]
  __int64 v32; // [rsp+58h] [rbp-A0h]
  _DWORD *v33; // [rsp+60h] [rbp-98h]
  _DWORD *v34; // [rsp+68h] [rbp-90h]
  __int64 *v35; // [rsp+70h] [rbp-88h]
  __int64 v36; // [rsp+78h] [rbp-80h]
  _OWORD v37[4]; // [rsp+80h] [rbp-78h] BYREF

  v36 = a2;
  if ( a1 >= 0x38 )
  {
    v34 = (_DWORD *)(a2 + 48);
    *(_DWORD *)(a2 + 48) = 0;
    DeviceContextFromLuid = DpiMiracastGetDeviceContextFromLuid(*(_QWORD *)a2, 0);
    v7 = DeviceContextFromLuid;
    v35 = DeviceContextFromLuid;
    if ( !DeviceContextFromLuid )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4212;
      return 3221225485LL;
    }
    v9 = 0LL;
    v32 = 0LL;
    Pool2 = 0LL;
    v33 = 0LL;
    Src = 0LL;
    v11 = 0;
    v27 = 0;
    v29 = 0;
    v28 = 0;
    v12 = DeviceContextFromLuid[13];
    if ( PsGetCurrentProcess(v6, v5) == v12 )
    {
      v15 = *(_DWORD *)(a2 + 16);
      if ( !v15 || (Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v15, 'trpD'), (v33 = Pool2) != 0LL) )
      {
        v3 = 0;
        v16 = *(_DWORD *)(a2 + 32);
        if ( !v16 || (Src = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v16, 'trpD')) != 0LL )
        {
          v17 = *(_DWORD *)(a2 + 16);
          if ( v17 )
          {
            ProbeForRead(*(volatile void **)(a2 + 24), v17, 1u);
            memmove(Pool2, *(const void **)(a2 + 24), *(unsigned int *)(a2 + 16));
          }
          v18 = *(_DWORD *)(a2 + 32);
          if ( v18 )
          {
            ProbeForWrite(*(volatile void **)(a2 + 40), v18, 1u);
          }
          if ( (*(_DWORD *)(a2 + 8) & 6) != 0 )
          {
            AcquireMiniportListMutex();
            v11 = 1;
            v19 = v7[54];
            if ( !v19 )
            {
              v3 = -1073741275;
              WdLogSingleEntry1(2LL, -1073741275LL);
              WdLogGlobalForLineNumber = 4332;
              goto LABEL_59;
            }
            v32 = *(_QWORD *)(v19 + 64);
            v9 = v32;
            KeEnterCriticalRegion();
            if ( *(_BYTE *)(v32 + 484) )
            {
              DpiCheckForOutstandingD3Requests(v32);
            }
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v32 + 168), 1u);
            v27 = 1;
            v20 = *(_DWORD *)(v32 + 236);
            if ( v20 != 2 && (*(_DWORD *)(v32 + 240) != 2 || ((v20 - 3) & 0xFFFFFFFC) != 0 || v20 == 4) )
            {
              v3 = -1073741130;
              WdLogSingleEntry1(2LL, -1073741130LL);
              WdLogGlobalForLineNumber = 4366;
              goto LABEL_59;
            }
            if ( (*(_DWORD *)(a2 + 8) & 4) != 0 )
            {
              v21 = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)v7[54], *(_BYTE *)(a2 + 12));
              v3 = v21;
              if ( v21 < 0 )
              {
                WdLogSingleEntry1(2LL, v21);
                WdLogGlobalForLineNumber = 4390;
                goto LABEL_59;
              }
              v29 = 1;
            }
          }
          if ( (*(_DWORD *)(a2 + 8) & 1) != 0 )
          {
            ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(v7 + 4));
            v7[11] = (__int64)KeGetCurrentThread();
            v28 = 1;
          }
          v22 = *(_DWORD *)(a2 + 8);
          switch ( v22 )
          {
            case 4:
              v3 = DpiMiracastDdiMiracastIoControl(
                     v9,
                     v7[56],
                     *(unsigned int *)(a2 + 16),
                     (__int64)Pool2,
                     *(_DWORD *)(a2 + 32),
                     (__int64)Src,
                     v34);
              break;
            case 8:
              if ( *(_DWORD *)(a2 + 16) >= 0x350u )
              {
                DpiMiracastHandleStartSessionDone((char *)v7, Pool2, v13);
              }
              else
              {
                v3 = -1073741811;
                WdLogSingleEntry2(2LL, 8LL, -1073741811LL);
                WdLogGlobalForLineNumber = 4442;
              }
              break;
            case 16:
              if ( *(_DWORD *)(a2 + 16) >= 0x350u )
              {
                DpiMiracastHandleStopSessionDone((char *)v7, Pool2, v13);
              }
              else
              {
                v3 = -1073741811;
                WdLogSingleEntry2(2LL, 16LL, -1073741811LL);
                WdLogGlobalForLineNumber = 4468;
              }
              break;
            case 24:
              if ( *(_DWORD *)(a2 + 16) >= 0x18u )
              {
                v24 = 0LL;
                v25 = (void *)*((_QWORD *)Pool2 + 1);
                if ( v25 )
                {
                  Object = 0LL;
                  v26 = ObReferenceObjectByHandle(v25, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
                  v3 = v26;
                  if ( v26 >= 0 )
                  {
                    v24 = (_KEVENT *)Object;
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, v26);
                    WdLogGlobalForLineNumber = 4530;
                    v24 = 0LL;
                  }
                }
                DpiMiracastStopMiracastSessionSync(v7, 0, 0LL, v24, Pool2[4], *Pool2);
              }
              else
              {
                v3 = -1073741811;
                WdLogSingleEntry1(2LL, -1073741811LL);
                WdLogGlobalForLineNumber = 4497;
              }
              break;
            case 32:
              memset(v37, 0, sizeof(v37));
              *((_BYTE *)v7 + 591) = 1;
              if ( *(_DWORD *)(a2 + 16) >= 0x404u )
              {
                *((_BYTE *)Pool2 + 1023) = 0;
                LODWORD(Object) = 0;
                LOBYTE(v23) = 1;
                if ( (unsigned __int8)WdIsDebuggerPresent(v23) )
                {
                  DbgPrintEx(0x65u, 0, (PCSTR)Pool2);
                  __debugbreak();
                  LODWORD(Object) = 1;
                }
                v37[0] = 0x4000000006uLL;
                memset(&v37[1], 0, 28);
                LODWORD(v37[3]) = 74;
                DWORD1(v37[3]) = Pool2[256];
                *((_QWORD *)&v37[3] + 1) = (unsigned int)Object;
                DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v37, 0x200000000LL);
              }
              else
              {
                v3 = -1073741811;
                WdLogSingleEntry1(2LL, -1073741811LL);
                WdLogGlobalForLineNumber = 4578;
              }
              break;
            default:
              v3 = -1073741637;
              WdLogSingleEntry1(2LL, -1073741637LL);
              WdLogGlobalForLineNumber = 4629;
              break;
          }
          v27 = v11;
          goto LABEL_59;
        }
        v3 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 4270;
      }
      else
      {
        v3 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 4252;
      }
    }
    else
    {
      v3 = -1073741790;
      WdLogSingleEntry1(2LL, -1073741790LL);
      WdLogGlobalForLineNumber = 4231;
    }
LABEL_59:
    if ( v3 >= 0 )
    {
      if ( *(_DWORD *)(a2 + 32) >= *v34 )
      {
        if ( *v34 )
        {
          memmove(*(void **)(a2 + 40), Src, (unsigned int)*v34);
        }
      }
      else
      {
        v3 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 4652;
      }
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( Src )
    {
      ExFreePoolWithTag(Src, 0);
    }
    if ( v28 )
    {
      v7[11] = 0LL;
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(v7 + 4));
    }
    if ( v29 )
    {
      DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)v7[54], *(_BYTE *)(a2 + 12), v14);
    }
    if ( v27 )
    {
      if ( *(_BYTE *)(v9 + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(v9 + 24));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 168));
      KeLeaveCriticalRegion();
    }
    if ( v11 )
    {
      ReleaseMiniportListMutex();
    }
    DpiMiracastReleaseMiracastDeviceContext((int *)v7, (unsigned int)v7);
    return (unsigned int)v3;
  }
  v3 = -1073741789;
  WdLogSingleEntry1(2LL, -1073741789LL);
  WdLogGlobalForLineNumber = 4183;
  return (unsigned int)v3;
}
