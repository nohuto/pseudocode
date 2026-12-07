/*
 * XREFs of ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?CreateSynchObject@MonitoredFenceHelper@@AEAAJPEAVDXGDEVICE@@_K@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?MapGuestFenceCpuVaToHost@@YAJ_KPEAPEAXPEA_KPEAI@Z
 *     ?SetHostHandle@DXGSYNCOBJECT@@QEAAJII@Z
 *     ?VmBusSendCreateSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEBU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAUDXGKVMB_COMMAND_CREATESYNCOBJECT_RETURN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSynchronizationObjectInternal(
        __int64 a1,
        char a2,
        ADAPTER_RENDER *a3,
        __int64 a4,
        int a5,
        int a6,
        DXGSYNCOBJECT **a7,
        struct DXGDEVICESYNCOBJECT **a8,
        struct DXGADAPTERSYNCOBJECT **a9)
{
  unsigned int v9; // edi
  __int64 v11; // r14
  __int64 v13; // rbx
  DXGSYNCOBJECT **v14; // r12
  int v15; // edx
  __int64 v16; // rax
  const wchar_t *v17; // r9
  _DWORD *v19; // r13
  int v20; // r8d
  bool v21; // zf
  int v22; // ecx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v24; // rax
  int v25; // ebx
  __int64 v26; // rdx
  DXGSYNCOBJECT *v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r12
  DXGPROCESS *Current; // rdx
  ADAPTER_RENDER *v31; // rax
  int v32; // ecx
  int HostProcess; // edx
  struct DXG_VMBUS_CHANNEL_BASE *v34; // rcx
  int v35; // r8d
  int SyncObject; // eax
  struct DXGDEVICESYNCOBJECT *v37; // r8
  __int64 v38; // rax
  __int64 *v39; // rbx
  int v40; // eax
  __int64 v41; // rax
  unsigned int v42; // eax
  unsigned int v43[4]; // [rsp+78h] [rbp-19h] BYREF
  unsigned __int64 v44[8]; // [rsp+88h] [rbp-9h]
  DXGSYNCOBJECT *v45; // [rsp+D8h] [rbp+47h] BYREF
  char v46; // [rsp+E0h] [rbp+4Fh]
  ADAPTER_RENDER *v47; // [rsp+E8h] [rbp+57h]

  v47 = a3;
  v46 = a2;
  v9 = 0;
  v11 = (__int64)a3;
  v13 = 40LL;
  if ( a1 && !ADAPTER_RENDER::IsCoreResourceSharedOwner(a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 40;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice == NULL || pAdapter->IsCoreResourceSharedOwner()",
      40LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v14 = a7;
  LODWORD(a7) = 0;
  v45 = 0LL;
  *v14 = 0LL;
  v15 = *(_DWORD *)(a4 + 12);
  if ( (v15 & 0x100) != 0 )
  {
    if ( *(_DWORD *)(a4 + 8) != 4 )
    {
      WdLogSingleEntry0(2LL);
      v16 = 52LL;
      v17 = L"SignalByKmd can only be set for D3DDDI_CPU_NOTIFICATION objects";
LABEL_7:
      WdLogGlobalForLineNumber = v16;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, v16, 0LL, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    if ( (v15 & 5) != 0 )
    {
      WdLogSingleEntry0(2LL);
      v16 = 57LL;
      v17 = L"SignalByKmd cannot be used with CrossAdapter or Shared";
      goto LABEL_7;
    }
    v15 |= 0x30u;
    *(_DWORD *)(a4 + 12) = v15;
  }
  v19 = (_DWORD *)(a4 + 8);
  v20 = *(_DWORD *)(a4 + 8);
  v21 = v20 == 5;
  if ( v20 != 5 )
  {
    if ( v20 != 6 )
    {
      goto LABEL_22;
    }
    v21 = 0;
  }
  if ( !v21 )
  {
    v13 = 48LL;
  }
  v22 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) + 296LL);
  if ( v22 == 1 )
  {
    v9 = 1;
  }
  else
  {
    v9 = *(_DWORD *)(v13 + a4);
    if ( v9 >= 1 << v22 )
    {
      v9 = (1 << v22) - 1;
    }
  }
  if ( v20 == 6 )
  {
    *(_DWORD *)(a4 + 12) = v15 | 0x17;
  }
LABEL_22:
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v43, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v43);
  v24 = DXGGLOBAL::GetGlobal();
  v25 = a5;
  LODWORD(v11) = DXGGLOBAL::CreateSyncObject(
                   (__int64)v24,
                   (struct ADAPTER_RENDER *)v11,
                   (struct VIDMM_DEVICE **)a1,
                   v9,
                   a4 + 8,
                   a5,
                   v46,
                   0LL,
                   &v45,
                   a8,
                   (unsigned int *)((unsigned __int64)&a7 & -(__int64)(a1 != 0)),
                   a9,
                   0LL,
                   0LL);
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v43);
  if ( (int)v11 >= 0 )
  {
    v27 = v45;
    *(_DWORD *)(a4 + 88) = (_DWORD)a7;
    *(_DWORD *)(a4 + 80) = *((_DWORD *)v27 + 20);
    *v14 = v27;
    v28 = *((unsigned int *)v27 + 107);
    v29 = (v28 & 0x40) != 0 ? *((_QWORD *)v27 + 11) : 0LL;
    Current = DXGPROCESS::GetCurrent(v28, v26);
    v31 = v47;
    if ( *(_BYTE *)(*((_QWORD *)v47 + 2) + 209LL) )
    {
      v32 = a6;
      if ( a6 )
      {
        *((_DWORD *)v27 + 107) |= 8u;
        *((_DWORD *)v27 + 21) = v32;
      }
      else
      {
        if ( a1 )
        {
          HostProcess = DXGPROCESS::GetHostProcess(Current);
          if ( !HostProcess )
          {
            WdLogSingleEntry1(2LL, -1073741823LL);
            WdLogGlobalForLineNumber = 161;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to get host adapter process, returning 0x%I64x",
              -1073741823LL,
              0LL,
              0LL,
              0LL,
              0LL);
            return 3221225473LL;
          }
          v31 = v47;
        }
        else
        {
          HostProcess = 0;
        }
        if ( v29 )
        {
          *(_QWORD *)(a4 + 16) = v29;
        }
        v34 = (struct DXG_VMBUS_CHANNEL_BASE *)(*((_QWORD *)v31 + 2) + 4776LL);
        *(_OWORD *)v43 = 0LL;
        *(_OWORD *)v44 = 0LL;
        if ( a1 )
        {
          v35 = *(_DWORD *)(a1 + 472);
        }
        else
        {
          v35 = 0;
        }
        SyncObject = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateSyncObject(
                       v34,
                       HostProcess,
                       v35,
                       (__int128 *)a4,
                       v25,
                       v43);
        v11 = SyncObject;
        if ( SyncObject >= 0 )
        {
          if ( (unsigned int)(*v19 - 5) <= 1 )
          {
            v37 = *a8;
            *((_DWORD *)v37 + 11) = v43[0];
            v38 = *(_QWORD *)&v43[2];
            *((_QWORD *)v37 + 6) = *(_QWORD *)&v43[2];
            if ( *v19 == 5 )
            {
              *(_QWORD *)(a4 + 32) = v38;
            }
            else
            {
              *(_QWORD *)(a4 + 40) = v38;
            }
            v39 = (__int64 *)((char *)v37 + 56);
            v40 = MapGuestFenceCpuVaToHost(
                    v44[0],
                    (void **)v37 + 7,
                    (unsigned __int64 *)v37 + 10,
                    (unsigned int *)v37 + 22);
            v11 = v40;
            if ( v40 >= 0 )
            {
              v41 = *v39;
              if ( *v19 == 5 )
              {
                *(_QWORD *)(a4 + 24) = v41;
              }
              else
              {
                *(_QWORD *)(a4 + 32) = v41;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, v40);
              WdLogGlobalForLineNumber = 207;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"MapCpuVaForParavirtualization failed, returning 0x%I64x",
                v11,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else if ( v43[0] )
          {
            LODWORD(v11) = DXGSYNCOBJECT::SetHostHandle(v27, (int)a7, v43[0]);
          }
          if ( (*((_DWORD *)v27 + 106) & 1) != 0 )
          {
            v42 = v43[1];
            *((_DWORD *)v27 + 107) &= ~8u;
            *((_DWORD *)v27 + 21) = v42;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, SyncObject);
          WdLogGlobalForLineNumber = 182;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"VmBusSendCreateSyncObject failed, returning 0x%I64x",
            v11,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
    }
  }
  return (unsigned int)v11;
}
