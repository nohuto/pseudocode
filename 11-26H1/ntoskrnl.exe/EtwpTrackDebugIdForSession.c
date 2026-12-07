/*
 * XREFs of EtwpTrackDebugIdForSession
 * Callers:
 *     EtwpProviderArrivalCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     RtlCompareMemory
 */

__int64 __fastcall EtwpTrackDebugIdForSession(__int64 a1, const void *a2, unsigned int a3)
{
  unsigned __int64 *v3; // rdi
  SIZE_T v4; // r14
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  __int64 *i; // r15
  _DWORD *Pool2; // rax
  _DWORD *v12; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx

  v3 = (unsigned __int64 *)(a1 + 688);
  v4 = a3;
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 688), 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v7, (struct _KTHREAD *)v3);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( (unsigned int)v4 <= 0x8000 && (unsigned int)(v4 + *(_DWORD *)(a1 + 324)) <= *(_DWORD *)(a1 + 4) )
  {
    for ( i = *(__int64 **)(a1 + 96); i != (__int64 *)(a1 + 96); i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 5) == (_DWORD)v4 && RtlCompareMemory(i + 3, a2, v4) == v4 )
      {
        goto LABEL_15;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v4 + 24), 'bwtE');
    v12 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(a1 + 324) += v4;
      Pool2[5] = v4;
      memmove(Pool2 + 6, a2, v4);
      v14 = (_QWORD *)(a1 + 96);
      v15 = *(_QWORD *)(a1 + 96);
      if ( *(_QWORD *)(v15 + 8) != a1 + 96 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v12 = v15;
      *((_QWORD *)v12 + 1) = v14;
      *(_QWORD *)(v15 + 8) = v12;
      *v14 = v12;
      *((_BYTE *)v12 + 16) = 0;
      _InterlockedOr((volatile signed __int32 *)(a1 + 824), 0x8C0u);
    }
  }
LABEL_15:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  return KeAbPostRelease((ULONG_PTR)v3);
}
