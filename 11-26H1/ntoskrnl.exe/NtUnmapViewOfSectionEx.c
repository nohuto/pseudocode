/*
 * XREFs of NtUnmapViewOfSectionEx
 * Callers:
 *     DifNtUnmapViewOfSectionExWrapper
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

NTSTATUS NtUnmapViewOfSectionEx(HANDLE ProcessHandle, PVOID BaseAddress, ULONG Flags)
{
  char v3; // r14
  int v6; // ebx
  char PreviousMode; // di
  NTSTATUS result; // eax
  _KPROCESS *v9; // r15
  int v10; // r12d
  NTSTATUS v11; // ebx
  ULONG_PTR v12; // rdi
  int v13; // r14d
  int v14; // esi
  ULONG_PTR v15; // rcx
  __int64 v16; // rbx
  ULONG_PTR v17; // rax
  __int64 v18; // r13
  _KPROCESS *v19; // rcx
  PRKPROCESS PROCESS; // [rsp+40h] [rbp-29h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-21h] BYREF
  __int64 v22; // [rsp+50h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-11h] BYREF

  v3 = Flags;
  PROCESS = 0LL;
  if ( (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v6 = (Flags & 2) != 0 ? 0x4000000 : 0;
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
    v9 = PROCESS;
    memset(&ApcState, 0, sizeof(ApcState));
    BugCheckParameter2 = 0LL;
    v10 = 0;
    v22 = 0LL;
    PROCESS = 0LL;
    if ( v9 != KeGetCurrentThread()->ApcState.Process )
    {
      KeStackAttachProcess(v9, &ApcState);
      v10 = 1;
    }
    v11 = MiUnmapViewOfSectionPrepare(
            (__int64)v9,
            (__int64)BaseAddress,
            v6,
            &BugCheckParameter2,
            (__int64 *)&PROCESS,
            (__int64)&v22);
    if ( v11 >= 0 )
    {
      v12 = BugCheckParameter2;
      v13 = v3 & 1;
      v14 = v13 | 0x40000000;
      if ( (MiReadVadFlags(BugCheckParameter2) & 0x1C) != 4 )
      {
        if ( (MiReadVadFlags2(v15) & 2) != 0 )
        {
          v16 = **(_QWORD **)(v12 + 80);
          v17 = MiReferenceControlAreaFile(v16);
          v18 = *(_QWORD *)(v17 + 24);
          MiDereferenceControlAreaFile(v16, v17);
          v19 = KeGetCurrentThread()->ApcState.Process;
          if ( (v19[1].DirectoryTableBase & 0x400000000000LL) != 0 )
          {
            if ( (unsigned int)PfCheckDeprioritizeFile(
                                 (__int64)v19,
                                 HIDWORD(v19[1].CpuPartitionList.Blink),
                                 v18,
                                 *(_DWORD *)(v12 + 28) - *(_DWORD *)(v12 + 24) + 1) )
            {
              v14 = v13 | 0xC0000000;
            }
          }
        }
        if ( (PerfGlobalGroupMask[0] & 0x8000) != 0 && *(_QWORD *)(v12 + 80) )
        {
          MiLogMapFileEvent(v12, 0x426u);
        }
        v15 = v12;
      }
      MiDeleteVad(v15, (ULONG_PTR)PROCESS, v14);
      v11 = 0;
    }
    if ( v10 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    if ( v11 >= 0 )
    {
      if ( v22 )
      {
        DbgkUnMapViewOfSection(v9, v22);
      }
    }
    ObfDereferenceObjectWithTag(v9, 'wVmM');
    return v11;
  }
  return result;
}
