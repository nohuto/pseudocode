/*
 * XREFs of IPSecCopyTokenInfoFromAleEndpt
 * Callers:
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPSecSetAleIPSecOutboundSecIdentityState
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleGetMyUserLuid
 *     WfpAleGetPeerTokenInformation
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCopyTokenInfoFromAleEndpt(PKSPIN_LOCK SpinLock, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 PeerTokenInformation; // rbx
  __int64 MyUserLuid; // rax
  __int64 v11; // r9
  __int64 i; // r10
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF

  PeerTokenInformation = 0LL;
  v16 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 && (SpinLock[6] & 0x100000) != 0 )
  {
    MyUserLuid = WfpAleGetMyUserLuid(SpinLock, (_QWORD *)(a5 + 24));
    PeerTokenInformation = MyUserLuid;
    if ( MyUserLuid )
    {
      WfpReportErrorIPSec(MyUserLuid, "IPSecCopyTokenInfoFromAleEndpt", 482LL);
      return PeerTokenInformation;
    }
    *(_DWORD *)(a5 + 32) |= 3u;
  }
  if ( a4 )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, "IPSecCopyTokenInfoFromAleEndpt");
    PeerTokenInformation = WfpAleGetPeerTokenInformation((__int64)SpinLock, &v16);
    if ( PeerTokenInformation )
    {
      PeerTokenInformation = 0LL;
    }
    else
    {
      v11 = v16;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)v11; *(_QWORD *)(a2 + 8 * v14 + 16) = *(_QWORD *)(v15 + v13 + 16) )
      {
        v13 = *(_QWORD *)(v11 + 8);
        v14 = 3 * i;
        v15 = (unsigned int)i;
        i = (unsigned int)(i + 1);
        v15 *= 32LL;
        *(_OWORD *)(a2 + 8 * v14) = *(_OWORD *)(v15 + v13);
      }
      *(_QWORD *)(a5 + 16) = a2;
      *(_DWORD *)(a5 + 8) = *(_DWORD *)v11;
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  return PeerTokenInformation;
}
