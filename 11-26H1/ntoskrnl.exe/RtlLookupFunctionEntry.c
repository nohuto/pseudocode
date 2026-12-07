/*
 * XREFs of RtlLookupFunctionEntry
 * Callers:
 *     ??$RtlpxSameFunction@VCUmaFnEnt@@@@YA?AVCUmaFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ?FindFnEnt@CDirectFnEnt@@QEAA_N_K@Z
 *     KiInitDynamicTraceSupport
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     MmWriteSystemImageTracepoint
 *     RtlDispatchException
 *     RtlInitializeHistoryTable
 *     RtlRaiseException
 *     RtlUnwindEx
 *     sub_140C95040
 * Callees:
 *     ProbeForRead
 *     RtlpxLookupFunctionTable
 *     RtlReadULongFromUser
 */

PRUNTIME_FUNCTION RtlLookupFunctionEntry(DWORD64 ControlPc, PDWORD64 ImageBase, PUNWIND_HISTORY_TABLE HistoryTable)
{
  unsigned __int64 v6; // r8
  unsigned int v7; // eax
  unsigned int *v8; // r9
  unsigned int v9; // edx
  unsigned __int64 v10; // rdi
  unsigned __int64 BeginAddress; // rcx
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v12; // rbx
  int v13; // r10d
  int v14; // r8d
  int v15; // edx
  PRUNTIME_FUNCTION result; // rax
  unsigned int *v17; // rax
  BYTE GlobalHint; // dl
  unsigned int i; // ecx
  unsigned int *v20; // r9
  unsigned __int64 v21; // r8
  DWORD j; // edx
  PRUNTIME_FUNCTION FunctionEntry; // rbp
  ULONG_PTR v24; // rbx
  unsigned int v25; // eax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rsi
  unsigned int ULongFromUser; // eax
  __int64 Count; // rcx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rdx
  __int128 v32; // [rsp+20h] [rbp-48h] BYREF
  __int64 v33; // [rsp+30h] [rbp-38h]

  if ( HistoryTable )
  {
    if ( HistoryTable->Once )
    {
      HistoryTable->Once = 0;
      result = *(PRUNTIME_FUNCTION *)&RtlpUnwindHistoryTable[4 * (unsigned __int8)byte_141201955 + 8];
      if ( result )
      {
        v26 = *(_QWORD *)&RtlpUnwindHistoryTable[4 * (unsigned __int8)byte_141201955 + 6];
        if ( ControlPc >= v26 + result->BeginAddress && ControlPc < v26 + result->EndAddress )
        {
          *ImageBase = v26;
          return result;
        }
      }
    }
    if ( HistoryTable->Search )
    {
      if ( ControlPc < qword_141201960 && ControlPc >= qword_141201958 )
      {
        GlobalHint = HistoryTable->GlobalHint;
        for ( i = GlobalHint; i < RtlpUnwindHistoryTable[0]; ++i )
        {
          v20 = *(unsigned int **)&RtlpUnwindHistoryTable[4 * i + 8];
          v21 = *(_QWORD *)&RtlpUnwindHistoryTable[4 * i + 6];
          if ( ControlPc >= v21 + *v20 && ControlPc < v21 + v20[1] )
          {
            result = *(PRUNTIME_FUNCTION *)&RtlpUnwindHistoryTable[4 * i + 8];
            HistoryTable->GlobalHint = GlobalHint + 1;
            *ImageBase = v21;
            return result;
          }
        }
      }
      if ( ControlPc >= HistoryTable->LowAddress && ControlPc < HistoryTable->HighAddress )
      {
        for ( j = HistoryTable->LocalHint; j < HistoryTable->Count; ++j )
        {
          FunctionEntry = HistoryTable->Entry[j].FunctionEntry;
          v24 = HistoryTable->Entry[j].ImageBase;
          if ( ControlPc >= v24 + FunctionEntry->BeginAddress && ControlPc < v24 + FunctionEntry->EndAddress )
          {
            ++HistoryTable->LocalHint;
            *ImageBase = v24;
            if ( FunctionEntry )
            {
              v25 = v24 < 0x7FFFFFFF0000LL
                  ? RtlReadULongFromUser(&FunctionEntry->UnwindInfoAddress)
                  : FunctionEntry->UnwindInfoAddress;
              if ( (v25 & 1) != 0 )
              {
                FunctionEntry = (PRUNTIME_FUNCTION)(v24 + v25 - 1LL);
                if ( v24 < 0x7FFFFFFF0000LL )
                {
                  ProbeForRead((volatile void *)(v24 + v25 - 1LL), 1uLL, 4u);
                }
              }
            }
            return FunctionEntry;
          }
        }
      }
    }
  }
  v6 = *((_QWORD *)&xmmword_141200030 + 1);
  v33 = 0LL;
  v32 = 0LL;
  if ( ControlPc < *((_QWORD *)&xmmword_141200030 + 1)
    || ControlPc >= *((_QWORD *)&xmmword_141200030 + 1) + (unsigned __int64)(unsigned int)qword_141200040 )
  {
    v17 = (unsigned int *)RtlpxLookupFunctionTable(ControlPc, (__int64)&v32);
    v6 = *((_QWORD *)&v32 + 1);
    v8 = v17;
    v7 = HIDWORD(v33);
  }
  else
  {
    v7 = HIDWORD(qword_141200040);
    v8 = (unsigned int *)xmmword_141200030;
  }
  if ( !v8 )
  {
    return 0LL;
  }
  *ImageBase = v6;
  v9 = v7 / 0xC;
  if ( !(v7 / 0xC) )
  {
    goto LABEL_19;
  }
  v10 = ControlPc - v6;
  BeginAddress = v8[3 * v9 - 3];
  v12 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)&v8[3 * v9 - 3];
  if ( v10 < BeginAddress )
  {
    v13 = v9 - 2;
    v14 = 0;
    while ( v13 >= v14 )
    {
      v15 = (v14 + v13) >> 1;
      v12 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)&v8[3 * v15];
      BeginAddress = v12->BeginAddress;
      if ( v10 < BeginAddress )
      {
        v13 = v15 - 1;
      }
      else
      {
        if ( v10 < v12[1].BeginAddress )
        {
          break;
        }
        v14 = v15 + 1;
      }
    }
  }
  if ( v10 < (unsigned int)BeginAddress || v10 >= v12->EndAddress )
  {
LABEL_19:
    v12 = 0LL;
  }
  if ( !v12 )
  {
    return 0LL;
  }
  if ( HistoryTable )
  {
    if ( !HistoryTable->Search )
    {
      Count = HistoryTable->Count;
      if ( (unsigned int)Count < 0xC )
      {
        HistoryTable->Count = Count + 1;
        HistoryTable->Entry[Count].ImageBase = *ImageBase;
        HistoryTable->Entry[(unsigned int)Count].FunctionEntry = v12;
        v30 = *ImageBase + v12->BeginAddress;
        v31 = *ImageBase + v12->EndAddress;
        if ( v30 < HistoryTable->LowAddress )
        {
          HistoryTable->LowAddress = v30;
        }
        if ( v31 > HistoryTable->HighAddress )
        {
          HistoryTable->HighAddress = v31;
        }
      }
    }
  }
  v27 = *ImageBase;
  if ( *ImageBase < 0x7FFFFFFF0000LL )
  {
    ULongFromUser = RtlReadULongFromUser(&v12->UnwindInfoAddress);
  }
  else
  {
    ULongFromUser = v12->UnwindInfoAddress;
  }
  if ( (ULongFromUser & 1) == 0 )
  {
    return v12;
  }
  v12 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)(v27 + ULongFromUser - 1LL);
  if ( v27 >= 0x7FFFFFFF0000LL )
  {
    return v12;
  }
  ProbeForRead((volatile void *)(v27 + ULongFromUser - 1LL), 1uLL, 4u);
  return v12;
}
