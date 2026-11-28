/*
 * XREFs of TcpEnumerateBoundEndpoints @ 0x1C0118C8C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C007BB54 (TcpEnumerateConnectionType.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C00587F4 (TcpDereferenceEndpoint.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     DereferenceAssignmentArray @ 0x1C005E4B8 (DereferenceAssignmentArray.c)
 *     InetBeginEnumeratePortPool @ 0x1C007D28C (InetBeginEnumeratePortPool.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     INET_ADDR_UNSPECIFIED @ 0x1C0094AEC (INET_ADDR_UNSPECIFIED.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     INETADDR_SETANY @ 0x1C0118B5C (INETADDR_SETANY.c)
 *     InetContinueEnumeratePortPool @ 0x1C018D6C0 (InetContinueEnumeratePortPool.c)
 */

__int64 __fastcall TcpEnumerateBoundEndpoints(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rbp
  __int64 v11; // rdi
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // bp
  __int64 v14; // rax
  __int128 *v15; // r8
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rax
  _QWORD *v21; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int64 v24; // [rsp+48h] [rbp-60h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-58h]
  __int64 v26; // [rsp+58h] [rbp-50h]

  v9 = 0;
  v10 = InetBeginEnumeratePortPool((__int64)TcpPortPool, a2, 1, (__int64)&v24);
  if ( v10 )
  {
    while ( 1 )
    {
      v11 = v10 - 112;
      v12 = (KSPIN_LOCK *)(v10 - 112);
      if ( *a5 == a4 )
        break;
      v13 = KeAcquireSpinLockRaiseToDpc(v12);
      v14 = *(_QWORD *)(v11 + 88);
      if ( v14 )
      {
        v17 = *(_QWORD *)(v14 + 16);
        v15 = *(__int128 **)v17;
        v16 = *(_DWORD *)(v17 + 8);
      }
      else
      {
        v15 = (__int128 *)INET_ADDR_UNSPECIFIED(*(_WORD *)(*(_QWORD *)(v11 + 96) + 24LL));
        v16 = 0;
      }
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(v11 + 96) + 24LL),
        a1 + 56LL * (unsigned int)*a5,
        v15,
        v16,
        *(_WORD *)(v11 + 106));
      *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v11 + 96) + 24LL);
      INETADDR_SETANY(a1 + 56LL * (unsigned int)*a5 + 28);
      if ( a2 )
      {
        memset((void *)(a2 + 32LL * (unsigned int)*a5), 0, 0x20uLL);
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v11 + 32));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v11 + 56);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v11 + 64);
      }
      if ( a3 )
      {
        *(_BYTE *)(a3 + 16LL * (unsigned int)*a5 + 4) = (~*(_BYTE *)(v11 + 176) & 0x40) != 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5) = 100;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 8) = 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 12) = 6;
      }
      ++*a5;
      KeReleaseSpinLock((PKSPIN_LOCK)v11, v13);
      TcpDereferenceEndpoint(v11);
      v10 = InetContinueEnumeratePortPool(TcpPortPool, v18, &v24);
      if ( !v10 )
        return v9;
    }
    TcpDereferenceEndpoint((__int64)v12);
    v19 = v26;
    RtlAcquireWriteLock(v26, &LockHandle);
    v20 = v24;
    v21 = v25;
    *v25 = v24;
    if ( v20 && (v20 & 3) == 0 )
      *(_QWORD *)((v20 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v21;
    DereferenceAssignmentArray(v19);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 261;
  }
  return v9;
}
