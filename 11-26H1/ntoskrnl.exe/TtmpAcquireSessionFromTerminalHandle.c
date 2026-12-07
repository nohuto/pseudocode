/*
 * XREFs of TtmpAcquireSessionFromTerminalHandle
 * Callers:
 *     TtmpDispatchAssignDevice
 *     TtmpDispatchCreateEventQueue
 *     TtmpDispatchCreateTerminal
 *     TtmpDispatchEvacuateDevices
 *     TtmpDispatchSetDefaultDeviceAssignment
 *     TtmpDispatchSetDisplayPowerRequest
 *     TtmpDispatchSetDisplayState
 *     TtmpDispatchSetDisplayTimeouts
 *     TtmpDispatchSetInputWakeCapability
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObReferenceObjectByHandle
 *     TtmiLogError
 *     TtmpAcquireSessionLock
 */

__int64 __fastcall TtmpAcquireSessionFromTerminalHandle(void *a1, char a2, char a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  struct _KTHREAD *CurrentThread; // r9
  struct _OBJECT_TYPE *v9; // r8
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  int v13; // r8d
  int v14; // edx
  __int64 v16; // rbx
  __int64 v17; // rcx

  v5 = a5;
  *a4 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = TtmpTerminalObjectType;
  *v5 = 0LL;
  LOBYTE(CurrentThread) = CurrentThread->PreviousMode;
  a5 = 0LL;
  v11 = ObReferenceObjectByHandle(a1, 2u, v9, (KPROCESSOR_MODE)CurrentThread, (PVOID *)&a5, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    *v5 = 0LL;
    TtmiLogError("TtmiReferenceTerminalByHandle", 1006, v11, v11);
    v13 = v12;
    v14 = 86;
LABEL_3:
    TtmiLogError("TtmpAcquireSessionFromTerminalHandle", v14, v13, v12);
    return v12;
  }
  v16 = (__int64)a5;
  *v5 = a5;
  if ( *(_DWORD *)(v16 + 28) )
  {
    if ( !a3 )
    {
      v13 = -1;
      v12 = -1073741788;
      v14 = 96;
      goto LABEL_3;
    }
  }
  else if ( !a2 )
  {
    v13 = -1;
    v12 = -1073741788;
    v14 = 91;
    goto LABEL_3;
  }
  TtmpAcquireSessionLock();
  v17 = *(_QWORD *)(v16 + 16);
  if ( (*(_DWORD *)(v17 + 4) & 4) != 0 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
    v13 = -1;
    v12 = -1073740715;
    v14 = 103;
    goto LABEL_3;
  }
  *a4 = v17;
  return 0LL;
}
