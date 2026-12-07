/*
 * XREFs of ?SignalFenceWorkItemRoutine@DXGPROTECTEDSESSION@@SAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?SignalFence@DXGPROTECTEDSESSION@@QEAAXXZ
 */

void __fastcall DXGPROTECTEDSESSION::SignalFenceWorkItemRoutine(
        PVOID IoObject,
        _EX_RUNDOWN_REF *Context,
        PIO_WORKITEM IoWorkItem)
{
  ULONG_PTR Count; // rax
  struct DXGADAPTER *v6; // rbx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  WdLogSingleEntry0(4LL);
  Count = Context[2].Count;
  WdLogGlobalForLineNumber = 1255;
  v6 = *(struct DXGADAPTER **)(Count + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7, v6, 1);
  if ( *((_DWORD *)v6 + 50) == 1 )
  {
    DXGPROTECTEDSESSION::SignalFence((DXGPROTECTEDSESSION *)Context);
  }
  ExReleaseRundownProtection(Context + 17);
  DXGPROTECTEDSESSION::DestroyProtectedSession((struct DXGPROTECTEDSESSION *)Context, 0);
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7);
}
