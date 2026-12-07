/*
 * XREFs of KiCollectTriageDumpDataBlocks
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageThread
 *     KiCollectFullProcessName
 *     KiIsAddressRangeValid
 *     KiMarkBugCheckRegions
 *     KiSaveCurrentEtwTraceBuffer
 *     MmIsAddressValidEx
 *     PopInternalAddToDumpFile
 *     PsGetCurrentServerSiloGlobals
 */

char __fastcall KiCollectTriageDumpDataBlocks(int a1, char a2)
{
  __int64 v4; // r8
  SIZE_T v5; // r9
  __int64 v6; // r8
  SIZE_T v7; // r9
  __int64 v8; // r8
  SIZE_T v9; // r9
  __int64 v10; // r8
  SIZE_T v11; // r9
  __int64 v12; // r8
  SIZE_T v13; // r9
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  __int64 v18; // r8
  SIZE_T v19; // r9
  PVOID v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rbx
  char *CurrentServerSiloGlobals; // rdi
  _DWORD *v24; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 Process; // rbx
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned __int64 Context; // rcx
  __int64 ContextXStateHeader; // rcx
  __int64 ContextApxFState; // rcx
  __int64 ContextKernelCet; // rcx
  struct _KTHREAD *v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rdi
  unsigned int v35; // ebx
  __int64 v36; // r8
  SIZE_T v37; // r9
  __int64 v38; // r8
  SIZE_T v39; // r9
  __int64 v40; // r8
  SIZE_T v41; // r9
  __int64 v42; // r8
  SIZE_T v43; // r9
  __int64 v44; // r8
  SIZE_T v45; // r9

  KiCollectFullProcessName((__int64)KeGetCurrentThread()->ApcState.Process);
  IoAddTriageDumpDataBlock((__int64)&KiBugCheckDriver, (PVOID)8, v4, v5);
  IoAddTriageDumpDataBlock((__int64)&KiBugCheckDriverOffset, (PVOID)4, v6, v7);
  if ( *(_QWORD *)&KiBugCheckDriver )
  {
    IoAddTriageDumpDataBlock(*(__int64 *)&KiBugCheckDriver, (PVOID)0x10, v8, v9);
    IoAddTriageDumpDataBlock(
      *(_QWORD *)(*(_QWORD *)&KiBugCheckDriver + 8LL),
      (PVOID)*(unsigned __int16 *)(*(_QWORD *)&KiBugCheckDriver + 2LL),
      v10,
      v11);
  }
  if ( !a2 )
  {
    KiSaveCurrentEtwTraceBuffer();
  }
  IoAddTriageDumpDataBlock((__int64)&KseEngine, (PVOID)0x60, v8, v9);
  v14 = a1 - 239;
  if ( v14 )
  {
    v15 = v14 - 26;
    if ( v15 )
    {
      v16 = v15 - 70;
      if ( v16 )
      {
        v17 = v16 - 60;
        if ( v17 )
        {
          if ( v17 != 96 )
          {
            goto LABEL_33;
          }
          goto LABEL_21;
        }
        if ( qword_140F28248 == 396 )
        {
          if ( KdpBreakpointChangeCount )
          {
            IoAddTriageDumpDataBlock((__int64)&KdpBreakpointChangeCount, (PVOID)4, v12, v13);
          }
          IoAddTriageDumpDataBlock((__int64)&VslpTraceLog, (PVOID)0xA08, v12, v13);
          if ( VslpHotpatchLog )
          {
            IoAddTriageDumpDataBlock((__int64)&VslpHotpatchLog, (PVOID)8, v12, v13);
            IoAddTriageDumpDataBlock(VslpHotpatchLog, (PVOID)0x50008, v18, v19);
          }
        }
        if ( a2 && PspIumLogBuffer )
        {
          IoAddTriageDumpDataBlock((__int64)&PspIumLogBuffer, (PVOID)8, v12, v13);
          v20 = PspIumLogBuffer;
          v21 = 0x2000LL;
LABEL_32:
          IoAddTriageDumpDataBlock((__int64)v20, (PVOID)v21, v12, v13);
        }
      }
      else if ( qword_140F28248 == 4 || qword_140F28248 == 100 )
      {
LABEL_21:
        IoAddTriageDumpDataBlock((__int64)&KeSwapProcessOrStackThread, (PVOID)8, v12, v13);
        IopAddBugcheckTriageThread(*(__int64 *)&KeSwapProcessOrStackThread);
      }
    }
    else
    {
      KiMarkBugCheckRegions(qword_140F28248, qword_140F28250, qword_140F28258, qword_140F28260);
      if ( qword_140F28260 == 47 )
      {
        v22 = qword_140F28258;
        if ( MmIsAddressValidEx(qword_140F28258 + 1288) )
        {
          v20 = *(PVOID *)(v22 + 1288);
          v21 = 4096LL;
          goto LABEL_32;
        }
      }
    }
  }
  else
  {
    PopInternalAddToDumpFile(0LL, 0, 0LL, v13);
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    v24 = CurrentServerSiloGlobals + 1368;
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->ApcStateIndex == 1 )
    {
      Process = (__int64)CurrentThread->SavedApcState.Process;
      if ( Process )
      {
        if ( (_KPROCESS *)Process != CurrentThread->ApcState.Process )
        {
          IoAddTriageDumpDataBlock(Process, (PVOID)0x840, v12, v13);
          KiCollectFullProcessName(Process);
        }
      }
    }
    if ( *v24 )
    {
      IoAddTriageDumpDataBlock((__int64)v24, (PVOID)0x48, v12, v13);
      if ( *((_WORD *)CurrentServerSiloGlobals + 692) )
      {
        v20 = (PVOID)*((_QWORD *)CurrentServerSiloGlobals + 174);
        v21 = *((unsigned __int16 *)CurrentServerSiloGlobals + 692);
        goto LABEL_32;
      }
    }
  }
