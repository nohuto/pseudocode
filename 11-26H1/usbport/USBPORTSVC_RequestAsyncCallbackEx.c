/*
 * XREFs of USBPORTSVC_RequestAsyncCallbackEx @ 0x18003F0C0
 * Callers:
 *     USBPORTSVC_RequestAsyncCallback @ 0x18003F090 (USBPORTSVC_RequestAsyncCallback.c)
 * Callees:
 *     USBPORT_SetHighResTimer @ 0x18000ADE0 (USBPORT_SetHighResTimer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x180022470 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AllocateHighResTimer @ 0x18002851C (USBPORT_AllocateHighResTimer.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORTSVC_RequestAsyncCallbackEx(
        __int64 a1,
        int a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // rbx
  size_t v7; // rdi
  __int64 v11; // rbp
  unsigned int v12; // r8d
  __int64 v13; // rcx
  unsigned int v14; // esi
  signed __int32 v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rbx
  __int64 Pool2; // rax
  __int64 v21; // rcx
  signed __int32 v22; // eax
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 HighResTimer; // rax
  ULONG TimeIncrement; // esi
  KIRQL v28; // al
  __int64 v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rcx

  v6 = a1 - 7168;
  v7 = a4;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v11 = *(_QWORD *)(v6 + 16);
  if ( *(_BYTE *)(v6 + 6004) )
  {
    return (unsigned int)-1073741823;
  }
  else if ( (_DWORD)v7 )
  {
    v13 = *(_QWORD *)(v11 + 64);
    v14 = -1;
    if ( (unsigned int)v7 < 0xFFFFFF10 )
      v14 = v7 + 240;
    v12 = (unsigned int)v7 >= 0xFFFFFF10 ? 0xC0000095 : 0;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 24), 0xFFFFFFFF);
      v16 = *(_DWORD *)(v13 + 32);
      v17 = *(_QWORD *)(v13 + 40);
      v18 = 32LL * ((v15 - 1) & v16);
      *(_DWORD *)(v18 + v17) = 813265761;
      *(_QWORD *)(v18 + v17 + 16) = -(__int64)((unsigned int)v7 >= 0xFFFFFF10) & 0xFFFFFFFFC0000095uLL;
      *(_QWORD *)(v18 + v17 + 8) = v11;
      *(_QWORD *)(v18 + v17 + 24) = v7;
    }
    if ( (unsigned int)(v7 + 240) >= 0xF0 )
    {
      v19 = 0LL;
      if ( v14 )
      {
        Pool2 = ExAllocatePool2(64LL, v14, 1885500277LL);
        if ( Pool2 )
          v19 = (_QWORD *)Pool2;
      }
      v21 = *(_QWORD *)(v11 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 24), 0xFFFFFFFF);
        v23 = *(_DWORD *)(v21 + 32);
        v24 = *(_QWORD *)(v21 + 40);
        v25 = 32LL * ((v22 - 1) & v23);
        *(_DWORD *)(v25 + v24) = 830042977;
        *(_QWORD *)(v25 + v24 + 8) = 0LL;
        *(_QWORD *)(v25 + v24 + 16) = v14;
        *(_QWORD *)(v25 + v24 + 24) = v19;
      }
      if ( v19 )
      {
        *((_DWORD *)v19 + 4) = 1296651373;
        *((_DWORD *)v19 + 56) = v7;
        memmove(v19 + 30, a3, v7);
        v19[27] = a5;
        v19[3] = v11;
        USBPORT_Core_IncIoRequestCount(v11, (__int64)(v19 + 20), (__int64)v19, 1836348225, 0);
        HighResTimer = USBPORT_AllocateHighResTimer((__int64)USBPORT_AsyncTimerDpcHighRes, (__int64)v19);
        v19[29] = HighResTimer;
        if ( !HighResTimer )
        {
          KeInitializeTimer((PKTIMER)(v19 + 4));
          KeInitializeDpc((PRKDPC)(v19 + 12), USBPORT_AsyncTimerDpc, v19);
        }
        TimeIncrement = KeQueryTimeIncrement();
        v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 - 2456));
        v29 = a1 - 2232;
        v30 = *(_QWORD **)(a1 - 2232 + 8);
        if ( *v30 != a1 - 2232 )
          __fastfail(3u);
        *v19 = v29;
        v19[1] = v30;
        *v30 = v19;
        *(_QWORD *)(v29 + 8) = v19;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 - 2456), v28);
        v31 = v19[29];
        if ( v31 )
          USBPORT_SetHighResTimer(v31, a2);
        else
          KeSetTimer((PKTIMER)(v19 + 4), (LARGE_INTEGER)(int)(1 - 10000 * a2 - TimeIncrement), (PKDPC)(v19 + 12));
        if ( a6 )
          *a6 = v19;
        return 0;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v12;
}
