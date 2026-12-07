/*
 * XREFs of VidSchiSubmitQueueCommandDirect
 * Callers:
 *     VidSchiSubmitCommandPacketToQueueDirectSubmitAware
 * Callees:
 *     _guard_dispatch_icall
 *     VidSchiBlockContextOnPendingFlips
 *     VidSchiCheckTimeoutForced
 *     VidSchiInsertCommandToSoftwareQueue
 *     VidSchiProfilePerformanceTick
 *     VidSchiReadCommandFromContextQueue
 *     VidSchiReportHwHang
 *     VidSchiSubmitQueueCommand
 *     VidSchiSwitchContext
 */

__int64 __fastcall VidSchiSubmitQueueCommandDirect(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rsi
  int v5; // ebx
  __int64 v6; // r14
  unsigned int v7; // r12d
  __int64 v8; // rdi
  __int64 v9; // rdx
  void (__fastcall *v10)(_QWORD); // rax
  __int64 v11; // r8
  __int64 v12; // rax
  union _LARGE_INTEGER *v13; // r15
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+90h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  v6 = *(_QWORD *)(v2 + 96);
  v7 = 0;
  v8 = *(_QWORD *)(v6 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 2016), &LockHandle);
  if ( *(_DWORD *)(v8 + 376) == 1
    && !*(_DWORD *)(v8 + 3260)
    && !*(_DWORD *)(v8 + 784)
    && !*(_DWORD *)(v8 + 796)
    && *(int *)(v6 + 3008) > 0
    && (!*(_DWORD *)(v2 + 192) || (*(_DWORD *)(v2 + 192) & 2) != 0)
    && ((*(_DWORD *)(v2 + 192) & 2) != 0
     || !*(_DWORD *)(v6 + 3028)
     || (unsigned int)RtlFindMostSignificantBit(*(unsigned int *)(v6 + 1900)) > *(_DWORD *)(v2 + 412))
    && !VidSchiBlockContextOnPendingFlips(a1) )
  {
    _InterlockedExchange64((volatile __int64 *)(v8 + 184), (__int64)KeGetCurrentThread());
    v17 = 0;
    v7 = 1;
    VidSchiInsertCommandToSoftwareQueue(a1, &v17);
    *(_DWORD *)(a1 + 64) |= 0x100u;
    VidSchiSwitchContext(v2);
    *(_BYTE *)(v2 + 648) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    VidSchiProfilePerformanceTick(5LL, v8, 0LL, 0LL, 0LL, a1, 0LL, 0LL);
    LOBYTE(v17) = 0;
    while ( 1 )
    {
      v12 = VidSchiReadCommandFromContextQueue(v2, 0, &v17);
      v13 = (union _LARGE_INTEGER *)v12;
      if ( !v12 )
      {
        break;
      }
      if ( !*(_DWORD *)(v12 + 48) && *(_DWORD *)(v6 + 16520) != -1 )
      {
        *(_BYTE *)(v8 + 62) = 1;
        v9 = *(unsigned int *)(v6 + 16520);
        if ( (_DWORD)v9 != -1 )
        {
          v10 = *(void (__fastcall **)(_QWORD))(v8 + 3304);
          if ( v10 )
          {
            v10(*(_QWORD *)(v8 + 3368));
          }
        }
        *(_BYTE *)(v8 + 62) = 0;
        *(_DWORD *)(a1 + 80) |= 0x10u;
      }
      VidSchiSubmitQueueCommand(v13, v9, v11);
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 1256));
    v14 = *(_DWORD *)(v8 + 3260) == 0;
    if ( !*(_DWORD *)(v8 + 3260) )
    {
      if ( VidSchiCheckTimeoutForced(v8) )
      {
        VidSchiReportHwHang(v8, SharedUserData.TickCountQuad, 1LL);
      }
      v14 = *(_DWORD *)(v8 + 3260) == 0;
    }
    LOBYTE(v5) = !v14;
    *a2 = v5;
    _InterlockedExchange64((volatile __int64 *)(v8 + 184), *(_QWORD *)(v8 + 176));
  }
  return v7;
}
