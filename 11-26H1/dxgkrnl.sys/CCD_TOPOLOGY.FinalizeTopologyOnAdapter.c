/*
 * XREFs of ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 * Callers:
 *     ?FinalizeTopology@CCD_TOPOLOGY@@QEAAJXZ
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?IsExecutionStateErrorState@DXGDEVICE@@QEBAEXZ
 *     ?PurgeCopyProtectionOnVidPnSource@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkRemoveSessionViewForCurrentSession
 */

__int64 __fastcall CCD_TOPOLOGY::FinalizeTopologyOnAdapter(CCD_TOPOLOGY *this, struct DXGPROCESS *a2, unsigned int a3)
{
  struct DXGDEVICE *v3; // rbx
  struct DXGFASTMUTEX *v4; // r14
  __int64 v6; // rdi
  int CddDeviceAndContextForCurrentSession; // eax
  unsigned int v8; // ebx
  __int64 v9; // r15
  __int64 v10; // r9
  __int64 v11; // r12
  unsigned int v12; // r14d
  char v13; // bl
  __int64 v14; // r9
  __int64 v15; // r8
  bool v16; // zf
  __int64 result; // rax
  int v18; // ecx
  int v19; // eax
  struct DXGDEVICE *v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  char v22; // [rsp+48h] [rbp-B8h]
  _BYTE v23[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v24[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[64]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v26[88]; // [rsp+A8h] [rbp-58h] BYREF

  v3 = 0LL;
  v4 = (struct DXGPROCESS *)((char *)a2 + 360);
  v20 = 0LL;
  v6 = 340LL * a3;
  while ( 1 )
  {
    if ( v3 )
    {
      DxgkDestroyCddDeviceAndContextForCurrentSession(
        (struct _LUID *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        v3);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v3 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v3 + 2), v3);
      }
      v20 = 0LL;
    }
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
                                             &v20,
                                             0LL,
                                             0LL,
                                             0);
    v8 = CddDeviceAndContextForCurrentSession;
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry3(
        2LL,
        *(int *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
        *(unsigned int *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        CddDeviceAndContextForCurrentSession);
      result = v8;
      WdLogGlobalForLineNumber = 3595;
      return result;
    }
    v3 = v20;
    v9 = *((_QWORD *)v20 + 237);
    if ( !v9 )
    {
      break;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v21, v20);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v23, v4, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v24, (__int64)v3, 1, v10, 0);
    v11 = (int)COREDEVICEACCESS::AcquireExclusive((__int64)v24, 2);
    if ( !DXGDEVICE::IsExecutionStateErrorState(v3) )
    {
      if ( (int)v11 < 0 )
      {
        WdLogSingleEntry4(
          2LL,
          *(int *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
          *(unsigned int *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
          *((_QWORD *)this + 8),
          v11);
        WdLogGlobalForLineNumber = 3659;
      }
      else
      {
        v12 = 0;
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 3232) + 96LL) )
        {
          v13 = 1;
          do
          {
            v14 = *((_QWORD *)this + 8);
            v15 = *(_QWORD *)(v14 + 48);
            if ( ((1 << v12) & *(_DWORD *)(v6 + v15 + 84)) != 0 )
            {
              v18 = *(_DWORD *)(v14 + 296LL * *(unsigned int *)(v15 + v6 + 4LL * v12 + 8) + 248);
              if ( v18 < 0 )
              {
                v13 = 0;
                *(_DWORD *)(v15 + v6 + 4LL * v12 + 168) = v18;
                *(_DWORD *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 164) |= 1 << v12;
                v19 = ADAPTER_DISPLAY::PurgeCopyProtectionOnVidPnSource(*(ADAPTER_DISPLAY **)(v9 + 3232), v12);
                LODWORD(v11) = v19;
                if ( v19 < 0 )
                {
                  WdLogSingleEntry4(
                    2LL,
                    v12,
                    *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6 + 4),
                    *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6),
                    v19);
                  WdLogGlobalForLineNumber = 3699;
                }
                DxgkRemoveSessionViewForCurrentSession(
                  (struct _LUID *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
                  v12,
                  0);
              }
            }
            ++v12;
          }
          while ( v12 < *(_DWORD *)(*(_QWORD *)(v9 + 3232) + 96LL) );
          v16 = v13 == 0;
          v3 = v20;
          if ( v16 )
          {
            DmmDisableAllFailurePathsOnAdapter(
              v9,
              *(_DWORD *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 164),
              v15,
              (__int64)v20);
          }
        }
      }
      COREACCESS::~COREACCESS((COREACCESS *)v26);
      COREACCESS::~COREACCESS((COREACCESS *)v25);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
      if ( v22 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
        KeLeaveCriticalRegion();
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v3 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v3 + 2), v3);
      }
      return (unsigned int)v11;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v26);
    COREACCESS::~COREACCESS((COREACCESS *)v25);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
    if ( v22 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      KeLeaveCriticalRegion();
      v22 = 0;
    }
  }
  WdLogSingleEntry4(
    2LL,
    (__int64)v20,
    *(int *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
    *(unsigned int *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
    -1073741811LL);
  WdLogGlobalForLineNumber = 3611;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v3 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v3 + 2), v3);
  }
  return 3221225485LL;
}
