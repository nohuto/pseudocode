/*
 * XREFs of FlpFindInterface
 * Callers:
 *     Fl6tpTeredoShuntSendPackets
 *     FlEnumerateAllVirtualInterfaces
 *     FlGetAllInterfaceParameters
 *     FlGetAllInterfaceRemoteAddressParameters
 *     FlGetAllVirtualInterfaceParameters
 *     FlSetAllInterfaceParameters
 *     FlSetAllInterfaceRemoteAddressParameters
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters
 *     FlSetAllTunnelPotentialRouterParameters
 *     FlSetAllVirtualInterfaceParameters
 *     FlSetAllWolPatternParameters
 * Callees:
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 *__fastcall FlpFindInterface(__int64 a1, __int64 a2, int a3)
{
  volatile signed __int32 *i; // rdx
  __int64 *v7; // rdi
  KIRQL v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &v9);
  for ( i = *(volatile signed __int32 **)(a1 + 24);
        i != (volatile signed __int32 *)(a1 + 24);
        i = *(volatile signed __int32 **)i )
  {
    v7 = (__int64 *)(i - 4);
    if ( *((_QWORD *)i + 134) == a2 || *((_DWORD *)i + 270) == a3 )
    {
      _InterlockedIncrement(i + 8);
      goto LABEL_7;
    }
  }
  v7 = 0LL;
LABEL_7:
  RtlReleaseReadLock(a1, v9);
  return v7;
}
