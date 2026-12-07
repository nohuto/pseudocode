/*
 * XREFs of TcpEnumerateListeners_scrap
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     CheckAndFixEnumerationPlaceHolder
 *     DereferenceAssignmentArray
 *     INETADDR_SETANY
 *     INETADDR_SETSOCKADDR
 *     InetBeginEnumeratePortPool
 *     InetContinueEnumeratePortPool
 *     memset
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 *     TcpDereferenceListener
 *     TcpGetPortPoolInCurrentCompartment
 */

__int64 __fastcall TcpEnumerateListeners_scrap(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  int v7; // r12d
  __int64 PortPoolInCurrentCompartment; // r13
  unsigned __int64 v9; // rdi
  __int64 v10; // r9
  const void *v11; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v12; // r9d
  __int64 v13; // r9
  __int64 v14; // rax
  char v15; // cl
  __int64 v16; // rbx
  __int64 *v17; // rcx
  KIRQL v19[8]; // [rsp+38h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-59h] BYREF
  __int64 v21[18]; // [rsp+58h] [rbp-41h] BYREF

  v7 = a4;
  memset(v21, 0, 0x60uLL);
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v9 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 2, v21);
  if ( v9 )
  {
    while ( 1 )
    {
      v19[0] = 0;
      if ( *a5 == v7 )
      {
        break;
      }
      RtlAcquireReadLock((volatile signed __int32 *)(v9 - 120), v19);
      if ( (*(_DWORD *)(v9 - 96) & 2) != 0 )
      {
        v10 = *(_QWORD *)(v9 - 24);
        if ( v10 )
        {
          v13 = *(_QWORD *)(v10 + 16);
          v11 = *(const void **)v13;
          v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v13 + 8);
        }
        else
        {
          v11 = &in6addr_any;
          v12 = scopeid_unspecified.0;
          if ( *(_WORD *)(*(_QWORD *)(v9 - 16) + 24LL) != 23 )
          {
            v11 = &in4addr_any;
          }
        }
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v9 - 16) + 24LL),
          (PSOCKADDR)(a1 + 56LL * (unsigned int)*a5),
          v11,
          (SCOPE_ID)v12,
          *(_WORD *)(v9 - 6));
        *(_WORD *)(a1 + 56LL * (unsigned int)*a5 + 28) = *(_WORD *)(*(_QWORD *)(v9 - 16) + 24LL);
        INETADDR_SETANY((PSOCKADDR)(a1 + 56LL * (unsigned int)*a5 + 28));
        if ( a2 )
        {
          v14 = 32LL * (unsigned int)*a5;
          *(_OWORD *)(v14 + a2) = 0LL;
          *(_OWORD *)(v14 + a2 + 16) = 0LL;
          *(_DWORD *)(a2 + 32LL * (unsigned int)*a5 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v9 - 72));
          *(_QWORD *)(a2 + 32LL * (unsigned int)*a5 + 16) = *(_QWORD *)(v9 - 56);
          *(_QWORD *)(a2 + 32LL * (unsigned int)*a5 + 24) = *(_QWORD *)(v9 - 48);
          if ( (*(_BYTE *)(v9 + 146) & 2) != 0 || (v15 = 1, *(_WORD *)(v9 - 8)) )
          {
            v15 = 0;
          }
          *(_BYTE *)(a2 + 32LL * (unsigned int)*a5 + 3) = v15;
        }
        if ( a3 )
        {
          *(_BYTE *)(a3 + 24LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v9 + 145) & 0x20) == 0;
          *(_DWORD *)(a3 + 24LL * (unsigned int)*a5) = 2;
          *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 8) = 0;
          *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 12) = 6;
        }
        ++*a5;
      }
      RtlReleaseReadLock(v9 - 120, v19[0]);
      TcpDereferenceListener(v9 - 128);
      v7 = a4;
      v9 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v21);
      if ( !v9 )
      {
        return v9 != 0 ? 0x105 : 0;
      }
    }
    TcpDereferenceListener(v9 - 128);
    v16 = v21[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v21[4], &LockHandle);
    v17 = (__int64 *)v21[3];
    *(_QWORD *)v21[3] = v21[0];
    CheckAndFixEnumerationPlaceHolder(v17);
    DereferenceAssignmentArray(v16);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v9 != 0 ? 0x105 : 0;
}
