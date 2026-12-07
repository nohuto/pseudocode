/*
 * XREFs of ObQueryObjectAuditingByHandle
 * Callers:
 *     <none>
 * Callees:
 *     ExfUnblockPushLock
 *     ExMapHandleToPointer
 *     ExReleaseRundownProtection_0
 *     KiLeaveCriticalRegionUnsafe
 *     ObReferenceProcessHandleTable
 */

NTSTATUS __stdcall ObQueryObjectAuditingByHandle(HANDLE Handle, PBOOLEAN GenerateOnClose)
{
  char v2; // bp
  struct _KTHREAD *CurrentThread; // r14
  __int64 v5; // rbx
  _EX_RUNDOWN_REF *Process; // rsi
  unsigned __int64 Count; // rdi
  __int64 *v8; // rax
  __int64 v9; // rbx
  BOOLEAN v10; // al
  NTSTATUS v11; // ebx
  signed __int32 v13[22]; // [rsp+0h] [rbp-58h] BYREF

  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  v5 = (__int64)Handle;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  if ( CurrentThread->PreviousMode
    || (unsigned __int64)Handle > 0xFFFFFFFFFFFFFFFDuLL
    || ((unsigned __int64)Handle & 0xFFFFFFFF80000000uLL) != 0xFFFFFFFF80000000uLL )
  {
    if ( KeGetCurrentThread()->ApcStateIndex == 1 )
    {
      Count = ObReferenceProcessHandleTable(Process);
      if ( !Count )
      {
        return STATUS_INVALID_HANDLE;
      }
      v2 = 1;
    }
    else
    {
      Count = Process[96].Count;
    }
  }
  else
  {
    Count = ObpKernelHandleTable;
    v5 = (unsigned __int64)Handle ^ 0xFFFFFFFF80000000uLL;
  }
  --CurrentThread->KernelApcDisable;
  v8 = ExMapHandleToPointer((unsigned int *)Count, v5);
  if ( v8 )
  {
    v9 = *v8 >> 17;
    _InterlockedIncrement64(v8);
    _InterlockedOr(v13, 0);
    if ( *(_QWORD *)(Count + 48) )
    {
      ExfUnblockPushLock(Count + 48, 0LL);
    }
    v10 = (v9 & 4) != 0;
    v11 = 0;
    *GenerateOnClose = v10;
  }
  else
  {
    v11 = STATUS_INVALID_HANDLE;
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  if ( v2 )
  {
    ExReleaseRundownProtection_0(Process + 61);
  }
  return v11;
}
