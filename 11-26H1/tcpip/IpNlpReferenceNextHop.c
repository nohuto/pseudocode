/*
 * XREFs of IpNlpReferenceNextHop @ 0x140050270
 * Callers:
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleAuthorizeSend @ 0x1400E85F0 (WfpAleAuthorizeSend.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpNlpReferenceNextHop(unsigned int *a1)
{
  __int64 result; // rax
  signed __int64 v2; // r8
  __int64 v3; // r8

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
  {
    v3 = *((_QWORD *)a1 + 4);
    result = *(_QWORD *)v3
           + (unsigned int)(*(_DWORD *)(v3 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)result, 2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v3 + 24), 2uLL);
  }
  else if ( (_DWORD)result == 1701736521 )
  {
    v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 12, 2uLL) + 2;
    if ( v2 - 2 < 1 )
      __fastfail(0xEu);
    result = v2 >> 1;
    if ( v2 >> 1 == 1 && (v2 & 1) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a1 + 1) + 316LL));
      result = *((_QWORD *)a1 + 1);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
    }
  }
  return result;
}
