/*
 * XREFs of PopSleepDeviceList
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     PoDelistPowerStateTransitionBlocker
 *     PopIsNotifyForDirectedPowerTransition
 *     PopIssueDirectedPowerTransition
 *     PopNotifyDevice
 *     PopPushPowerStateTransitionRecordWithCallback
 */

void __fastcall PopSleepDeviceList(__int64 a1, __int64 a2)
{
  int v2; // r15d
  int v3; // edi
  int v4; // esi
  int v7; // r12d
  __int64 *v8; // r14
  __int64 *v9; // rax
  __int64 v10; // r13
  __int64 *v11; // rsi
  __int64 v12; // rax
  __int64 **v13; // rax
  __int128 v14; // [rsp+40h] [rbp-69h] BYREF
  char *v15; // [rsp+50h] [rbp-59h]
  __int128 v16; // [rsp+58h] [rbp-51h] BYREF
  __int128 v17; // [rsp+68h] [rbp-41h]
  __int128 v18; // [rsp+78h] [rbp-31h] BYREF
  __int128 v19; // [rsp+88h] [rbp-21h]
  PVOID Object[2]; // [rsp+98h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-1h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v15 = 0LL;
  v3 = 0;
  v4 = 0;
  v14 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v18 = 0LL;
  v19 = 0LL;
  if ( (DWORD1(PopCurrentBroadcast) & 0x800000) != 0 )
  {
    v7 = -1073741779;
  }
  else
  {
    v7 = PopPushPowerStateTransitionRecordWithCallback(
           KeGetCurrentThread()->ApcState.Process,
           KeGetCurrentThread(),
           (void *)a1,
           2,
           PopBroadcastBlameBugcheckCallback);
  }
  v8 = (__int64 *)(a2 + 24);
  v9 = (__int64 *)*v8;
  while ( v9 != v8 )
  {
    v9 = (__int64 *)*v9;
    ++v4;
  }
  LOWORD(v14) = 1;
  v15 = (char *)&v14 + 8;
  v10 = a1 + 432;
  BYTE2(v14) = 6;
  *((_QWORD *)&v14 + 1) = (char *)&v14 + 8;
  *(_QWORD *)&v19 = (char *)&v18 + 8;
  *((_QWORD *)&v18 + 1) = (char *)&v18 + 8;
  *(_QWORD *)&v17 = (char *)&v16 + 8;
  *((_QWORD *)&v16 + 1) = (char *)&v16 + 8;
  *(_QWORD *)(a1 + 24) = &v14;
  *(_QWORD *)(a1 + 32) = &v18;
  *(_QWORD *)(a1 + 40) = &v16;
  Object[0] = &v14;
  Object[1] = &v18;
  DWORD1(v14) = 0;
  LOBYTE(v18) = 5;
  BYTE2(v18) = 8;
  DWORD1(v18) = v4;
  DWORD2(v19) = v2;
  LOBYTE(v16) = 5;
  BYTE2(v16) = 8;
  DWORD1(v16) = 0;
  DWORD2(v17) = v2;
  while ( v2 > 0 )
  {
    KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
    if ( *(int *)(a1 + 448) < 0 )
    {
      break;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140F110B0 + 1, &LockHandle);
    v11 = (__int64 *)*v8;
    if ( *(__int64 **)(*v8 + 8) != v8
      || (v12 = *v11, *(__int64 **)(*v11 + 8) != v11)
      || (*v8 = v12, *(_QWORD *)(v12 + 8) = v8, v13 = *(__int64 ***)(a1 + 440), *v13 != (__int64 *)v10) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    v11[1] = (__int64)v13;
    *v13 = v11;
    *(_QWORD *)(a1 + 440) = v11;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    --v2;
    ++v3;
    if ( PopIsNotifyForDirectedPowerTransition((__int64)v11) )
    {
      PopIssueDirectedPowerTransition(a1, (__int64)v11);
    }
    else
    {
      PopNotifyDevice(a1, (__int64)v11);
    }
    if ( (PopSimulate & 0x80000) != 0 )
    {
      while ( v3 > 0 )
      {
        KeWaitForSingleObject(&v16, Executive, 0, 0, 0LL);
        --v3;
      }
    }
  }
  while ( v3 > 0 )
  {
    KeWaitForSingleObject(&v16, Executive, 0, 0, 0LL);
    --v3;
  }
  if ( v7 >= 0 )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
}
