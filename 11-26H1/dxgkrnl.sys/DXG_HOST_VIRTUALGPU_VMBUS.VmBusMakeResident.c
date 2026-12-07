/*
 * XREFs of ?VmBusMakeResident@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidMmGetDevicePagingQueue@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@IPEAPEAUVIDMM_PAGING_QUEUE@@PEAPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidMmMakeResident@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K3@Z
 *     ?VidMmWaitForFences@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusMakeResident(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rbx
  char v4; // r14
  unsigned __int64 v5; // r8
  unsigned int v6; // edx
  struct DXGPROCESS *v7; // r8
  DXGDEVICE *v8; // rsi
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r15
  __int64 v12; // r13
  unsigned int v13; // r12d
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // ecx
  int v17; // ecx
  _EX_RUNDOWN_REF *v18; // rdx
  int Resident; // eax
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+20h] [rbp-E0h]
  DXGDEVICE *v23; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v24[8]; // [rsp+58h] [rbp-A8h] BYREF
  struct VIDMM_PAGING_QUEUE *v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v27; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[16]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  D3DDDI_MAKERESIDENT Source; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v31[24]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v32; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int64 v34; // [rsp+F0h] [rbp-10h] BYREF
  int v35; // [rsp+F8h] [rbp-8h]
  _BYTE v36[160]; // [rsp+100h] [rbp+0h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v31,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5067;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5067LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
  if ( v3 )
  {
    v32 = 0LL;
    v33 = 0LL;
    v5 = *(unsigned int *)(v3 + 36);
    v4 = 1;
    if ( (_DWORD)v5 && ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v5 >= 4 )
    {
      v6 = *(_DWORD *)(v3 + 24);
      if ( v6 )
      {
        if ( (_DWORD)v5 != 1 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 5093;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"NumAllocation mist be 1 when hDevice is not 0",
            5093LL,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v33) = -1073741811;
          goto LABEL_38;
        }
        v7 = (struct DXGPROCESS *)*((_QWORD *)a1 + 11);
        v23 = 0LL;
        DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v24, v6, v7, &v23);
        v8 = v23;
        if ( !v23 )
        {
          WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 24));
          v20 = *(unsigned int *)(v3 + 24);
          WdLogGlobalForLineNumber = 5101;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid device handle: 0x%I64x",
            v20,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v33) = -1073741811;
LABEL_12:
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
          goto LABEL_37;
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28, v23);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v36, (__int64)v8, 0, v9, 0);
        v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v36, 0LL);
        LODWORD(v33) = v10;
        if ( v10 < 0 )
        {
          WdLogSingleEntry1(2LL, v10);
          WdLogGlobalForLineNumber = 5110;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device was removed: 0x%I64x",
            (int)v33,
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_15:
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
          goto LABEL_12;
        }
        if ( !DXGDEVICE::UmdManagesResidency(v8) )
        {
          goto LABEL_15;
        }
        v11 = *((_QWORD *)a1 + 11);
        v25 = 0LL;
        v27 = 0LL;
        v12 = *((_QWORD *)v8 + 2);
        v13 = *(_DWORD *)(v3 + 40);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v11 + 248));
        v14 = (v13 >> 6) & 0xFFFFFF;
        if ( v14 < *(_DWORD *)(v11 + 296) )
        {
          v15 = *(_QWORD *)(v11 + 280);
          v16 = *(_DWORD *)(v15 + 16LL * v14 + 8);
          if ( v13 >> 30 == ((v16 >> 5) & 3) && (v16 & 0x2000) == 0 )
          {
            v17 = v16 & 0x1F;
            if ( v17 )
            {
              if ( v17 == 5 )
              {
                v18 = *(_EX_RUNDOWN_REF **)(v15 + 16LL * v14);
                goto LABEL_25;
              }
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
        v18 = 0LL;
LABEL_25:
        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v23, v18);
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 264));
        ExReleasePushLockSharedEx((PULONG_PTR)(v11 + 248), 0);
        KeLeaveCriticalRegion();
        if ( v23 )
        {
          if ( *((DXGDEVICE **)v23 + 1) == v8 )
          {
            VIDMM_EXPORT::VidMmGetDevicePagingQueue(
              *(VIDMM_EXPORT **)(v12 + 760),
              *((struct VIDMM_DEVICE **)v8 + 99),
              0,
              &v25,
              &v27);
            v26 = 0LL;
            v29 = 0LL;
            Resident = VIDMM_EXPORT::VidMmMakeResident(
                         *(VIDMM_EXPORT **)(v12 + 760),
                         *(struct VIDMM_GLOBAL **)(v12 + 768),
                         v25,
                         (struct VIDMM_MULTI_ALLOC **)v23 + 3,
                         1u,
                         3u,
                         &v26,
                         &v29);
            LODWORD(v33) = Resident;
            if ( Resident >= 0 )
            {
              if ( Resident == 259 )
              {
                VIDMM_EXPORT::VidMmWaitForFences(
                  *(VIDMM_EXPORT **)(v12 + 760),
                  *(struct VIDMM_GLOBAL **)(v12 + 768),
                  &v27,
                  &v26);
                LODWORD(v33) = 0;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, Resident);
              WdLogGlobalForLineNumber = 5175;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to make staging allocation resident. Returning 0x%I64x",
                (int)v33,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            goto LABEL_28;
          }
          v34 = 58994391LL;
          v35 = 0;
          RtlLogUnexpectedCodepath((__int64)&v34);
          WdLogSingleEntry3(2LL, (__int64)v8, (__int64)v23, -1073741811LL);
          WdLogGlobalForLineNumber = 5135;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
            (__int64)v8,
            (__int64)v23,
            -1073741811LL,
            0LL,
            0LL);
        }
        else
        {
          WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 40));
          v21 = *(unsigned int *)(v3 + 40);
          WdLogGlobalForLineNumber = 5121;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid allocation handle: 0x%I64x",
            v21,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        LODWORD(v33) = -1073741811;
LABEL_28:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v23);
        goto LABEL_15;
      }
      Source.Flags.Value = *(_DWORD *)(v3 + 32);
      Source.NumAllocations = v5;
      Source.AllocationList = (const D3DKMT_HANDLE *)(v3 + 40);
      Source.hPagingQueue = *(_DWORD *)(v3 + 28);
      Source.PriorityList = 0LL;
      memset(&Source.Flags + 1, 0, 20);
      LODWORD(v33) = DxgkMakeResidentInternal(&Source, 0, 0LL);
      v32 = *(_OWORD *)&Source.PagingFenceValue;
    }
    else
    {
      WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 36));
      v22 = *((unsigned int *)a1 + 36);
      WdLogGlobalForLineNumber = 5077;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size 0x%I64x", v22, 0LL, 0LL, 0LL, 0LL);
      LODWORD(v33) = -1073741811;
    }
LABEL_37:
    if ( (int)v33 >= 0 )
    {
LABEL_39:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v32, 0x18u);
      goto LABEL_40;
    }
LABEL_38:
    WdLogSingleEntry1(3LL, (int)v33);
    WdLogGlobalForLineNumber = 5207;
    goto LABEL_39;
  }
  v4 = 0;
LABEL_40:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
  return v4;
}
