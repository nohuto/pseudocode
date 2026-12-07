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
  unsigned int v6; // r12d
  _QWORD *HandleExtraInfo; // rax
  char v8; // bp
  unsigned int Number; // eax
  unsigned __int64 v10; // rsi
  struct _KTHREAD *v11; // r14
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // r15
  __int64 v15; // rax
  __int64 v17; // rax
  signed __int32 v18[18]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+50h] [rbp+8h]

  if ( *(_QWORD *)(a1 + 96) )
  {
    ExpUpdateDebugInfo(a1, (__int64)KeGetCurrentThread(), a2, 2);
  }
  v6 = (unsigned __int16)((unsigned __int64)*(unsigned int *)a3 >> 1);
  *a3 = 0LL;
  _InterlockedOr(v18, 0);
  if ( *(_QWORD *)(a1 + 48) )
  {
    ExfUnblockPushLock(a1 + 48, 0LL);
  }
  HIDWORD(v19) = HIDWORD(a2);
  if ( *(_DWORD *)(a1 + 4) )
  {
    LODWORD(v19) = a2 & 0xFFFFFFFC;
    HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo((unsigned int *)a1, v19);
    if ( HandleExtraInfo )
    {
      *HandleExtraInfo = 0LL;
    }
  }
  a3[1] = 0LL;
  v8 = *(_BYTE *)(a1 + 44) & 1;
  if ( v8 )
  {
    Number = 0;
  }
  else
  {
    Number = KeGetPcr()->Prcb.Number;
  }
  v10 = (unsigned __int64)Number << 6;
  v11 = (struct _KTHREAD *)(v10 + a1 + 64);
  v12 = (AutoBoost *)KeAbPreAcquire(v11, 0LL);
  v14 = v12;
  if ( _interlockedbittestandset64(&v11->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v10 + a1 + 64), v12, (struct _KTHREAD *)(v10 + a1 + 64));
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  if ( v8 )
  {
    v17 = *(_QWORD *)(v10 + a1 + 80);
    if ( v17 )
    {
      *(_QWORD *)(v17 + 8) = a3;
    }
    else
    {
      *(_QWORD *)(v10 + a1 + 72) = a3;
    }
    *(_QWORD *)(v10 + a1 + 80) = a3;
  }
  else
  {
    v15 = *(_QWORD *)(v10 + a1 + 72);
    a3[1] = v15;
    if ( !v15 )
    {
      *(_QWORD *)(v10 + a1 + 80) = a3;
    }
    *(_QWORD *)(v10 + a1 + 72) = a3;
  }
  --*(_DWORD *)(v10 + a1 + 88);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v11->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v10 + a1 + 64));
  }
  KeAbPostRelease(v10 + a1 + 64);
  return v6;
}
