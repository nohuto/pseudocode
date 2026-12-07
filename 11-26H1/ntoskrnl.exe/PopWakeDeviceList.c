/*
 * XREFs of PopWakeDeviceList
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForSingleObject
 *     PoDelistPowerStateTransitionBlocker
 *     PopIsNotifyForDirectedPowerTransition
 *     PopIssueDirectedPowerTransition
 *     PopNotifyDevice
 *     PopPushPowerStateTransitionRecordWithCallback
 */

void __fastcall PopWakeDeviceList(_QWORD *a1, _DWORD *a2)
{
  int v4; // r12d
  int v5; // ecx
  int v6; // esi
  _QWORD *v7; // r15
  _QWORD *v8; // rax
  int v9; // edi
  _QWORD *v10; // r13
  _QWORD *v11; // r14
  __int64 v12; // rax
  _QWORD *v13; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-49h] BYREF
  __int128 v15; // [rsp+48h] [rbp-31h] BYREF
  __int128 v16; // [rsp+58h] [rbp-21h]
  __int128 Object; // [rsp+68h] [rbp-11h] BYREF
  __int128 v18; // [rsp+78h] [rbp-1h]

  v15 = 0LL;
  v16 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Object = 0LL;
  v18 = 0LL;
  if ( (DWORD1(PopCurrentBroadcast) & 0x800000) != 0 )
  {
    v4 = -1073741779;
  }
  else
  {
    v4 = PopPushPowerStateTransitionRecordWithCallback(
           KeGetCurrentThread()->ApcState.Process,
           KeGetCurrentThread(),
           a1,
           2,
           PopBroadcastBlameBugcheckCallback);
  }
  v5 = 0;
  v6 = *a2 - a2[1];
  v7 = a2 + 10;
  v8 = (_QWORD *)*v7;
  while ( v8 != v7 )
  {
    v8 = (_QWORD *)*v8;
    ++v5;
  }
  LOBYTE(Object) = 5;
  *(_QWORD *)&v18 = (char *)&Object + 8;
  *((_QWORD *)&Object + 1) = (char *)&Object + 8;
  *(_QWORD *)&v16 = (char *)&v15 + 8;
  *((_QWORD *)&v15 + 1) = (char *)&v15 + 8;
  a1[4] = &Object;
  a1[5] = &v15;
  BYTE2(Object) = 8;
  DWORD1(Object) = v5;
  DWORD2(v18) = v6;
  LOBYTE(v15) = 5;
  BYTE2(v15) = 8;
  DWORD1(v15) = 0;
  DWORD2(v16) = v6;
  if ( v6 > 0 )
  {
    v9 = 0;
    v10 = a1 + 54;
    do
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140F110B0 + 1, &LockHandle);
      v11 = (_QWORD *)*v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7
        || (v12 = *v11, *(_QWORD **)(*v11 + 8LL) != v11)
        || (*v7 = v12, *(_QWORD *)(v12 + 8) = v7, v13 = (_QWORD *)a1[55], (_QWORD *)*v13 != v10) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      v11[1] = v13;
      *v13 = v11;
      a1[55] = v11;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      --v6;
      ++v9;
      if ( PopIsNotifyForDirectedPowerTransition((__int64)v11) )
      {
        PopIssueDirectedPowerTransition((__int64)a1, (__int64)v11);
      }
      else
      {
        PopNotifyDevice((__int64)a1, (__int64)v11);
      }
      if ( (PopSimulate & 0x80000) != 0 )
      {
        while ( v9 > 0 )
        {
          KeWaitForSingleObject(&v15, Executive, 0, 0, 0LL);
          --v9;
        }
      }
    }
    while ( v6 > 0 );
    while ( v9 > 0 )
    {
      KeWaitForSingleObject(&v15, Executive, 0, 0, 0LL);
      --v9;
    }
  }
  if ( v4 >= 0 )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  a1[4] = 0LL;
  a1[5] = 0LL;
}