LABEL_33:
  CurrentPrcb = KeGetCurrentPrcb();
  Context = (unsigned __int64)CurrentPrcb->Context;
  if ( Context < (unsigned __int64)CurrentPrcb || Context > (unsigned __int64)&CurrentPrcb[1] )
  {
    IoAddTriageDumpDataBlock(
      Context,
      (PVOID)((32
             * ((CurrentPrcb->ContextFlagsInit & 0x100080) == 1048704
             || (CurrentPrcb->ContextFlagsInit & 0x100040) == 1048640)) | 0x4D0u),
      CurrentPrcb->ContextFlagsInit & 0x100080,
      0x100080uLL);
    ContextXStateHeader = (__int64)CurrentPrcb->ContextXStateHeader;
    if ( ContextXStateHeader )
    {
      IoAddTriageDumpDataBlock(ContextXStateHeader, (PVOID)0x40, v12, v13);
    }
    ContextApxFState = (__int64)CurrentPrcb->ContextApxFState;
    if ( ContextApxFState )
    {
      IoAddTriageDumpDataBlock(ContextApxFState, (PVOID)0x80, v12, v13);
    }
    ContextKernelCet = (__int64)CurrentPrcb->ContextKernelCet;
    if ( ContextKernelCet )
    {
      IoAddTriageDumpDataBlock(ContextKernelCet, (PVOID)0x18, v12, v13);
    }
  }
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v32 = KeGetCurrentThread();
    v33 = (__int64)v32->KernelShadowStackBase - 4096;
    v34 = (v32->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL) + 4096;
    if ( (unsigned __int64)(v33 - v34) >= 0x1000 )
    {
      v35 = 4096;
    }
    else
    {
      v35 = v33 - v34;
    }
    if ( KiIsAddressRangeValid((v32->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL) + 4096, v35) )
    {
      IoAddTriageDumpDataBlock(v34, (PVOID)v35, v36, v37);
    }
    IoAddTriageDumpDataBlock((__int64)&KeKernelCetWrssEnabledScenarios, (PVOID)1, v36, v37);
    IoAddTriageDumpDataBlock((__int64)&KiKernelCetLogging, (PVOID)0x120, v38, v39);
  }
  IoAddTriageDumpDataBlock((__int64)&KiKernelCetEnabled, (PVOID)1, v12, v13);
  IoAddTriageDumpDataBlock((__int64)&KiKernelCetAuditModeEnabled, (PVOID)1, v40, v41);
  IoAddTriageDumpDataBlock(
    0xFFFFF78000000000uLL,
    (PVOID)((SharedUserData.XState.EnabledFeatures & 0x80000) != 0LL ? 1840 : 984),
    v42,
    v43);
  return IoAddTriageDumpDataBlock((__int64)&KePointerIgnoreBits, (PVOID)8, v44, v45);
}
