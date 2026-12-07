/*
 * XREFs of PopDirectedDripsDiagTraceProblemDevice
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreeFull
 *     PopDirectedDripsBuildPs4BroadcastTree
 *     PopDirectedDripsVisitPs4Device
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsDiagInsertErrorRecord
 */

void __fastcall PopDirectedDripsDiagTraceProblemDevice(__int64 a1, __int64 a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  __int64 v9; // rdi
  int v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h]
  int *v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h]

  v11 = a1;
  v10 = a3;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, v5, (struct _KTHREAD *)&PopDirectedDripsDiagLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = *(_QWORD *)(v11 + 776);
  if ( a2 )
  {
    ++*(_DWORD *)(a2 + 4LL * v10 + 192);
    if ( !v9 )
    {
      goto LABEL_14;
    }
    PopDirectedDripsDiagInsertErrorRecord(a2, v9, v10);
  }
  else if ( !v9 )
  {
    goto LABEL_14;
  }
  *(_DWORD *)(v9 + 152) |= 1 << v10;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_PROBLEM_DEVICE) )
  {
    UserData.Ptr = v9 + 148;
    *(_QWORD *)&UserData.Size = 4LL;
    v13 = &v11;
    v14 = 8LL;
    v15 = &v10;
    v16 = 4LL;
    EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_PROBLEM_DEVICE, 0LL, 3u, &UserData);
  }
LABEL_14:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
}
