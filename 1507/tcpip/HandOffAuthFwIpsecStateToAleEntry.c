/*
 * XREFs of HandOffAuthFwIpsecStateToAleEntry @ 0x1C0135488
 * Callers:
 *     WfpOptionalGetCachedTupleContext @ 0x1C0139738 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C01480D4 (WfpAleSetOrClearPeerTokenInformation.c)
 */

__int64 __fastcall HandOffAuthFwIpsecStateToAleEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int *v5; // rax
  __int64 v6; // rdx
  __int128 *v7; // rcx
  __int64 v8; // r8
  _BYTE *v9; // rax
  __int64 v10; // xmm1_8
  __int128 v11; // xmm0
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v14[96]; // [rsp+40h] [rbp-78h] BYREF

  v4 = 0LL;
  RtlAcquireWriteLock(a2, &LockHandle);
  if ( *(_QWORD *)(a2 + 216) )
    goto LABEL_6;
  v5 = *(unsigned int **)(a1 + 128);
  v6 = *v5;
  if ( (_DWORD)v6 )
  {
    v7 = (__int128 *)*((_QWORD *)v5 + 1);
    v8 = (unsigned int)v6;
    v9 = v14;
    do
    {
      v10 = *((_QWORD *)v7 + 2);
      v11 = *v7;
      v7 += 2;
      *(_OWORD *)v9 = v11;
      *((_QWORD *)v9 + 2) = v10;
      v9 += 24;
      --v8;
    }
    while ( v8 );
  }
  v4 = WfpAleSetOrClearPeerTokenInformation(a2, v6, v14);
  if ( !v4 )
LABEL_6:
    _InterlockedOr((volatile signed __int32 *)(a2 + 168), 0x800u);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    WfpReportError(v4, (int)"HandOffAuthFwIpsecStateToAleEntry");
  return v4;
}
