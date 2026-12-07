/*
 * XREFs of NtUnmapViewOfSection
 * Callers:
 *     DifNtUnmapViewOfSectionWrapper
 * Callees:
 *     __security_check_cookie
 *     DbgkUnMapViewOfSection
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDeleteVad
 *     MiDereferenceControlAreaFile
 *     MiLogMapFileEvent
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     MiReferenceControlAreaFile
 *     MiUnmapViewOfSectionPrepare
 *     MmIsUserAddress
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PfCheckDeprioritizeFile
 */

NTSTATUS NtUnmapViewOfSection(HANDLE ProcessHandle, PVOID BaseAddress)
{
  char PreviousMode; // bl
  NTSTATUS result; // eax
  _KPROCESS *v6; // rdi
  int v7; // ebp
  NTSTATUS v8; // ebx
  ULONG_PTR v9; // rsi
  ULONG_PTR v10; // rcx
  int v11; // r14d
  int v12; // r8d
  __int64 v13; // rbx
  ULONG_PTR v14; // rax
  __int64 v15; // r15
  _KPROCESS *v16; // rcx
  PRKPROCESS PROCESS; // [rsp+40h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-70h] BYREF
  __int64 v19; // [rsp+50h] [rbp-68h] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-60h] BYREF

  PROCESS = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode == 1 && !MmIsUserAddress(BaseAddress) )
  {
    return STATUS_NOT_MAPPED_VIEW;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             8u,
             (__int64)PsProcessType,
             PreviousMode,
             'wVmM',
             &PROCESS,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v6 = PROCESS;
    memset(&ApcState, 0, sizeof(ApcState));
    v7 = 0;
    BugCheckParameter2 = 0LL;
    v19 = 0LL;
    PROCESS = 0LL;
    if ( v6 != KeGetCurrentThread()->ApcState.Process )
    {
      KeStackAttachProcess(v6, &ApcState);
      v7 = 1;
    }
    v8 = MiUnmapViewOfSectionPrepare(
           (__int64)v6,
           (__int64)BaseAddress,
           0,
           &BugCheckParameter2,
           (__int64 *)&PROCESS,
           (__int64)&v19);
    if ( v8 >= 0 )
    {
      v9 = BugCheckParameter2;
      if ( (MiReadVadFlags(BugCheckParameter2) & 0x1C) == 4 )
      {
        v12 = 0x40000000;
      }
      else
      {
        v11 = 0x40000000;
        if ( (MiReadVadFlags2(v10) & 2) != 0 )
        {
          v13 = **(_QWORD **)(v9 + 80);
          v14 = MiReferenceControlAreaFile(v13);
          v15 = *(_QWORD *)(v14 + 24);
          MiDereferenceControlAreaFile(v13, v14);
          v16 = KeGetCurrentThread()->ApcState.Process;
          if ( (v16[1].DirectoryTableBase & 0x400000000000LL) != 0 )
          {
            if ( (unsigned int)PfCheckDeprioritizeFile(
                                 (__int64)v16,
                                 HIDWORD(v16[1].CpuPartitionList.Blink),
                                 v15,
                                 *(_DWORD *)(v9 + 28) - *(_DWORD *)(v9 + 24) + 1) )
            {
              v11 = -1073741824;
            }
          }
        }
        if ( (PerfGlobalGroupMask[0] & 0x8000) != 0 && *(_QWORD *)(v9 + 80) )
        {
          MiLogMapFileEvent(v9, 0x426u);
        }
        v12 = v11;
        v10 = v9;
      }
      MiDeleteVad(v10, (ULONG_PTR)PROCESS, v12);
      v8 = 0;
    }
    if ( v7 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    if ( v8 >= 0 )
    {
      if ( v19 )
      {
        DbgkUnMapViewOfSection(v6, v19);
      }
    }
    ObfDereferenceObjectWithTag(v6, 'wVmM');
    return v8;
  }
  return result;
}
