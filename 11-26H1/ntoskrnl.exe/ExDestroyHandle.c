/*
 * XREFs of ExDestroyHandle
 * Callers:
 *     AlpcpFreeMessageFunction
 *     PspJobDelete
 *     PspProcessDelete
 *     PspThreadDelete
 *     RtlpFreeHandleForAtom
 *     RtlpInsertStringAtom
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     ExpGetHandleExtraInfo
 *     ExpUpdateDebugInfo
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExDestroyHandle(__int64 a1, __int64 a2, _QWORD *a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  unsigned int v7; // r12d
  _QWORD *HandleExtraInfo; // rax
  char v9; // bp
  unsigned int Number; // eax
  unsigned __int64 v11; // rsi
  volatile signed __int32 *v12; // r14
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // r15
  __int64 v16; // rax
  __int64 v18; // rax
  signed __int32 v19[18]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v20; // [rsp+50h] [rbp+8h]

  if ( *(_QWORD *)(a1 + 96) )
  {
    ExpUpdateDebugInfo(a1, (__int64)KeGetCurrentThread(), a2, 2);
  }
  v7 = (unsigned __int16)((unsigned __int64)*(unsigned int *)a3 >> 1);
  *a3 = 0LL;
  _InterlockedOr(v19, 0);
  if ( *(_QWORD *)(a1 + 48) )
  {
    ExfUnblockPushLock(a1 + 48, 0LL);
  }
  HIDWORD(v20) = HIDWORD(a2);
  if ( *(_DWORD *)(a1 + 4) )
  {
    LODWORD(v20) = a2 & 0xFFFFFFFC;
    HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo((unsigned int *)a1, v20);
    if ( HandleExtraInfo )
    {
      *HandleExtraInfo = 0LL;
    }
  }
  a3[1] = 0LL;
  v9 = *(_BYTE *)(a1 + 44) & 1;
  if ( v9 )
  {
    Number = 0;
  }
  else
  {
    Number = KeGetPcr()->Prcb.Number;
  }
  v11 = (unsigned __int64)Number << 6;
  v12 = (volatile signed __int32 *)(v11 + a1 + 64);
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, v3);
  v15 = v13;
  if ( _interlockedbittestandset64(v12, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v11 + a1 + 64), v13, (struct _KTHREAD *)(v11 + a1 + 64));
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  if ( v9 )
  {
    v18 = *(_QWORD *)(v11 + a1 + 80);
    if ( v18 )
    {
      *(_QWORD *)(v18 + 8) = a3;
    }
    else
    {
      *(_QWORD *)(v11 + a1 + 72) = a3;
    }
    *(_QWORD *)(v11 + a1 + 80) = a3;
  }
  else
  {
    v16 = *(_QWORD *)(v11 + a1 + 72);
    a3[1] = v16;
    if ( !v16 )
    {
      *(_QWORD *)(v11 + a1 + 80) = a3;
    }
    *(_QWORD *)(v11 + a1 + 72) = a3;
  }
  --*(_DWORD *)(v11 + a1 + 88);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v11 + a1 + 64));
  }
  KeAbPostRelease(v11 + a1 + 64);
  return v7;
}
