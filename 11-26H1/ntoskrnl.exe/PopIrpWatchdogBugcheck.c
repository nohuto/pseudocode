/*
 * XREFs of PopIrpWatchdogBugcheck
 * Callers:
 *     PopBroadcastBlameBugcheckCallback
 *     PopCompleteIrpWatchdog
 *     PopDisableIrpWatchdog
 *     PopIrpWatchdog
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     IoAddTriageDumpDataBlock
 *     KeAcquireInStackQueuedSpinLock
 *     PopInternalAddToDumpFile
 */

NTSTATUS __fastcall PopIrpWatchdogBugcheck(__int64 MaxDataSize, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // ecx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // r8
  SIZE_T v16; // r9
  unsigned int v17; // [rsp+40h] [rbp-39h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+48h] [rbp-31h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v20; // [rsp+60h] [rbp-19h]
  __int64 v21; // [rsp+70h] [rbp-9h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp+17h] BYREF
  unsigned int *v24; // [rsp+A0h] [rbp+27h]
  __int64 v25; // [rsp+A8h] [rbp+2Fh]
  __int64 v26; // [rsp+B0h] [rbp+37h]
  unsigned int v27; // [rsp+B8h] [rbp+3Fh]
  int v28; // [rsp+BCh] [rbp+43h]

  v17 = 0;
  v21 = 0LL;
  v4 = MaxDataSize;
  BugCheckParameter4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v20 = 0LL;
  if ( (PopSimulate & 4) == 0 )
  {
    if ( (struct _KTHREAD *)PopIrpLockThread != KeGetCurrentThread() )
    {
      KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
      PopIrpLockThread = (__int64)KeGetCurrentThread();
    }
    if ( !*(_DWORD *)(v4 + 188) )
    {
      v9 = *(_QWORD *)(v4 + 24);
      v10 = v9 ? *(_QWORD *)(*(_QWORD *)(v9 + 312) + 40LL) : 0LL;
      v11 = *(_QWORD *)(v10 + 264);
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 72LL * *(char *)(v11 + 66) + 200);
        if ( *(_BYTE *)(v12 + 184) == *(_BYTE *)(v4 + 184) )
        {
          v4 = v12;
        }
      }
    }
    BugCheckParameter4 = *(_QWORD *)(v4 + 16);
    PopInternalAddToDumpFile(0LL, 0, *(_QWORD *)(v4 + 24), a4);
    IoAddTriageDumpDataBlock(BugCheckParameter4, (PVOID)*(unsigned __int16 *)(BugCheckParameter4 + 2), v13, v14);
    IoAddTriageDumpDataBlock(v4, (PVOID)0x138, v15, v16);
    BugCheckParameter3[0] = 163840LL;
    BugCheckParameter3[1] = (ULONG_PTR)&PopIrpList;
    *(_QWORD *)&v20 = &PopIrpThreadList;
    *((_QWORD *)&v20 + 1) = ExWorkerQueue;
    v21 = IoWorkerQueue;
    KeBugCheckEx(0x9Fu, 3uLL, *(_QWORD *)(v4 + 24), (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
  }
  v5 = *(_QWORD *)(MaxDataSize + 24);
  if ( v5 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 312) + 40LL);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = *(unsigned __int16 *)(v6 + 40);
  *(_QWORD *)&UserData.Size = 8LL;
  v17 = v7 >> 1;
  v25 = 4LL;
  UserData.Ptr = (ULONGLONG)&BugCheckParameter4;
  v24 = &v17;
  v26 = *(_QWORD *)(v6 + 48);
  v27 = v7 & 0xFFFFFFFE;
  v28 = 0;
  return EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_IRP_WATCHDOG_TRIGGERED, 0LL, 0, 0LL, 0LL, 3u, &UserData);
}
