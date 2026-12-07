/*
 * XREFs of PopFxStopDeviceAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     memset_0
 *     PopDiagTraceFxComponentAccounting
 *     PopDiagTraceFxDeviceAccounting
 *     PopDiagTraceFxGlobalDeviceAccounting
 *     PopFxPauseDeviceAccounting
 *     wcslen
 */

NTSTATUS __fastcall PopFxStopDeviceAccounting(unsigned __int64 a1)
{
  unsigned __int64 v1; // r12
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rbx
  ULONG_PTR i; // rbx
  __int64 v10; // r13
  unsigned __int16 *v11; // r15
  KIRQL v12; // al
  char v13; // r14
  bool v14; // di
  __int64 j; // rsi
  __int64 v16; // rdi
  KIRQL v17; // al
  char v18; // r15
  char v19; // r14
  KIRQL v20; // al
  __int64 v21; // rdi
  __int64 v22; // rbx
  size_t v23; // rax
  __int64 v24; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v25; // [rsp+30h] [rbp-D0h]
  __int128 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+60h] [rbp-A0h]
  __int128 v30; // [rsp+70h] [rbp-90h]
  __int128 v31; // [rsp+80h] [rbp-80h]
  __int128 v32; // [rsp+90h] [rbp-70h]
  __int128 v33; // [rsp+A0h] [rbp-60h]
  _OWORD v34[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-30h]
  _OWORD v36[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-8h]

  v1 = a1;
  memset_0(&v28, 0, 0x60uLL);
  result = PopFxAccountingGroup;
  v27 = 0LL;
  if ( PopFxAccountingGroup )
  {
    if ( PopFxAccountingGroup == 1 )
    {
      PopFxPauseDeviceAccounting(v3, v2, v4, v5);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, v5);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&PopFxDeviceListLock, 0, v8, (struct _KLOCK_ENTRIES *)&PopFxDeviceListLock);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v8 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
    {
      v10 = *(_QWORD *)(i + 48);
      if ( v10 )
      {
        if ( *(_QWORD *)(i + 1240) )
        {
          v11 = (unsigned __int16 *)(i + 1232);
        }
        else
        {
          DWORD1(v27) = 0;
          *((_QWORD *)&v27 + 1) = &SourceString;
          v23 = 2 * wcslen(&SourceString);
          v11 = (unsigned __int16 *)&v27;
          if ( v23 >= 0xFFFE )
          {
            LOWORD(v23) = -4;
          }
          LOWORD(v27) = v23;
          WORD1(v27) = v23 + 2;
        }
        v25 = v11;
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 640));
        if ( *(_DWORD *)(i + 656) )
        {
          v13 = 1;
          v28 = *(_OWORD *)(i + 672);
          v29 = *(_OWORD *)(i + 688);
          v30 = *(_OWORD *)(i + 704);
          v31 = *(_OWORD *)(i + 720);
          v32 = *(_OWORD *)(i + 736);
          v33 = *(_OWORD *)(i + 752);
          v14 = *(_DWORD *)(i + 652) < 5u;
        }
        else
        {
          v13 = 0;
          v14 = 0;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(i + 640), v12);
        if ( v13 )
        {
          if ( v1 < 0x23C34600 || (unsigned __int64)v28 < 0x989680 )
          {
            v14 = 0;
          }
          LOBYTE(v24) = v14;
          PopDiagTraceFxDeviceAccounting(v10, (__int64 *)&v28, v11, (_QWORD)v28, v24);
        }
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 868); j = (unsigned int)(j + 1) )
        {
          v16 = *(_QWORD *)(*(_QWORD *)(i + 872) + 8 * j);
          v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v16 + 200));
          if ( *(_DWORD *)(v16 + 216) )
          {
            v18 = 1;
            v28 = *(_OWORD *)(v16 + 232);
            v29 = *(_OWORD *)(v16 + 248);
            v30 = *(_OWORD *)(v16 + 264);
            v31 = *(_OWORD *)(v16 + 280);
            v32 = *(_OWORD *)(v16 + 296);
            v33 = *(_OWORD *)(v16 + 312);
            v19 = *(_DWORD *)(v16 + 212) != -1;
          }
          else
          {
            v18 = 0;
            v19 = 0;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 200), v17);
          v1 = a1;
          if ( v18 )
          {
            if ( a1 < 0x23C34600 || (unsigned __int64)v28 < 0x989680 )
            {
              v19 = 0;
            }
            PopDiagTraceFxComponentAccounting(v10, *(_DWORD *)(v16 + 16), (__int64 *)&v28, v25, v28, v19);
          }
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PopFxDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
    KeLeaveCriticalRegion();
    v20 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
    v21 = qword_140F139F0;
    v22 = qword_140F139F8;
    v36[0] = xmmword_140F13A00;
    v36[1] = xmmword_140F13A10;
    v37 = qword_140F13A20;
    v34[0] = xmmword_140F13A28;
    v34[1] = xmmword_140F13A38;
    v35 = qword_140F13A48;
    KeReleaseSpinLock(&PopFxGlobalDeviceAccountingLock, v20);
    return PopDiagTraceFxGlobalDeviceAccounting(v21, v22, (__int64)v36, (__int64)v34);
  }
  return result;
}
