/*
 * XREFs of HandOffAuthFwIpsecStateToAleEntry
 * Callers:
 *     WfpOptionalGetCachedTupleContext
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpReportError
 */

__int64 __fastcall HandOffAuthFwIpsecStateToAleEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // r9d
  __int64 v7; // r10
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // xmm1_8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-98h] BYREF
  _OWORD v14[6]; // [rsp+40h] [rbp-78h] BYREF

  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &LockHandle, "HandOffAuthFwIpsecStateToAleEntry");
  if ( *(_QWORD *)(a2 + 248) )
  {
    goto LABEL_6;
  }
  v5 = *(_QWORD *)(a1 + 136);
  v6 = *(_DWORD *)v5;
  if ( *(_DWORD *)v5 )
  {
    v7 = *(_QWORD *)(v5 + 8);
    v8 = 0LL;
    do
    {
      v9 = 3 * v8;
      v10 = 32LL * (unsigned int)v8;
      v8 = (unsigned int)(v8 + 1);
      v11 = *(_QWORD *)(v10 + v7 + 16);
      *(_OWORD *)((char *)v14 + 8 * v9) = *(_OWORD *)(v10 + v7);
      *((_QWORD *)&v14[1] + v9) = v11;
    }
    while ( (unsigned int)v8 < v6 );
  }
  v4 = WfpAleSetOrClearPeerTokenInformation(a2, v6, (__int64)v14);
  if ( !v4 )
  {
LABEL_6:
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x800u);
  }
  AleReleaseEndpointLock(a2, &LockHandle);
  if ( v4 )
  {
    WfpReportError(v4, "HandOffAuthFwIpsecStateToAleEntry");
  }
  return v4;
}
