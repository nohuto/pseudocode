/*
 * XREFs of EtwpTrackDecodeGuidForSession
 * Callers:
 *     AddDecodeGuidToSessions
 *     EtwpUpdateRegEntryEnableMask
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

bool __fastcall EtwpTrackDecodeGuidForSession(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned __int64 *v3; // rbx
  __int64 v4; // r14
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi
  _QWORD *i; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  bool v12; // si
  unsigned int v13; // eax
  char *Pool2; // rax
  __int128 v16; // xmm1

  v2 = *(_QWORD *)(a2 + 112);
  v3 = (unsigned __int64 *)(a1 + 688);
  v4 = *(_QWORD *)(a2 + 32);
  v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 688), 0LL);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v6, (struct _KTHREAD *)v3);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  for ( i = *(_QWORD **)(a1 + 112); i; i = (_QWORD *)*i )
  {
    v10 = *(_QWORD *)(v2 + 34) - i[1];
    if ( !v10 )
    {
      v10 = *(_QWORD *)(v2 + 42) - i[2];
    }
    if ( !v10 )
    {
      v11 = *(_QWORD *)(v4 + 40) - i[3];
      if ( !v11 )
      {
        v11 = *(_QWORD *)(v4 + 48) - i[4];
      }
      v12 = v11 == 0;
      goto LABEL_16;
    }
  }
  v12 = 0;
  v13 = *(_DWORD *)(a1 + 324) + 2048;
  if ( v13 <= *(_DWORD *)(a1 + 4) && v13 <= 0x10000 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'bwtE');
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = *(_QWORD *)(a1 + 112);
      *(_OWORD *)(Pool2 + 8) = *(_OWORD *)(v2 + 34);
      v16 = *(_OWORD *)(v4 + 40);
      Pool2[40] = 0;
      *(_OWORD *)(Pool2 + 24) = v16;
      ++*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 324) += 32;
      *(_QWORD *)(a1 + 112) = Pool2;
      _InterlockedOr((volatile signed __int32 *)(a1 + 824), 0x8C0u);
      v12 = 1;
    }
  }
LABEL_16:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  return v12;
}
