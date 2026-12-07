/*
 * XREFs of PspSetProcessTimerDelayForWin32
 * Callers:
 *     PspApplyTimerDelayProcess
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetSessionIdEx
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PspSetProcessTimerDelayForWin32(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rbx
  volatile unsigned __int8 *v6; // rdx
  _BYTE *v7; // rdi
  __int64 v8; // r8
  signed __int64 v9; // rax
  unsigned __int64 v11; // rbx
  _BYTE v12[28]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+3Ch] [rbp-2Ch]
  int SessionId; // [rsp+70h] [rbp+8h] BYREF

  SessionId = 0;
  v4 = (unsigned __int64 *)(a1 + 456);
  memset(v12, 0, sizeof(v12));
  v7 = (_BYTE *)KeAbPreAcquire(a1 + 456, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0, (AutoBoost *)v7, (struct _KLOCK_ENTRIES *)v4);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v6) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v7 + 33), v6, 1);
    }
    else
    {
      v7[10] = 1;
    }
  }
  v8 = *(_QWORD *)(a1 + 664);
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, 17LL);
  if ( v8 )
  {
    if ( v9 != 17 )
    {
      ExfReleasePushLockShared(v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    v11 = *(_QWORD *)(a1 + 1776);
    SessionId = PsGetSessionIdEx(a1);
    *(_QWORD *)&v12[16] = a1;
    *(_DWORD *)&v12[24] = v11 & 0x3FFFFFFF;
    v13 = (v11 >> 30) & 0x3FFFFFFF;
    return PsInvokeWin32Callout(41, (__int128 *)v12, 1, (__int64)&SessionId);
  }
  else
  {
    if ( v9 != 17 )
    {
      ExfReleasePushLockShared(v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    return 0LL;
  }
}
