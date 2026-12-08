/*
 * XREFs of VidSchWaitForCompletionEvent
 * Callers:
 *     ?TerminateAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?VidSchiSuspendResumeHwContexts@@YAXPEAU_VIDSCH_DEVICE@@_N@Z
 *     ?WaitOnAllocationPresentQueue@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@I@Z
 *     VidSchBlockUntilNoUnorderedWaitsInDevice
 *     VidSchFlushDevice
 *     VidSchiAllocateDmaPacket
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiCompletePendingCommandInNodeHwQueue
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchiWaitFlushCompletion
 *     VidSchiWaitForCompletePreemption
 *     VidSchiWaitForDrainFlipQueue
 *     VidSchiWaitForEmptyHwQueue
 *     VidSchSubmitCommand
 *     VidSchSubmitPagingCommand
 *     VidSchWaitForQueuedPresentLimit
 *     WaitDmaBufferNotBusy
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchiCheckTimeoutForced
 *     VidSchiPrepareToResetEngine
 *     VidSchiReportHwHang
 *     VidSchiResetEngines
 *     VidSchIsTDRPending
 *     VidSchWaitForEvents
 */

__int64 __fastcall VidSchWaitForCompletionEvent(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v6; // rbp
  __int64 v7; // rax
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  bool v11; // zf
  unsigned int v12; // r12d
  __int64 v14; // rax
  __int64 *v15; // rbp
  __int64 v16; // r13
  int v17; // r14d
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  v23 = 0LL;
  if ( (_DWORD)a3 != -1 && bTracingEnabled && (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(a1, &EventBlockThread, a3, a3);
  }
  v5 = *(_DWORD *)(a2 + 32);
  v6 = 0LL;
  if ( (v5 & 0x40) != 0 )
  {
    v14 = *(unsigned int *)(a2 + 48);
    v15 = *(__int64 **)(a1 + 696);
    if ( (unsigned int)v14 < *(_DWORD *)(a1 + 768) )
    {
      v15 += v14;
    }
    v6 = *v15;
  }
  else if ( (v5 & 2) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 96LL);
  }
  else if ( (v5 & 4) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL);
  }
  if ( !*(_DWORD *)(a2 + 136) )
  {
    if ( (v5 & 0x20) != 0 )
    {
      v7 = a2 + 96;
    }
    else
    {
      v20 = *(_QWORD *)(a2 + 24);
      v21 = *(int *)(a2 + 16);
      if ( v20 )
      {
        v22 = 56 * v21 + 328;
      }
      else
      {
        v20 = 56 * v21;
        if ( (v5 & 1) != 0 )
        {
          v7 = v6 + v20 + 240;
          goto LABEL_12;
        }
        v22 = a1 + 1688;
      }
      v7 = v20 + v22;
    }
LABEL_12:
    *(_QWORD *)(a2 + 72) = v7;
    *(_DWORD *)(a2 + 64) = 1;
    *(_QWORD *)(a2 + 144) = SharedUserData.TickCountQuad;
    goto LABEL_13;
  }
  while ( 1 )
  {
LABEL_13:
    v8 = *(_DWORD *)(a2 + 136);
    v9 = 0;
    if ( v8 != -1 )
    {
      *(_DWORD *)(a2 + 136) = v8 + 1;
    }
    if ( *(_DWORD *)(a2 + 20) == 1
      && (v10 = 10000000LL * g_TdrConfig[1],
          *(_QWORD *)(a2 + 56) = &v23,
          v11 = *(_DWORD *)(a2 + 20) == 1,
          v23 = -v10,
          v11)
      && VidSchiCheckTimeoutForced(a1) )
    {
      v9 = 1;
      v12 = 258;
    }
    else
    {
      v12 = VidSchWaitForEvents(
              a1,
              *(_DWORD *)(a2 + 64),
              (PVOID *)(a2 + 72),
              *(LARGE_INTEGER **)(a2 + 56),
              *(_BYTE *)(a2 + 152));
    }
    if ( (*(_DWORD *)(a2 + 20) != 1 || v12 != 258)
      && (KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 184)
       || !v6
       || !*(_DWORD *)(v6 + 2156) && !*(_DWORD *)(v6 + 2160)) )
    {
      return v12;
    }
    v16 = 0LL;
    if ( v9 )
    {
      v17 = 1;
    }
    else if ( *(_DWORD *)(a2 + 16) == 3 )
    {
      v17 = 3;
    }
    else
    {
      v17 = 2;
      v16 = v6;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 444LL) & 0x200) != 0 )
    {
      v18 = __rdtsc();
      v19 = __readmsr(0x400000F6u);
      v24 = 10 * (v18 - v19) / *((unsigned int *)KeGetCurrentPrcb() + 17);
      WdLogSingleEntry3(8LL, v19, v18, v24);
      WdLogGlobalForLineNumber = 4747;
      if ( v19 > v18 || v24 <= 10000000 * (unsigned __int64)g_TdrConfig[1] )
      {
        continue;
      }
    }
    if ( VidSchIsTDRPending(a1) || v17 != 2 || !*(_BYTE *)(a1 + 52) )
    {
      if ( !v6 )
      {
        goto LABEL_32;
      }
      if ( v17 != 2 )
      {
        goto LABEL_62;
      }
      goto LABEL_60;
    }
    if ( !v6 )
    {
      goto LABEL_32;
    }
    if ( *(_DWORD *)(v6 + 2160) )
    {
LABEL_60:
      if ( *(_DWORD *)(v6 + 2160) )
      {
        v17 = (*(_BYTE *)(v6 + 2153) != 0) + 10;
      }
LABEL_62:
      *(_BYTE *)(v6 + 2153) = 0;
      *(_DWORD *)(v6 + 2156) = 0;
      *(_BYTE *)(v6 + 2154) = 0;
      *(_DWORD *)(v6 + 2160) = 0;
LABEL_32:
      if ( VidSchIsTDRPending(a1) || (unsigned int)VidSchiReportHwHang(a1, *(_QWORD *)(a2 + 144), v17, v16) )
      {
        return v12;
      }
    }
    else
    {
      v24 = 0LL;
      if ( !VidSchiPrepareToResetEngine(v6, (__int64 *)&v24) || !VidSchiResetEngines(v6, v24) )
      {
        v17 = 9;
        *(_DWORD *)(v6 + 2156) = 0;
        *(_BYTE *)(v6 + 2154) = 0;
        goto LABEL_32;
      }
      *(_DWORD *)(v6 + 2156) = 0;
      *(_BYTE *)(v6 + 2154) = 0;
    }
  }
}
