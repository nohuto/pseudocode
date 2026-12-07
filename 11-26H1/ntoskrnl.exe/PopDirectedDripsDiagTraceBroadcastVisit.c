/*
 * XREFs of PopDirectedDripsDiagTraceBroadcastVisit
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreeFull
 *     PopDirectedDripsVisitDevice
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsDiagGetOrCreateDeviceDiagnostic
 */

void __fastcall PopDirectedDripsDiagTraceBroadcastVisit(__int64 a1, __int64 a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  int v10; // eax
  _QWORD *DeviceDiagnostic; // rax
  _QWORD *v12; // rbx
  int v13; // ecx
  int v14; // [rsp+30h] [rbp-69h] BYREF
  BOOL v15; // [rsp+34h] [rbp-65h] BYREF
  int v16; // [rsp+38h] [rbp-61h] BYREF
  int v17; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v18; // [rsp+40h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-49h] BYREF
  BOOL *v20; // [rsp+60h] [rbp-39h]
  __int64 v21; // [rsp+68h] [rbp-31h]
  __int64 *v22; // [rsp+70h] [rbp-29h]
  __int64 v23; // [rsp+78h] [rbp-21h]
  int *v24; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+88h] [rbp-11h]
  __int64 v26; // [rsp+90h] [rbp-9h]
  int v27; // [rsp+98h] [rbp-1h]
  int v28; // [rsp+9Ch] [rbp+3h]
  int *v29; // [rsp+A0h] [rbp+7h]
  __int64 v30; // [rsp+A8h] [rbp+Fh]

  v18 = a1;
  v14 = 0;
  v16 = 0;
  v15 = 0;
  v17 = 0;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, v6, (struct _KTHREAD *)&PopDirectedDripsDiagLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( a2 )
  {
    v10 = *(_DWORD *)(a2 + 32);
  }
  else
  {
    v10 = -1;
  }
  v14 = v10;
  DeviceDiagnostic = PopDirectedDripsDiagGetOrCreateDeviceDiagnostic(v18);
  v12 = DeviceDiagnostic;
  if ( DeviceDiagnostic )
  {
    *((_DWORD *)DeviceDiagnostic + 37) = v14;
    v15 = (DeviceDiagnostic[19] & 0x20000) != 0;
    if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_DEVICE_VISIT) )
    {
      v16 = *(unsigned __int16 *)(v18 + 40) >> 1;
      UserData.Ptr = (ULONGLONG)&v14;
      v20 = &v15;
      v22 = &v18;
      v24 = &v16;
      *(_QWORD *)&UserData.Size = 4LL;
      v21 = 4LL;
      v23 = 8LL;
      v25 = 4LL;
      v13 = *(unsigned __int16 *)(v18 + 40);
      v26 = *(_QWORD *)(v18 + 48);
      v29 = &v17;
      v27 = v13;
      v28 = 0;
      v17 = a3;
      v30 = 4LL;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_DEVICE_VISIT, 0LL, 6u, &UserData);
    }
    *((_DWORD *)v12 + 38) |= 0x40000u;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
}
