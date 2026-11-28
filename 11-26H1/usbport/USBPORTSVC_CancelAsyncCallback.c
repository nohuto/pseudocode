/*
 * XREFs of USBPORTSVC_CancelAsyncCallback @ 0x18003EDD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_FreeHighResTimer @ 0x18000CB64 (USBPORT_FreeHighResTimer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_CancelHighResTimer @ 0x180044EC8 (USBPORT_CancelHighResTimer.c)
 */

BOOLEAN __fastcall USBPORTSVC_CancelAsyncCallback(__int64 a1, char *a2, char a3)
{
  __int64 v3; // rdi
  KIRQL v6; // bp
  BOOLEAN v7; // si
  ULONG_PTR v8; // r14
  __int64 v9; // rax
  signed __int32 v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  char *i; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  BOOLEAN v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rax
  void **v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax

  v3 = *((_QWORD *)a2 + 3);
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(v3 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  if ( !a3 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4704));
    v9 = *(_QWORD *)(v3 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
      v11 = *(_DWORD *)(v9 + 32);
      v12 = *(_QWORD *)(v9 + 40);
      v13 = 32LL * ((v10 - 1) & v11);
      *(_DWORD *)(v13 + v12) = 728528993;
      *(_QWORD *)(v13 + v12 + 8) = v3;
      *(_QWORD *)(v13 + v12 + 16) = a2;
      *(_QWORD *)(v13 + v12 + 24) = 0LL;
    }
  }
  v14 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
    v16 = *(_QWORD *)(v14 + 40);
    v15 *= 32LL;
    *(_DWORD *)(v15 + v16) = 1094941025;
    *(_QWORD *)(v15 + v16 + 8) = v3;
    *(_QWORD *)(v15 + v16 + 16) = a2;
    *(_QWORD *)(v15 + v16 + 24) = 0LL;
  }
  for ( i = *(char **)(v8 + 4936); i != (char *)(v8 + 4936); i = *(char **)i )
  {
    if ( i == a2 )
    {
      v18 = *(_QWORD *)(v3 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
        v20 = *(_QWORD *)(v18 + 40);
        v19 *= 32LL;
        *(_DWORD *)(v19 + v20) = 827881825;
        *(_QWORD *)(v19 + v20 + 8) = v3;
        *(_QWORD *)(v19 + v20 + 16) = a2;
        *(_QWORD *)(v19 + v20 + 24) = 0LL;
      }
      if ( *((_QWORD *)a2 + 29) )
        v21 = USBPORT_CancelHighResTimer();
      else
        v21 = KeCancelTimer((PKTIMER)(a2 + 32));
      v7 = v21;
      if ( v21 )
      {
        v22 = *(_QWORD *)(v3 + 64);
        if ( *(_QWORD *)(v22 + 40) )
        {
          v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32);
          v24 = *(_QWORD *)(v22 + 40);
          v23 *= 32LL;
          *(_DWORD *)(v23 + v24) = 844659041;
          *(_QWORD *)(v23 + v24 + 8) = v3;
          *(_QWORD *)(v23 + v24 + 16) = a2;
          *(_QWORD *)(v23 + v24 + 24) = 0LL;
        }
        v25 = *(_QWORD **)a2;
        if ( *(char **)(*(_QWORD *)a2 + 8LL) != a2 || (v26 = (void **)*((_QWORD *)a2 + 1), *v26 != a2) )
          __fastfail(3u);
        *v26 = v25;
        v25[1] = v26;
        *(_QWORD *)a2 = 0LL;
        *((_QWORD *)a2 + 1) = 0LL;
        a2[208] = 0;
        USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v8 + 16), (__int64 *)a2 + 20, 1);
        v28 = *((_QWORD *)a2 + 29);
        if ( v28 )
          USBPORT_FreeHighResTimer(v28, 0LL, v27);
        ExFreePoolWithTag(a2, 0x70627375u);
      }
      break;
    }
  }
  if ( !a3 )
  {
    v29 = *(_QWORD *)(v3 + 64);
    if ( *(_QWORD *)(v29 + 40) )
    {
      v30 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32);
      v31 = *(_QWORD *)(v29 + 40);
      v30 *= 32LL;
      *(_DWORD *)(v30 + v31) = 762083425;
      *(_QWORD *)(v30 + v31 + 8) = v3;
      *(_QWORD *)(v30 + v31 + 16) = a2;
      *(_QWORD *)(v30 + v31 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 4704), v6);
  }
  return v7;
}
