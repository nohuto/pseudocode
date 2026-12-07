/*
 * XREFs of AlpcpInitializePort
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCreateClientPort
 *     AlpcpCreateConnectionPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocateFromNPagedLookasideList
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeSemaphore
 */

__int64 __fastcall AlpcpInitializePort(__int64 a1, char a2, unsigned __int8 a3, struct _KLOCK_ENTRIES *a4)
{
  int v5; // eax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rdi
  __int64 *v10; // rax
  _KSEMAPHORE *v12; // rax

  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 344) = a1 + 336;
  *(_QWORD *)(a1 + 336) = a1 + 336;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  *(_QWORD *)(a1 + 192) = a1 + 184;
  *(_QWORD *)(a1 + 184) = a1 + 184;
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 392) = a1 + 384;
  *(_QWORD *)(a1 + 384) = a1 + 384;
  *(_QWORD *)(a1 + 216) = a1 + 208;
  *(_QWORD *)(a1 + 208) = a1 + 208;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 240) = a1 + 232;
  *(_QWORD *)(a1 + 232) = a1 + 232;
  v5 = *(_DWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_DWORD *)(a1 + 416) = v5 ^ ((unsigned __int8)v5 ^ (unsigned __int8)(2 * a2)) & 6 ^ ((unsigned __int16)(v5 ^ ((unsigned __int8)v5 ^ (unsigned __int8)(2 * a2)) & 6) ^ (unsigned __int16)(a3 << 9)) & 0x200;
  if ( a3 )
  {
    *(_DWORD *)(a1 + 256) |= 0x40000u;
    v12 = (_KSEMAPHORE *)ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&AlpcpNPLookasides);
    *(_QWORD *)(a1 + 248) = v12;
    if ( !v12 )
    {
      return 3221225626LL;
    }
    KeInitializeSemaphore(v12, 0, 0x7FFFFFFF);
  }
  else
  {
    *(_QWORD *)(a1 + 248) = AlpcpDummyEvent;
  }
  *(_DWORD *)(a1 + 416) |= 1u;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&AlpcpPortListLock, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&AlpcpPortListLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&AlpcpPortListLock, v6, (struct _KTHREAD *)&AlpcpPortListLock);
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
  v10 = (__int64 *)qword_140F15428;
  if ( *(PVOID **)qword_140F15428 != &AlpcpPortList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 8) = qword_140F15428;
  *(_QWORD *)a1 = &AlpcpPortList;
  *v10 = a1;
  qword_140F15428 = a1;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpPortListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpPortListLock);
  }
  KeAbPostRelease((ULONG_PTR)&AlpcpPortListLock);
  return 0LL;
}
