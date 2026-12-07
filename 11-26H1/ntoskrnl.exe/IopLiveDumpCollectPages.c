/*
 * XREFs of IopLiveDumpCollectPages
 * Callers:
 *     IopLiveDumpCapture
 *     IopLiveDumpEndMirroringCallback
 * Callees:
 *     HvlCollectLivedump
 *     IoFillDumpHeader
 *     IopLiveDumpGenerateIptSecondaryData
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpInitiateCorralStateChange
 *     IopLiveDumpMarkImportantDumpData
 *     IopLiveDumpMarkRequiredDumpData
 *     IopLiveDumpPopulateBitmapForDump
 *     IopLiveDumpTraceCaptureProcessorContextDuration
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpUncorralProcessors
 *     KdDecodeDataBlock
 *     KdEncodeDataBlock
 *     KeSaveSupervisorState
 *     KiSaveProcessorControlState
 *     memset_0
 *     RtlCaptureContext2
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall IopLiveDumpCollectPages(__int64 a1)
{
  int v1; // eax
  __int64 MillisecondCounter; // rbp
  __int64 v4; // rcx
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned __int64 CompactionMaskInit; // rdx
  int v7; // edx
  struct _KPRCB *v8; // rdi
  __int64 v9; // r14
  _OWORD *v10; // rbx
  unsigned __int64 v11; // rdx
  int v12; // edx
  _CONTEXT *Context; // rax
  __int64 v14; // rcx
  __int128 v15; // xmm0
  __int64 v16; // rax
  __int64 v17; // rdi
  int v18; // ebx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // ebx
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v29; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 80);
  if ( (v1 & 0x80u) == 0 )
  {
    MillisecondCounter = 0LL;
  }
  else
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
    v1 = *(_DWORD *)(a1 + 80);
    v4 = MillisecondCounter - *(_QWORD *)(a1 + 536);
    if ( (v1 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 456) = v4;
    }
    else
    {
      *(_QWORD *)(a1 + 496) = v4;
    }
  }
  if ( (v1 & 1) == 0 )
  {
    IoFillDumpHeader(
      *(_DWORD **)(a1 + 560),
      6,
      *(_DWORD *)a1,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 32),
      (__int64)KeGetCurrentThread());
  }
  if ( (*(_DWORD *)(a1 + 80) & 1) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentPrcb->Context->ContextFlags = CurrentPrcb->ContextFlagsInit;
    CompactionMaskInit = CurrentPrcb->CompactionMaskInit;
    if ( CompactionMaskInit )
    {
      *(unsigned __int64 *)((char *)&CurrentPrcb->Context[1].P2Home + SLODWORD(CurrentPrcb->Context[1].P3Home)) = CompactionMaskInit | 0x8000000000000000uLL;
    }
    RtlCaptureContext2(CurrentPrcb->Context);
    KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v7);
  }
  else
  {
    v8 = KeGetCurrentPrcb();
    v9 = *(_QWORD *)(a1 + 560);
    v10 = (_OWORD *)(v9 + 840);
    v8->Context->ContextFlags = v8->ContextFlagsInit;
    v11 = v8->CompactionMaskInit;
    if ( v11 )
    {
      *(unsigned __int64 *)((char *)&v8->Context[1].P2Home + SLODWORD(v8->Context[1].P3Home)) = v11 | 0x8000000000000000uLL;
    }
    RtlCaptureContext2(v8->Context);
    KiSaveProcessorControlState((__int64)&v8->ProcessorState, v12);
    if ( v9 != -840 )
    {
      memset_0((void *)(v9 + 840), 0, 0xBB8uLL);
      Context = v8->Context;
      v14 = 9LL;
      do
      {
        v15 = *(_OWORD *)&Context->P1Home;
        Context = (_CONTEXT *)((char *)Context + 128);
        *v10 = v15;
        v10 += 8;
        *(v10 - 7) = Context[-1].VectorRegister[22];
        *(v10 - 6) = Context[-1].VectorRegister[23];
        *(v10 - 5) = Context[-1].VectorRegister[24];
        *(v10 - 4) = Context[-1].VectorRegister[25];
        *(v10 - 3) = *(_OWORD *)&Context[-1].VectorControl;
        *(v10 - 2) = *(_OWORD *)&Context[-1].LastBranchToRip;
        *(v10 - 1) = *(_OWORD *)&Context[-1].LastExceptionToRip;
        --v14;
      }
      while ( v14 );
      *v10 = *(_OWORD *)&Context->P1Home;
      v10[1] = *(_OWORD *)&Context->P3Home;
      v10[2] = *(_OWORD *)&Context->P5Home;
      v10[3] = *(_OWORD *)&Context->ContextFlags;
      v10[4] = *(_OWORD *)&Context->SegGs;
      *(_DWORD *)(v9 + 888) = 1048591;
    }
    if ( SaveSupervisorState )
    {
      KeSaveSupervisorState(
        (__int64)KeGetCurrentPrcb()->ExtendedSupervisorState,
        SharedUserData.XState.EnabledSupervisorFeatures | 0x100);
      *(_BYTE *)(a1 + 433) = 1;
    }
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    v16 = IopLiveDumpGetMillisecondCounter(0);
    IopLiveDumpTraceCaptureProcessorContextDuration(a1, v16 - MillisecondCounter);
  }
  v17 = 0LL;
  if ( (*(_DWORD *)(a1 + 80) & 1) == 0 )
  {
    v17 = a1 + 688;
  }
  v18 = IopLiveDumpMarkRequiredDumpData(a1, v17);
  if ( v18 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 80) & 1) != 0
      && (v21 = RtlNumberOfSetBitsEx((__int64 *)(a1 + 544)),
          v19 = *(unsigned int *)(a1 + 80),
          *(_QWORD *)(a1 + 104) = v21,
          (v19 & 0x200) != 0)
      && v21 > (unsigned __int64)((*(_QWORD *)(a1 + 1144) & 0xFFFLL) != 0) + (*(_QWORD *)(a1 + 1144) >> 12) )
    {
      LODWORD(v19) = v19 | 0x400;
      v18 = -1073741670;
      *(_DWORD *)(a1 + 80) = v19;
    }
    else
    {
      v18 = IopLiveDumpMarkImportantDumpData(a1, v17);
      if ( v18 >= 0 )
      {
        if ( (*(_DWORD *)(a1 + 80) & 1) != 0 )
        {
          IopLiveDumpPopulateBitmapForDump(a1, v22);
        }
        else
        {
          if ( *(_QWORD *)(a1 + 696) || *(_QWORD *)(a1 + 704) )
          {
            v23 = (*(_DWORD *)(a1 + 44) & 2) != 0 ? 2 : 0;
            v24 = IopLiveDumpGetMillisecondCounter(0);
            HvlCollectLivedump(v23, *(_QWORD *)(a1 + 208), (_QWORD *)(a1 + 192), a1 + 144);
            *(_QWORD *)(a1 + 520) = IopLiveDumpGetMillisecondCounter(0) - v24;
          }
          IopLiveDumpGenerateIptSecondaryData();
          IopLiveDumpPopulateBitmapForDump(a1, v25);
          v29 = 0LL;
          KdDecodeDataBlock();
          IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_CAPTURE_PAGES_WORKFLOW_BUFFERING_START);
          IopLiveDumpInitiateCorralStateChange(a1 + 312, 4, &v29, v26);
          IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_CAPTURE_PAGES_WORKFLOW_BUFFERING_END);
          KdEncodeDataBlock();
          *(_QWORD *)(a1 + 528) = v29;
        }
        v18 = 0;
      }
    }
  }
  IopLiveDumpUncorralProcessors(a1 + 312, 0, v19, v20);
  v27 = IopLiveDumpGetMillisecondCounter(0) - *(_QWORD *)(a1 + 536);
  if ( (*(_DWORD *)(a1 + 80) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 448) = v27;
  }
  else
  {
    *(_QWORD *)(a1 + 488) = v27;
  }
  return (unsigned int)v18;
}
