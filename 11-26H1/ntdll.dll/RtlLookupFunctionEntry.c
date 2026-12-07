/*
 * XREFs of RtlLookupFunctionEntry
 * Callers:
 *     ??$RtlpxSameFunction@VCDirectFnEnt@@@@YA?AVCDirectFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     __report_gsfailure
 *     _invalid_parameter
 *     RtlDispatchException
 *     RtlInitializeHistoryTable
 *     RtlRaiseException
 *     RtlUnwindEx
 * Callees:
 *     RtlpLookupDynamicFunctionEntry
 *     RtlpxLookupFunctionTable
 */

PRUNTIME_FUNCTION __stdcall RtlLookupFunctionEntry(
        ULONG64 ControlPc,
        PULONG64 ImageBase,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r9
  unsigned int v9; // eax
  unsigned int v10; // edx
  ULONG64 v11; // rdi
  ULONG64 BeginAddress; // rcx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v13; // r8
  int v14; // r11d
  int v15; // edx
  int v16; // r10d
  __int64 v17; // rax
  PRUNTIME_FUNCTION result; // rax
  DWORD j; // ecx
  PRUNTIME_FUNCTION FunctionEntry; // rdx
  DWORD64 v21; // r8
  __int64 UnwindInfoAddress; // rax
  __int64 Count; // rcx
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rdx
  BYTE GlobalHint; // cl
  unsigned int i; // edx
  unsigned int *v28; // r9
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rdx

  if ( HistoryTable )
  {
    if ( HistoryTable->Once )
    {
      HistoryTable->Once = 0;
      result = *(PRUNTIME_FUNCTION *)&RtlpUnwindHistoryTable[4 * (unsigned __int8)byte_1801DD365 + 8];
      if ( result )
      {
        v30 = *(_QWORD *)&RtlpUnwindHistoryTable[4 * (unsigned __int8)byte_1801DD365 + 6];
        if ( ControlPc >= v30 + result->BeginAddress && ControlPc < v30 + result->EndAddress )
        {
          *ImageBase = v30;
          return result;
        }
      }
    }
    if ( HistoryTable->Search )
    {
      if ( ControlPc >= qword_1801DD368 && ControlPc < qword_1801DD370 )
      {
        GlobalHint = HistoryTable->GlobalHint;
        for ( i = GlobalHint; i < RtlpUnwindHistoryTable[0]; ++i )
        {
          v28 = *(unsigned int **)&RtlpUnwindHistoryTable[4 * i + 8];
          v29 = *(_QWORD *)&RtlpUnwindHistoryTable[4 * i + 6];
          if ( ControlPc >= v29 + *v28 && ControlPc < v29 + v28[1] )
          {
            result = *(PRUNTIME_FUNCTION *)&RtlpUnwindHistoryTable[4 * i + 8];
            HistoryTable->GlobalHint = GlobalHint + 1;
            *ImageBase = v29;
            return result;
          }
        }
      }
      if ( ControlPc >= HistoryTable->LowAddress && ControlPc < HistoryTable->HighAddress )
      {
        for ( j = HistoryTable->LocalHint; j < HistoryTable->Count; ++j )
        {
          FunctionEntry = HistoryTable->Entry[j].FunctionEntry;
          v21 = HistoryTable->Entry[j].ImageBase;
          if ( ControlPc >= v21 + FunctionEntry->BeginAddress && ControlPc < v21 + FunctionEntry->EndAddress )
          {
            ++HistoryTable->LocalHint;
            *ImageBase = v21;
            UnwindInfoAddress = FunctionEntry->UnwindInfoAddress;
            if ( (UnwindInfoAddress & 1) != 0 )
            {
              return (PRUNTIME_FUNCTION)(v21 + UnwindInfoAddress - 1);
            }
            return FunctionEntry;
          }
        }
      }
    }
  }
  v6 = *((_QWORD *)&xmmword_1801DD450 + 1);
  if ( ControlPc < *((_QWORD *)&xmmword_1801DD450 + 1)
    || ControlPc >= *((_QWORD *)&xmmword_1801DD450 + 1) + (unsigned __int64)(unsigned int)qword_1801DD460 )
  {
    v7 = RtlpxLookupFunctionTable((PVOID)ControlPc);
    v6 = 0LL;
    v8 = v7;
    v9 = 0;
  }
  else
  {
    v9 = HIDWORD(qword_1801DD460);
    v8 = xmmword_1801DD450;
  }
  if ( v8 )
  {
    *ImageBase = v6;
    v10 = v9 / 0xC;
    if ( v9 / 0xC )
    {
      v11 = ControlPc - *ImageBase;
      BeginAddress = *(unsigned int *)(v8 + 12LL * (v10 - 1));
      v13 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)(v8 + 12LL * (v10 - 1));
      if ( v11 < BeginAddress )
      {
        v14 = 0;
        v15 = v10 - 2;
        if ( v15 >= 0 )
        {
          do
          {
            v16 = (v14 + v15) >> 1;
            v13 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)(v8 + 12LL * v16);
            BeginAddress = v13->BeginAddress;
            if ( v11 < BeginAddress )
            {
              v15 = v16 - 1;
            }
            else
            {
              if ( v11 < v13[1].BeginAddress )
              {
                break;
              }
              v14 = v16 + 1;
            }
          }
          while ( v15 >= v14 );
        }
      }
      if ( v11 < (unsigned int)BeginAddress || v11 >= v13->EndAddress )
      {
        v13 = 0LL;
      }
    }
    else
    {
      v13 = 0LL;
    }
  }
  else
  {
    v13 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupDynamicFunctionEntry(ControlPc, ImageBase);
  }
  if ( !v13 )
  {
    return v13;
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
        HistoryTable->Entry[(unsigned int)Count].FunctionEntry = v13;
        v24 = *ImageBase + v13->BeginAddress;
        v25 = *ImageBase + v13->EndAddress;
        if ( v24 < HistoryTable->LowAddress )
        {
          HistoryTable->LowAddress = v24;
        }
        if ( v25 > HistoryTable->HighAddress )
        {
          HistoryTable->HighAddress = v25;
        }
      }
    }
  }
  v17 = v13->UnwindInfoAddress;
  if ( (v17 & 1) != 0 )
  {
    return (PRUNTIME_FUNCTION)(v17 + *ImageBase - 1);
  }
  else
  {
    return v13;
  }
}
