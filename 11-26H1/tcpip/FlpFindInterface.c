/*
 * XREFs of FlpFindInterface @ 0x140107664
 * Callers:
 *     FlSetAllInterfaceParameters @ 0x140107350 (FlSetAllInterfaceParameters.c)
 *     FlSetAllWolPatternParameters @ 0x140107570 (FlSetAllWolPatternParameters.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x14011E17C (Fl6tpTeredoShuntSendPackets.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x1401AE720 (FlSetAllVirtualInterfaceParameters.c)
 *     FlGetAllInterfaceParameters @ 0x1401AF2A0 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1401AF360 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1401AF630 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1401AF810 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1401AF8B0 (FlSetAllTunnelPotentialRouterParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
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
