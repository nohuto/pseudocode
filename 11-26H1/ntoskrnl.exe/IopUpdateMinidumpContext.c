/*
 * XREFs of IopUpdateMinidumpContext
 * Callers:
 *     IopAddMiniDumpPagesToPartialKernelDump
 *     IopCollectTriageDumpData
 *     IopWriteCapsuleTriageDumpToFirmware
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageDataFromParameters
 *     IopGetMaxValidMemorySize
 *     IopIsAddressRangeValid
 *     KeGetPrcb
 */

char __fastcall IopUpdateMinidumpContext(
        int a1,
        __int64 a2,
        _QWORD *a3,
        SIZE_T a4,
        __int64 a5,
        _QWORD *a6,
        _KTHREAD *a7,
        int a8,
        char a9)
{
  struct _KPRCB *CurrentPrcb; // r15
  char v10; // r12
  SIZE_T v11; // r14
  __int64 v13; // rbp
  int v14; // esi
  __int64 v15; // rbx
  __int64 v16; // r8
  unsigned __int64 v17; // rdi
  char *v18; // rdx
  unsigned int v19; // edx
  unsigned int MaxValidMemorySize; // eax
  __int64 v21; // r8
  SIZE_T v22; // r9
  char *IsrStack; // rdx
  unsigned int v24; // edx
  unsigned int v25; // eax
  __int64 v26; // r8
  SIZE_T v27; // r9
  char *v28; // rsi
  unsigned __int64 v29; // rdi
  unsigned __int64 *v30; // rbp
  unsigned __int64 v31; // rbp
  unsigned int v32; // esi
  unsigned int v33; // eax
  __int64 v34; // r8
  SIZE_T v35; // r9
  __int64 Prcb; // rbp
  __int64 i; // rsi
  _QWORD *j; // rdi
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 DpcLog; // rcx
  void *DpcLogBufferSize; // rdx
  PVOID *k; // rdi
  _OWORD *v44; // rax
  __int64 v45; // rcx
  __int128 v46; // xmm1

  CurrentPrcb = KeGetCurrentPrcb();
  v10 = 0;
  v11 = a4;
  v13 = a2;
  v14 = a1;
  if ( a1 != 126 )
  {
    if ( a1 == 127 )
    {
      v15 = (__int64)a6;
      if ( a2 == 8 )
      {
        a6[20] = a3[43];
        a6[31] = a3[45];
        a6[19] = a3[48];
      }
      goto LABEL_5;
    }
LABEL_8:
    v15 = (__int64)a6;
    goto LABEL_9;
  }
  if ( !a5 )
  {
    goto LABEL_8;
  }
  v15 = a5;
LABEL_5:
  v10 = 1;
LABEL_9:
  v16 = 0x7FFFLL;
  v17 = *(_QWORD *)(v15 + 152);
  v18 = (char *)KeGetPcr()->Prcb.DpcStack + 80;
  if ( (unsigned __int64)&v18[-(unsigned int)KeKernelStackSize] <= v17 && v17 < (unsigned __int64)v18 )
  {
    if ( (unsigned __int64)&v18[-v17] >= 0x7FFF )
    {
      v19 = 0x7FFF;
    }
    else
    {
      v19 = (_DWORD)v18 - v17;
    }
    MaxValidMemorySize = IopGetMaxValidMemorySize(*(_QWORD *)(v15 + 152), v19);
    IoAddTriageDumpDataBlock(v17, (PVOID)MaxValidMemorySize, v21, v22);
    v16 = 0x7FFFLL;
  }
  if ( CurrentPrcb->DebuggerSavedIRQL > 2u )
  {
    IsrStack = (char *)KeGetPcr()->Prcb.IsrStack;
    if ( (unsigned __int64)&IsrStack[-(unsigned int)KeIsrStackSize] <= v17 && v17 < (unsigned __int64)IsrStack )
    {
      if ( (unsigned __int64)&IsrStack[-v17] >= 0x7FFF )
      {
        v24 = 0x7FFF;
      }
      else
      {
        v24 = (_DWORD)IsrStack - v17;
      }
      v25 = IopGetMaxValidMemorySize(v17, v24);
      IoAddTriageDumpDataBlock(v17, (PVOID)v25, v26, v27);
    }
  }
  if ( v14 == 307 )
  {
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 && a7 != CurrentPrcb->IdleThread )
    {
      v28 = (char *)KeGetPcr()->Prcb.DpcStack + 80;
      v29 = (unsigned __int64)&v28[-(unsigned int)KeKernelStackSize];
      v30 = (unsigned __int64 *)((char *)KeGetPcr()->Prcb.IsrStack - 8);
      if ( IopIsAddressRangeValid((__int64)v30, 8LL) )
      {
        v31 = *v30;
        if ( IopIsAddressRangeValid(v31, 8LL) )
        {
          if ( v29 <= v31 && v31 < (unsigned __int64)v28 )
          {
            v29 = v31;
          }
        }
      }
      if ( (unsigned __int64)&v28[-v29] >= 0x7FFF )
      {
        v32 = 0x7FFF;
      }
      else
      {
        v32 = (_DWORD)v28 - v29;
      }
      v33 = IopGetMaxValidMemorySize(v29, v32);
      IoAddTriageDumpDataBlock(v29, (PVOID)v33, v34, v35);
    }
    Prcb = KeGetPrcb(a7->NextProcessor);
    for ( i = 0LL; i != 2; ++i )
    {
      for ( j = *(_QWORD **)(Prcb + 48 * i + 14528); j; j = (_QWORD *)*j )
      {
        IoAddTriageDumpDataBlock((__int64)(j - 1), (PVOID)0x40, v16, a4);
        v39 = j[6];
        if ( v39 != 1 )
        {
          IoAddTriageDumpDataBlock(v39, (PVOID)0x60, v16, a4);
        }
      }
    }
    v40 = *(_QWORD *)(Prcb + 36712);
    if ( v40 && v40 != *(_QWORD *)(Prcb + 36720) )
    {
      IoAddTriageDumpDataBlock(v40, (PVOID)*(unsigned int *)(Prcb + 14684), v16, a4);
    }
    v14 = a1;
    v13 = a2;
    v11 = a4;
  }
  DpcLog = (__int64)CurrentPrcb->DpcLog;
  if ( DpcLog )
  {
    DpcLogBufferSize = (void *)CurrentPrcb->DpcLogBufferSize;
    if ( (_DWORD)DpcLogBufferSize )
    {
      IoAddTriageDumpDataBlock(DpcLog, DpcLogBufferSize, v16, a4);
    }
  }
  for ( k = (PVOID *)PopThermal; k != &PopThermal; k = (PVOID *)*k )
  {
    IoAddTriageDumpDataBlock((__int64)k, (PVOID)0x420, v16, a4);
  }
  LOBYTE(v44) = IopAddBugcheckTriageDataFromParameters(v14, v13, (__int64)a3, v11, a5);
  if ( v10 )
  {
    LOBYTE(v44) = CrashdmpDumpBlock;
    if ( CrashdmpDumpBlock )
    {
      if ( a9 )
      {
        *(_DWORD *)(CrashdmpDumpBlock + 24) |= 0x10000000u;
        v45 = 9LL;
        v44 = (_OWORD *)(CrashdmpDumpBlock + 64);
        do
        {
          *v44 = *(_OWORD *)v15;
          v44[1] = *(_OWORD *)(v15 + 16);
          v44[2] = *(_OWORD *)(v15 + 32);
          v44[3] = *(_OWORD *)(v15 + 48);
          v44[4] = *(_OWORD *)(v15 + 64);
          v44[5] = *(_OWORD *)(v15 + 80);
          v44[6] = *(_OWORD *)(v15 + 96);
          v46 = *(_OWORD *)(v15 + 112);
          v15 += 128LL;
          v44[7] = v46;
          v44 += 8;
          --v45;
        }
        while ( v45 );
        *v44 = *(_OWORD *)v15;
        v44[1] = *(_OWORD *)(v15 + 16);
        v44[2] = *(_OWORD *)(v15 + 32);
        v44[3] = *(_OWORD *)(v15 + 48);
        v44[4] = *(_OWORD *)(v15 + 64);
      }
    }
  }
  return (char)v44;
}
