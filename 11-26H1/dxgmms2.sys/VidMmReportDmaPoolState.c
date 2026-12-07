/*
 * XREFs of VidMmReportDmaPoolState
 * Callers:
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?IterateAllPhysicalMemoryRangesEx@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@P6AJPEAU1@0PEBUVIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC@@PEAX@Z3I@Z
 *     ?VidMmReportGlobalAlloc@@YAXPEBVDXGADAPTER@@PEBVDXGDEVICE@@PEBUVIDMM_GLOBAL_ALLOC@@PEBVDXGSHAREDRESOURCE@@@Z
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     McTemplateK0pppxxxp_EtwWriteTransfer
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VidMmReportDmaPoolState(__int64 *a1, __int64 a2, __int64 a3, const struct DXGSHAREDRESOURCE *a4)
{
  __int64 *v4; // r12
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // rbp
  __int64 v9; // rbp
  struct VIDMM_PHYSICAL_ALLOC *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r13
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 ProcessID; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int v18[2]; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+B0h] [rbp+8h]

  v4 = a1 + 11;
  v6 = a1[11];
  if ( (__int64 *)v6 != a1 + 11 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)(v6 + 48);
      if ( !v7 )
      {
        goto LABEL_17;
      }
      v8 = a1[3];
      v9 = v8 ? *(_QWORD *)(v8 + 16) : 0LL;
      v10 = *(struct VIDMM_PHYSICAL_ALLOC **)v7;
      VidMmReportGlobalAlloc(
        *(const struct DXGADAPTER **)(*a1 + 24),
        (const struct DXGDEVICE *)v9,
        *(const struct VIDMM_GLOBAL_ALLOC **)(v6 + 48),
        a4);
      if ( v9 )
      {
        break;
      }
      v17 = *(_QWORD *)(*a1 + 24);
      if ( (*(_DWORD *)(v17 + 444) & 4) == 0 )
      {
        if ( (*((_DWORD *)v10 + 16) & 1) != 0 )
        {
          VIDMM_PHYSICAL_ADAPTER::IterateAllPhysicalMemoryRangesEx(
            (VIDMM_PHYSICAL_ADAPTER *)a1[2],
            v10,
            ReportDmaAllocationCB,
            0LL,
            2u);
        }
        goto LABEL_17;
      }
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        v18[0] = 0;
        McTemplateK0pqx_EtwWriteTransfer(
          v17,
          &EventReportCommittedGlobalAllocation,
          v11,
          *(_QWORD *)v10,
          *(_QWORD *)v18,
          0LL);
LABEL_17:
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0pppxxxp_EtwWriteTransfer(
            *(unsigned int *)(v6 + 40),
            &EventAddDmaBuffer,
            *a1,
            a1[3],
            *(_QWORD *)(*a1 + 24),
            v6,
            *(unsigned int *)(v6 + 36),
            *(unsigned int *)(v6 + 40),
            *(unsigned int *)(v6 + 44),
            v7);
        }
      }
      v6 = *(_QWORD *)v6;
      if ( (__int64 *)v6 == v4 )
      {
        return;
      }
    }
    if ( (byte_14008C2C1 & 0x10) != 0 )
    {
      v19 = *(_QWORD *)(v7 + 240);
      if ( (**(_DWORD **)(v7 + 392) & 8) != 0 )
      {
        v12 = *(_QWORD *)(v7 + 224);
      }
      else
      {
        v12 = *(_QWORD *)(**(_QWORD **)(v6 + 56) + 16LL);
      }
      v13 = *(_QWORD *)(v6 + 56);
      v14 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL);
      ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(v9 + 40));
      McTemplateK0ppppppppppppq_EtwWriteTransfer(
        v19,
        &EventReportDeviceAllocation,
        v16,
        ProcessID,
        v9,
        v14,
        v13,
        v7,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        v12,
        v19);
    }
    goto LABEL_17;
  }
}
