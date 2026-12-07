/*
 * XREFs of ?VmBusMapGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS@@@@YAPEAUDXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkMapGpuVirtualAddress
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusMapGpuVirtualAddress(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdi
  char v6; // r13
  __int64 v7; // rdx
  _BOOL8 v8; // rcx
  unsigned __int64 v9; // rdx
  struct DXGPROCESS *Current; // rax
  struct DXGDEVICE *v11; // r15
  __int64 v12; // r9
  __int64 v13; // rsi
  unsigned int v14; // ebx
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned int v17; // ecx
  int v18; // ecx
  _EX_RUNDOWN_REF *v19; // rdx
  struct DXGDEVICE *v20; // rbx
  int v21; // eax
  __int64 v22; // r8
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v23; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+28h] [rbp-D8h]
  __int64 v26; // [rsp+28h] [rbp-D8h]
  __int64 v27; // [rsp+30h] [rbp-D0h]
  struct DXGDEVICE *v28; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v29[8]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v30[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[24]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v32; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v35; // [rsp+A4h] [rbp-5Ch]
  _BYTE v36[160]; // [rsp+B0h] [rbp-50h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v31,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5555;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5555LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS>((__int64)a1);
  v5 = v3;
  if ( v3 )
  {
    v33 = 0LL;
    v6 = 1;
    v32 = 0LL;
    v7 = *(unsigned int *)(v3 + 128);
    v8 = *(_DWORD *)(v3 + 24) == 0;
    if ( ((_DWORD)v7 == 0) == v8 )
    {
      LODWORD(v33) = -1073741811;
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 5564;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Both device and paging queue are set or not set",
        5564LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_35:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v32, 0x18u);
      goto LABEL_36;
    }
    if ( (_DWORD)v7 )
    {
      v9 = *(_QWORD *)(v3 + 80);
      if ( v9 >= 0x20 || (v9 & 0xC) != 0 )
      {
        WdLogSingleEntry2(2LL, v9, *((_QWORD *)a1 + 11));
        v26 = *((_QWORD *)a1 + 11);
        v23 = *(struct D3DDDI_MAPGPUVIRTUALADDRESS **)(v5 + 80);
        WdLogGlobalForLineNumber = 5579;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid protection flags specified 0x%I64x DXGPROCESS=0x%I64x",
          (__int64)v23,
          v26,
          0LL,
          0LL,
          0LL);
        LODWORD(v33) = -1073741811;
        goto LABEL_35;
      }
      v28 = 0LL;
      Current = DXGPROCESS::GetCurrent(v8, v9);
      DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v29, *(_DWORD *)(v5 + 128), Current, &v28);
      v11 = v28;
      if ( *(_DWORD *)(v5 + 128) && !v28 )
      {
        LODWORD(v33) = -1073741811;
        WdLogSingleEntry2(2LL, -1073741811LL, *(unsigned int *)(v5 + 128));
        v24 = *(unsigned int *)(v5 + 128);
        WdLogGlobalForLineNumber = 5589;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid device handle: 0x%I64x",
          (int)v33,
          v24,
          0LL,
          0LL,
          0LL);
LABEL_13:
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v29);
        goto LABEL_35;
      }
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
        (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30,
        v28);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v36, (__int64)v11, 0, v12, 0);
      LODWORD(v33) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v36, 0LL);
      if ( (int)v33 < 0 )
      {
LABEL_15:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30);
        goto LABEL_13;
      }
      v13 = *((_QWORD *)a1 + 11);
      v28 = 0LL;
      v14 = *(_DWORD *)(v5 + 56);
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v13 + 248));
      v15 = (v14 >> 6) & 0xFFFFFF;
      if ( v15 < *(_DWORD *)(v13 + 296)
        && (v16 = *(_QWORD *)(v13 + 280), v17 = *(_DWORD *)(v16 + 16LL * v15 + 8), v14 >> 30 == ((v17 >> 5) & 3))
        && (v17 & 0x2000) == 0
        && (v18 = v17 & 0x1F) != 0 )
      {
        if ( v18 == 5 )
        {
          v19 = *(_EX_RUNDOWN_REF **)(v16 + 16LL * v15);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v19 = 0LL;
        }
      }
      else
      {
        v19 = 0LL;
      }
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v34, v19);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 264));
      ExReleasePushLockSharedEx((PULONG_PTR)(v13 + 248), 0);
      KeLeaveCriticalRegion();
      DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v28, (_EX_RUNDOWN_REF **)&v34);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v34);
      v20 = v28;
      if ( !v28 )
      {
        WdLogSingleEntry3(2LL, -1073741811LL, *(unsigned int *)(v5 + 56), *((_QWORD *)a1 + 11));
        v27 = *((_QWORD *)a1 + 11);
        v25 = *(unsigned int *)(v5 + 56);
        WdLogGlobalForLineNumber = 5604;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x Invalid hAllocation=0x%I64x specified DXGPROCESS=0x%I64x",
          -1073741811LL,
          v25,
          v27,
          0LL,
          0LL);
LABEL_26:
        LODWORD(v33) = -1073741811;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v28);
        goto LABEL_15;
      }
      if ( *((struct DXGDEVICE **)v28 + 1) != v11 )
      {
        v34 = 58994391;
        v35 = 1LL;
        RtlLogUnexpectedCodepath((__int64)&v34);
        WdLogSingleEntry3(2LL, (__int64)v11, (__int64)v20, -1073741811LL);
        WdLogGlobalForLineNumber = 5618;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
          (__int64)v11,
          (__int64)v20,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_26;
      }
      LODWORD(v33) = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                       *(VIDMM_EXPORT **)(*((_QWORD *)v11 + 2) + 760LL),
                       *(struct VIDMM_GLOBAL **)(*((_QWORD *)v11 + 2) + 768LL),
                       0LL,
                       *((struct VIDMM_MULTI_ALLOC **)v28 + 3),
                       (struct D3DDDI_MAPGPUVIRTUALADDRESS *)(v5 + 24),
                       0,
                       0);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v28);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v29);
      v21 = v33;
    }
    else
    {
      v21 = DxgkMapGpuVirtualAddress((struct D3DDDI_MAPGPUVIRTUALADDRESS *)(v3 + 24), v7, v4);
      LODWORD(v33) = v21;
    }
    *((_QWORD *)&v32 + 1) = *(_QWORD *)(v5 + 120);
    v22 = *(_QWORD *)(v5 + 112);
    *(_QWORD *)&v32 = v22;
    if ( v21 < 0 || !v22 )
    {
      WdLogSingleEntry2(2LL, v21, v22);
      WdLogGlobalForLineNumber = 5657;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkMapGpuVirtualAddress failed: 0x%I64x 0x%I64x",
        (int)v33,
        v32,
        0LL,
        0LL,
        0LL);
    }
    goto LABEL_35;
  }
  v6 = 0;
LABEL_36:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
  return v6;
}
