/*
 * XREFs of MiUnmapViewOfSection
 * Callers:
 *     AlpcViewDestroyProcedure
 *     EtwpCoverageEnsureUserModeView
 *     IopCloseIoRing
 *     MiFinalizeLagePageImageMapping
 *     MiMapViewOfSection
 *     MiUnmapImageForEnclaveUse
 *     MmInitializeImageViewExtension
 *     MmUnmapViewOfSection
 *     NtMapCMFModule
 *     PspSchedulerSharedDataRegionDelete
 *     PsShutdownSystem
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
 *     PfCheckDeprioritizeFile
 */

__int64 __fastcall MiUnmapViewOfSection(_KPROCESS *Object, __int64 a2, int a3, int a4)
{
  int v8; // r14d
  int v9; // ebx
  ULONG_PTR v10; // rbp
  int v11; // esi
  ULONG_PTR v12; // rcx
  __int64 v14; // rbx
  ULONG_PTR v15; // rax
  __int64 v16; // r12
  _KPROCESS *Process; // r10
  ULONG_PTR v18; // [rsp+30h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-80h] BYREF
  __int64 v20; // [rsp+40h] [rbp-78h] BYREF
  _KAPC_STATE v21; // [rsp+48h] [rbp-70h] BYREF

  memset(&v21, 0, sizeof(v21));
  v8 = 0;
  BugCheckParameter2 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  if ( Object != KeGetCurrentThread()->ApcState.Process )
  {
    KeStackAttachProcess(Object, &v21);
    v8 = 1;
  }
  v9 = MiUnmapViewOfSectionPrepare((__int64)Object, a2, a4, &BugCheckParameter2, (__int64 *)&v18, (__int64)&v20);
  if ( v9 >= 0 )
  {
    v10 = BugCheckParameter2;
    v11 = a3 | 0x40000000;
    if ( (MiReadVadFlags(BugCheckParameter2) & 0x1C) != 4 )
    {
      if ( (MiReadVadFlags2(v12) & 2) != 0 )
      {
        v14 = **(_QWORD **)(v10 + 80);
        v15 = MiReferenceControlAreaFile(v14);
        v16 = *(_QWORD *)(v15 + 24);
        MiDereferenceControlAreaFile(v14, v15);
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0 )
        {
          if ( (unsigned int)PfCheckDeprioritizeFile(
                               (__int64)Process,
                               HIDWORD(Process[1].CpuPartitionList.Blink),
                               v16,
                               *(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24) + 1) )
          {
            v11 = a3 | 0xC0000000;
          }
        }
      }
      if ( (PerfGlobalGroupMask[0] & 0x8000) != 0 && *(_QWORD *)(v10 + 80) )
      {
        MiLogMapFileEvent(v10, 0x426u);
      }
      v12 = v10;
    }
    MiDeleteVad(v12, v18, v11);
    v9 = 0;
  }
  if ( v8 )
  {
    KiUnstackDetachProcess((__int64)&v21, 0);
  }
  if ( v9 >= 0 && v20 )
  {
    DbgkUnMapViewOfSection(Object, v20);
  }
  return (unsigned int)v9;
}
