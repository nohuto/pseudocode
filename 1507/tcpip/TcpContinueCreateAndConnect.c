/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C011D188
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011D330 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpNlClientJoinPathComplete @ 0x1C0130F10 (TcpNlClientJoinPathComplete.c)
 * Callees:
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpTuneTcbEstats @ 0x1C0120944 (TcpTuneTcbEstats.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(_WORD *SpinLock, int a2)
{
  int v4; // edi
  KSPIN_LOCK v5; // rdx
  __int64 v6; // rcx
  KSPIN_LOCK v7; // rax
  __int64 v8; // rcx
  KSPIN_LOCK v9; // rax
  __int16 v10; // cx
  int v11; // eax
  __int64 result; // rax

  v4 = 0;
  TcpDereferenceTcb((__int64)SpinLock);
  SpinLock[61] &= ~1u;
  if ( *((_BYTE *)SpinLock + 469) )
    a2 = -1073741536;
  if ( a2 < 0 )
    return TcpContinueCreateAndConnectEx(SpinLock, a2, v4);
  TcpTuneTcbEstats(SpinLock);
  v5 = *((_QWORD *)SpinLock + 59);
  v6 = *((_QWORD *)SpinLock + 2);
  SpinLock[293] = *(_WORD *)(v5 + 194);
  *((_DWORD *)SpinLock + 29) ^= (*((_DWORD *)SpinLock + 29) ^ (32 * *(unsigned __int8 *)(v5 + 240))) & 0x20;
  if ( *(_QWORD *)(v5 + 200) == v6 )
  {
    *((_DWORD *)SpinLock + 29) &= ~0x10u;
  }
  else
  {
    InetDereferenceAf(v6);
    v7 = *((_QWORD *)SpinLock + 59);
    v8 = *(_QWORD *)(v7 + 200);
    if ( *(_QWORD *)(v7 + 216) == v8 )
      CarAcquireCacheAwareReference(*(_QWORD *)(v8 + 16), 1);
    v5 = *((_QWORD *)SpinLock + 59);
    v9 = *(_QWORD *)(v5 + 200);
    *((_DWORD *)SpinLock + 29) |= 0x10u;
    *((_QWORD *)SpinLock + 2) = v9;
  }
  v10 = 556;
  if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 23 )
    v10 = 1240;
  v11 = (unsigned __int16)(v10 - 20);
  SpinLock[83] = v11;
  *((_DWORD *)SpinLock + 42) = v11;
  result = *(_BYTE *)(v5 + 192)
         ? TcpResolveModifiedConnectRequestToPorts(SpinLock)
         : TcpResolveConnectRequestToPorts((__int64)SpinLock);
  v4 = result;
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnectEx(SpinLock, a2, v4);
  return result;
}
