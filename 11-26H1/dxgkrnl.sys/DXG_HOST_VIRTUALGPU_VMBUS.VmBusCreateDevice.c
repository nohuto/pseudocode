/*
 * XREFs of ?VmBusCreateDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?SetVirtualGpu@DXGDEVICE@@QEAAXPEAUDXGK_VIRTUAL_GPU_PARAV@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateDevice(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rsi
  struct DXG_SET_GUEST_DATA *v5; // rax
  __int64 v6; // rdx
  char v7; // si
  __int64 v8; // r14
  char v9; // al
  __int64 v10; // r15
  int v11; // eax
  DXGDEVICE *v12; // rbx
  struct VMBPACKETCOMPLETION__ *v13; // rcx
  __int64 v15; // rbx
  struct DXGADAPTER **v16; // rdx
  int v17; // eax
  struct VMBPACKETCOMPLETION__ *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // [rsp+40h] [rbp-C0h]
  D3DKMT_HANDLE hDevice; // [rsp+60h] [rbp-A0h] BYREF
  struct DXG_SET_GUEST_DATA *v22; // [rsp+68h] [rbp-98h] BYREF
  DXGDEVICE *v23; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[24]; // [rsp+78h] [rbp-88h] BYREF
  _D3DKMT_CREATEDEVICE Source; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v26[144]; // [rsp+D0h] [rbp-30h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v24,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
    if ( v2 )
    {
      v3 = *((_QWORD *)a1 + 10);
      hDevice = 0;
      v4 = *(_QWORD *)(v3 + 104);
      v5 = (struct DXG_SET_GUEST_DATA *)operator new(0x10uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v2 + 32);
        *(_QWORD *)v5 = v4 + 160;
        v7 = 1;
        *((_QWORD *)v5 + 1) = v6;
        v8 = *((_QWORD *)a1 + 11);
        v22 = v5;
        v9 = *(_BYTE *)(v8 + 408) & 1;
        if ( *(_BYTE *)(v2 + 28) )
        {
          if ( v9 )
          {
            v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL) + 3240LL);
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 216), 0);
            *(_QWORD *)(v8 + 224) = KeGetCurrentThread();
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 48), 0);
            *(_QWORD *)(v10 + 56) = KeGetCurrentThread();
            COREADAPTERACCESS::COREADAPTERACCESS(
              (COREADAPTERACCESS *)v26,
              *(struct DXGADAPTER *const *)(*((_QWORD *)a1 + 10) + 16LL),
              0LL);
            if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v26, 0LL) < 0
              || (*(_DWORD *)(*((_QWORD *)a1 + 12) + 408LL) & 0x800) != 0 )
            {
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
              *(_QWORD *)(v10 + 56) = 0LL;
            }
            else
            {
              v20 = *((_QWORD *)a1 + 10);
              v23 = 0LL;
              v11 = ADAPTER_RENDER::CreateDevice((DXGADAPTER **)v10, &v23, 0, 2, 0LL, 0, 0, 1, v20, &v22, 0);
              if ( v11 >= 0 )
              {
                v12 = v23;
                DXGDEVICE::SetVirtualGpu(v23, *((struct DXGK_VIRTUAL_GPU_PARAV **)a1 + 10));
                v13 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
                hDevice = *((_DWORD *)v12 + 117);
                VmBusCompletePacket(v13, &hDevice, 4u);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
                *(_QWORD *)(v10 + 56) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 48), 0);
                KeLeaveCriticalRegion();
                *(_QWORD *)(v8 + 224) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 216), 0);
                KeLeaveCriticalRegion();
LABEL_10:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
                return v7;
              }
              v15 = v11;
              WdLogSingleEntry1(2LL, v11);
              WdLogGlobalForLineNumber = 1090;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to create CDD device: 0x%I64x",
                v15,
                0LL,
                0LL,
                0LL,
                0LL);
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
              *(_QWORD *)(v10 + 56) = 0LL;
            }
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 48), 0);
            KeLeaveCriticalRegion();
            *(_QWORD *)(v8 + 224) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 216), 0);
            KeLeaveCriticalRegion();
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 1051;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"CDD device must be created in CSRSS process context",
              1051LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else if ( v9 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1096;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"CSRSS process context can only create CDD devices",
            1096LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          memset(&Source, 0, sizeof(Source));
          v16 = (struct DXGADAPTER **)*((_QWORD *)a1 + 10);
          Source.Flags = *(D3DKMT_CREATEDEVICEFLAGS *)(v2 + 24);
          v17 = DxgkCreateDeviceImpl(&Source, v16, &v22, 0);
          if ( v17 >= 0 )
          {
            v18 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
            hDevice = Source.hDevice;
            VmBusCompletePacket(v18, &hDevice, 4u);
            goto LABEL_10;
          }
          v19 = v17;
          WdLogSingleEntry1(2LL, v17);
          WdLogGlobalForLineNumber = 1112;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to create device: 0x%I64x",
            v19,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v22);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1043;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to allocate DXG_SET_GUEST_DATA",
          1043LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v7 = 0;
      goto LABEL_10;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1031;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1031LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
  return 0;
}
