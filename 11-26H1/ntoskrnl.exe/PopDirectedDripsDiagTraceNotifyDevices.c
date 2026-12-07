/*
 * XREFs of PopDirectedDripsDiagTraceNotifyDevices
 * Callers:
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall PopDirectedDripsDiagTraceNotifyDevices(
        unsigned __int8 a1,
        int a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  int v4; // edi
  AutoBoost *v5; // rax
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  PVOID *i; // rdx
  PVOID v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  PVOID *v12; // rbx
  unsigned __int64 v13; // r10
  __int64 v14; // r8
  int v15; // [rsp+48h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-19h] BYREF
  int *v17; // [rsp+68h] [rbp-9h]
  __int64 v18; // [rsp+70h] [rbp-1h]
  int *v19; // [rsp+78h] [rbp+7h]
  __int64 v20; // [rsp+80h] [rbp+Fh]
  __int64 *v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  int v23; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v24; // [rsp+E8h] [rbp+77h] BYREF

  v24 = a3;
  v23 = a2;
  v4 = a1;
  v15 = 0;
  if ( a2 >= 0 )
  {
    v5 = (AutoBoost *)KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL, a4);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
    v7 = v5;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, v5, (struct _KTHREAD *)&PopDirectedDripsDiagLock);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v7 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    for ( i = (PVOID *)PopDirectedDripsDiagSessionContext; i != &PopDirectedDripsDiagSessionContext; i = (PVOID *)*i )
    {
      if ( (_BYTE)v4 )
      {
        v9 = i[6];
        v10 = 7LL;
        i[6] = 0LL;
        v11 = 10LL;
      }
      else
      {
        v9 = i[15];
        v10 = 16LL;
        i[15] = 0LL;
        v11 = 19LL;
      }
      if ( *((_DWORD *)i + 9) == dword_140F0BFA8 && v9 && ((_DWORD)i[5] & 0x100) == 0 )
      {
        v12 = &i[v10];
        v13 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - (_QWORD)v9;
        v14 = 0LL;
        do
        {
          if ( v13 >= PopFxAccountingBucketLimits[v14] && v13 < PopFxAccountingBucketLimits[(unsigned int)(v14 + 1)] )
          {
            ++*((_DWORD *)v12 + v14);
            *(&i[v11] + v14) = (char *)*(&i[v11] + v14) + v13;
          }
          v14 = (unsigned int)(v14 + 1);
        }
        while ( (unsigned int)v14 < 5 );
        if ( (_BYTE)v4 )
        {
          i[15] = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
        }
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
  }
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_NOTIFY_DEVICES) )
    {
      v15 = v4;
      v18 = 4LL;
      UserData.Ptr = (ULONGLONG)&PopWnfCsEnterScenarioId;
      v20 = 4LL;
      v17 = &v15;
      *(_QWORD *)&UserData.Size = 1LL;
      v19 = &v23;
      v22 = 8LL;
      v21 = &v24;
      EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_NOTIFY_DEVICES, 0LL, 0, 0LL, 0LL, 4u, &UserData);
    }
  }
}
