/*
 * XREFs of MiShowBadMapper
 * Callers:
 *     MiDecommitFreePagesTail
 *     MiFillSystemPtes
 *     MiInsertPhysicalPteMapping
 *     MiMapMdlCommon
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiLogBadMapper
 *     MmFindDataTableEntryByAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCaptureStackBackTrace
 */

void __fastcall MiShowBadMapper(__int64 BugCheckParameter2, ULONG_PTR BugCheckParameter3, char a3)
{
  unsigned int v4; // r12d
  ULONG_PTR v5; // rsi
  unsigned __int16 MaximumLength; // di
  BOOL v7; // ebx
  __int64 *v8; // r14
  __int64 v9; // r15
  int v10; // r13d
  unsigned __int64 v11; // rcx
  __int64 *DataTableEntryByAddress; // rax
  unsigned __int16 v13; // r11
  __int64 *v14; // rsi
  int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  unsigned __int8 v18; // [rsp+30h] [rbp-E8h]
  UNICODE_STRING Destination; // [rsp+40h] [rbp-D8h] BYREF
  ULONG BackTraceHash[4]; // [rsp+50h] [rbp-C8h] BYREF
  PVOID BackTrace[16]; // [rsp+60h] [rbp-B8h] BYREF

  v4 = BugCheckParameter3;
  BackTraceHash[0] = 0;
  v5 = BugCheckParameter2;
  MaximumLength = 128;
  memset_0(BackTrace, 0, sizeof(BackTrace));
  Destination = 0LL;
  v7 = dword_140FC026C != 0;
  if ( (a3 & 1) != 0 && !KdPitchDebugger && !(_BYTE)KdDebuggerNotPresent )
  {
    v7 = 1;
    goto LABEL_27;
  }
  if ( v7 )
  {
    goto LABEL_27;
  }
  RtlCaptureStackBackTrace(1u, 0x10u, BackTrace, BackTraceHash);
  Destination.MaximumLength = 128;
  Destination.Buffer = (wchar_t *)ExAllocatePoolMm(
                                    64LL,
                                    128LL,
                                    538996045LL,
                                    KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !Destination.Buffer )
  {
    MaximumLength = 0;
    Destination.MaximumLength = 0;
  }
  v8 = 0LL;
  v9 = 0LL;
  v10 = a3 & 2;
  v18 = MmLockLoadedModuleListShared();
  while ( (unsigned int)v9 < 0x10 )
  {
    v11 = (unsigned __int64)BackTrace[v9];
    if ( v11 < 0x7FFFFFFF0000LL )
    {
      break;
    }
    DataTableEntryByAddress = MmFindDataTableEntryByAddress(v11);
    v14 = DataTableEntryByAddress;
    if ( DataTableEntryByAddress )
    {
      if ( v10 && (DataTableEntryByAddress[13] & 0x2000000) != 0 && (VfRuleClasses & 0x400000) == 0 )
      {
        v7 = 1;
        break;
      }
      if ( Destination.Buffer && (!v8 || v8 != DataTableEntryByAddress) )
      {
        v15 = *((unsigned __int16 *)DataTableEntryByAddress + 44);
        v16 = v15 + 2;
        if ( !v8 )
        {
          v16 = v15;
        }
        v11 = v16 + (unsigned int)v13;
        if ( (unsigned int)v11 > MaximumLength )
        {
          MaximumLength = v13;
          Destination.MaximumLength = v13;
        }
        else
        {
          if ( v8 )
          {
            RtlAppendUnicodeToString(&Destination, L" ");
          }
          RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(v14 + 11));
          v8 = v14;
          MaximumLength = Destination.MaximumLength;
        }
      }
    }
    v9 = (unsigned int)(v9 + 1);
  }
  LOBYTE(v11) = v18;
  MmUnlockLoadedModuleListShared(v11);
  if ( v7 )
  {
LABEL_26:
    v5 = BugCheckParameter2;
    goto LABEL_27;
  }
  if ( !*(_QWORD *)&qword_140E369A0 )
  {
    _InterlockedIncrement(&dword_140E2F21C);
    goto LABEL_26;
  }
  _InterlockedIncrement(&dword_140E2F220);
  if ( !**(_DWORD **)&qword_140E369A0 || (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x400000000080LL) == 0 )
  {
    goto LABEL_26;
  }
  v17 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
  v5 = BugCheckParameter2;
  if ( (v17 & 0x400000000080LL) == v17 )
  {
    MiLogBadMapper(v17, BugCheckParameter2, v4, (EVENT_DESCRIPTOR *)&Destination);
  }
LABEL_27:
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( v7 )
  {
    KeBugCheckEx(0x1Au, 0x1233uLL, v5, v4, 0LL);
  }
}
