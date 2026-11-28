/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C0090400
 * Callers:
 *     WfpAleInitialize @ 0x1C009012C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpAleInsertProcessInformation @ 0x1C00904B4 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureSystemProcessFileName @ 0x1C009061C (WfpAleCaptureSystemProcessFileName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleInitializeProcessNotification(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rdi
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  NTSTATUS ProcessNotifyRoutine; // eax
  __int64 v6; // rcx
  _SLIST_ENTRY *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdi
  void *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  _DWORD *v13; // [rsp+60h] [rbp+20h] BYREF

  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  v1 = WfpAleCaptureSystemProcessFileName(a1, v12, &v13);
  v2 = v13;
  inserted = v1;
  if ( v1
    || (ProcessId = PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation(systemProcess, ProcessId, v12[1], 0LL, v2, 0LL)) != 0)
    || (ProcessNotifyRoutine = PsSetCreateProcessNotifyRoutineEx(
                                 (PCREATE_PROCESS_NOTIFY_ROUTINE_EX)CreateProcessNotifyRoutineEx,
                                 0),
        ProcessNotifyRoutine < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutine)) != 0 )
  {
    v8 = (_SLIST_ENTRY *)v12[1];
    if ( v12[1] )
    {
      if ( v2 )
      {
        v9 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        v10 = *((_QWORD *)v2 + 4);
        if ( (unsigned int)v9 >= *v13 )
          v9 = (unsigned int)(*v13 - 1);
        v11 = *(_QWORD *)(v10 + 8 * v9);
        if ( !*(_BYTE *)(v11 + 112) )
          PplpLazyInitializeLookasideList((__int64)v13, v11);
        ++*(_DWORD *)(v11 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, v8);
        }
        else
        {
          ++*(_DWORD *)(v11 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v11 + 56))(v8, v11);
        }
      }
      else
      {
        WfpPoolFree(&v12[1]);
      }
    }
    if ( inserted )
      WfpReportError(inserted, (int)"WfpAleInitializeProcessNotification");
  }
  return inserted;
}
