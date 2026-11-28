/*
 * XREFs of CompletionFdoWaitWake @ 0x14000C930
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x14000CA38 (WPP_RECORDER_SF_qqd.c)
 */

__int64 __fastcall CompletionFdoWaitWake(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  unsigned int v5; // ebp
  KIRQL v6; // bl
  int v8; // eax

  v4 = a2;
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_DWORD *)(a2 + 48);
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(a3 + 1368),
      a2,
      3,
      35,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(a3 + 32),
      v4,
      v8);
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(a3 + 376), 0LL)
    && !_InterlockedExchange((volatile __int32 *)(a3 + 396), 1) )
  {
    v5 = -1073741802;
  }
  if ( *(_BYTE *)(v4 + 65) )
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
  *(_QWORD *)(a3 + 384) = v4;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  KeResetEvent((PRKEVENT)(a3 + 416));
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v6);
  return v5;
}
