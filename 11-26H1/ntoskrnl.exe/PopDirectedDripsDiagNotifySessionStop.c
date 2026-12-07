/*
 * XREFs of PopDirectedDripsDiagNotifySessionStop
 * Callers:
 *     PopDirectedDripsSendSessionData
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsDiagQueryAndResetPnpAccounting
 *     PopDirectedDripsDiagRundownBroadcastTrees
 *     PopDirectedDripsDiagRundownDevices
 */

__int64 __fastcall PopDirectedDripsDiagNotifySessionStop(__int64 a1, int a2, int a3)
{
  int v5; // r14d
  __int64 result; // rax
  int v7; // ett
  __int64 v8; // r15
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rbx
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h] BYREF
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  char v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  int *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  int *v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  int *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  __int64 *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  _BYTE *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  _OWORD *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int64 *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  _BYTE v36[128]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v37[15]; // [rsp+180h] [rbp+80h] BYREF

  v13 = 0LL;
  v5 = a1;
  _m_prefetchw(&PopDirectedDripsState);
  LODWORD(result) = PopDirectedDripsState;
  do
  {
    v7 = result;
    result = (unsigned int)_InterlockedCompareExchange(&PopDirectedDripsState, result, result);
  }
  while ( v7 != (_DWORD)result );
  if ( (result & 1) != 0 )
  {
    PopDirectedDripsDiagQueryAndResetPnpAccounting(a1, &v13, (__int64)v36, v37);
    v8 = PopWnfCsEnterScenarioId;
    v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopDirectedDripsDiagLock, 0LL);
    v11 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
    v12 = v9;
    if ( v11 )
    {
      ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, v9, (struct _KTHREAD *)&PopDirectedDripsDiagLock);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v10);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    if ( PopDirectedDripsDiagTraceHandleRegistered
      && (unsigned int)dword_140FD7920 > 5
      && (qword_140FD7930 & 0x400000000000LL) != 0
      && (qword_140FD7938 & 0x400000000000LL) == qword_140FD7938 )
    {
      v17 = v8;
      v20 = &v17;
      v21 = 8LL;
      v22 = &v14;
      v14 = v5;
      v24 = &v15;
      v23 = 4LL;
      v26 = &v16;
      v28 = &v13;
      v30 = v36;
      v32 = v37;
      v34 = &v18;
      v15 = a2;
      v25 = 4LL;
      v16 = a3;
      v27 = 4LL;
      v29 = 8LL;
      v31 = 120LL;
      v33 = 240LL;
      v18 = 0x1000000LL;
      v35 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140FD7920, byte_140052AD5, 0LL, 0LL, 10, v19);
    }
    PopDirectedDripsDiagRundownBroadcastTrees();
    PopDirectedDripsDiagRundownDevices();
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
    }
    return KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
  }
  return result;
}
