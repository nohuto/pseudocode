/*
 * XREFs of VidMmSuspendDevices
 * Callers:
 *     VidMmHandleRecoverablePageInFailure
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR@@QEAA@PEAT_LARGE_INTEGER@@PEAI_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR@@QEAA@XZ
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?FreeSpaceForSecureResource@VIDMM_SEGMENT@@QEAAEPEAU_LIST_ENTRY@@PEBUVIDMM_GLOBAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@@Z
 *     ?GetDeviceToSuspend@VIDMM_SEGMENT@@QEAAPEAVVIDMM_DEVICE@@PEBV2@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@PEAPEAV2@@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?Suspend@VIDMM_DEVICE@@QEAAX_N0@Z
 *     ?SuspendAllDevices@VIDMM_PROCESS_ADAPTER_INFO@@QEAA_N_N@Z
 */

char __fastcall VidMmSuspendDevices(
        union _LARGE_INTEGER *a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        struct VIDMM_DEVICE **a7)
{
  __int64 v8; // rsi
  char v9; // di
  int v10; // r14d
  __int64 v11; // r13
  __int64 v12; // r8
  unsigned int v13; // r12d
  int v14; // r15d
  unsigned int v15; // ebx
  char v16; // cl
  unsigned int v17; // edx
  unsigned int v18; // eax
  __int64 v19; // rsi
  VIDMM_GLOBAL *v20; // rcx
  struct _LIST_ENTRY *v21; // rsi
  struct _LIST_ENTRY *v22; // rdx
  LARGE_INTEGER **p_Blink; // rbx
  VIDMM_DEVICE *DeviceToSuspend; // rax
  VIDMM_DEVICE *v25; // rsi
  VIDMM_PROCESS_ADAPTER_INFO *v26; // rcx
  LONGLONG QuadPart; // [rsp+38h] [rbp-51h]
  struct _LIST_ENTRY *v29[2]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v30[24]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v31[96]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+4Fh]

  QuadPart = a1->QuadPart;
  v8 = a4;
  v9 = 1;
  VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR(
    (VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)v31,
    a1 + 42,
    (unsigned int *)&a1[47],
    1);
  v10 = 0;
  v11 = *a2;
  v12 = *(_QWORD *)(*(_QWORD *)(QuadPart + 40328) + 8LL * ((*(_DWORD *)(*a2 + 60) >> 2) & 0x3F));
  v32 = v12;
  if ( *(int *)(v8 + 4) >= 0 )
  {
    while ( 1 )
    {
      v13 = 0;
      v14 = *(_DWORD *)(v11 + 40);
      v15 = *(_DWORD *)(v11 + 48) == 0 ? 6 : 0;
      if ( v14 )
      {
        break;
      }
LABEL_25:
      if ( ++v10 > *(_DWORD *)(v8 + 4) )
      {
        goto LABEL_26;
      }
    }
    while ( 1 )
    {
      if ( v15 > 5 )
      {
        v18 = v13;
        v17 = v13++;
        if ( !_bittest(&v14, v18) )
        {
          goto LABEL_23;
        }
      }
      else
      {
        v16 = 6 * v15++;
        if ( ((*(_DWORD *)(v11 + 48) >> v16) & 0x1F) == 0 )
        {
          goto LABEL_23;
        }
        v17 = ((*(_DWORD *)(v11 + 48) >> v16) & 0x1F) - 1;
      }
      v14 &= ~(1 << v17);
      v19 = *(_QWORD *)(*(_QWORD *)(v12 + 1768) + 8LL * v17);
      if ( (*(_DWORD *)a2[49] & 0x20000) != 0 )
      {
        v10 = *(_DWORD *)(a4 + 4);
        v29[1] = (struct _LIST_ENTRY *)v29;
        v29[0] = (struct _LIST_ENTRY *)v29;
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
          (DXGAUTOPUSHLOCKEXCLUSIVE *)v30,
          (struct _KTHREAD **)(QuadPart + 45016));
        if ( VIDMM_SEGMENT::FreeSpaceForSecureResource(v19, (__int64)v29, (__int64)a2, a6) )
        {
          if ( *(_DWORD *)(v19 + 428) )
          {
            v21 = v29[0];
            if ( (struct _LIST_ENTRY **)v29[0] == v29 )
            {
LABEL_28:
              v9 = 0;
            }
            else
            {
              do
              {
                v22 = v21;
                p_Blink = (LARGE_INTEGER **)&v21[-12].Blink;
                v21 = v21->Flink;
                VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v20, v22);
                VIDMM_DEVICE::PartiallySuspend(p_Blink);
                VIDMM_DEVICE::FaultAllAllocations((VIDMM_DEVICE *)p_Blink);
              }
              while ( v21 != (struct _LIST_ENTRY *)v29 );
            }
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
            goto LABEL_27;
          }
        }
        else
        {
          while ( (struct _LIST_ENTRY **)v29[0] != v29 )
          {
            VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v20, v29[0]);
          }
          if ( *(_DWORD *)(v19 + 428) )
          {
            goto LABEL_28;
          }
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
      }
      DeviceToSuspend = VIDMM_SEGMENT::GetDeviceToSuspend(v19, a3, v10, a5, a7);
      v25 = DeviceToSuspend;
      if ( DeviceToSuspend )
      {
        if ( (*((_BYTE *)DeviceToSuspend + 312) & 7) == 1 || v10 == 2 )
        {
          VIDMM_DEVICE::Suspend((__int64 **)DeviceToSuspend, 1, 1);
          VIDMM_DEVICE::FaultAllAllocations(v25);
          goto LABEL_27;
        }
        v26 = (VIDMM_PROCESS_ADAPTER_INFO *)*((_QWORD *)DeviceToSuspend + 2);
        if ( v26 && VIDMM_PROCESS_ADAPTER_INFO::SuspendAllDevices(v26, 0) )
        {
          goto LABEL_27;
        }
      }
      v12 = v32;
LABEL_23:
      if ( !v14 )
      {
        v8 = a4;
        goto LABEL_25;
      }
    }
  }
LABEL_26:
  v9 = 0;
LABEL_27:
  VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::~VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR((VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)v31);
  return v9;
}
