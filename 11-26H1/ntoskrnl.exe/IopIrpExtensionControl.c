/*
 * XREFs of IopIrpExtensionControl
 * Callers:
 *     IopEtwEnableCallback
 *     IoRegisterIoTracking
 *     IoUnregisterIoTracking
 * Callees:
 *     IopUpdateFunctionPointers
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall IopIrpExtensionControl(int a1, int a2)
{
  char v4; // dl
  bool v5; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&IopFunctionPointerLock, &LockHandle);
  v4 = 1;
  if ( a2 == 1 )
  {
    v5 = IopIrpExtensionStatus == 0;
    IopIrpExtensionStatus |= a1;
    if ( (a1 & 1) != 0 )
    {
      ++dword_140E664D4;
    }
    if ( (a1 & 2) != 0 )
    {
      ++dword_140E664D8;
    }
    if ( v5 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    if ( (a1 & 1) != 0 && !--dword_140E664D4 )
    {
      IopIrpExtensionStatus &= ~1u;
    }
    if ( (a1 & 2) != 0 && !--dword_140E664D8 )
    {
      IopIrpExtensionStatus &= ~2u;
    }
    if ( !IopIrpExtensionStatus )
    {
      v4 = 0;
LABEL_16:
      IopUpdateFunctionPointers(4, v4, 1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
