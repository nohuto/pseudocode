/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C0081780
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C0081438 (WfpIpAddressCheckAndAdd.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0081748 (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C01412F0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0144408 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C0146350 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0146800 (WfpAlePendOperation.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppFindLocalAddress @ 0x1C00817FC (IppFindLocalAddress.c)
 */

signed __int64 __fastcall IppInspectReferenceLocalAddress(int a1, int a2, __int64 a3)
{
  signed __int64 result; // rax
  int *v6; // rcx
  __int64 v7; // rsi
  __int64 LocalAddress; // rdi

  if ( *(_QWORD *)a3 )
    return CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a3 + 32LL), 1);
  v6 = &Ipv4Global;
  if ( a1 )
    v6 = &Ipv6Global;
  result = (signed __int64)IppFindCompartmentById((__int64)v6, a2);
  v7 = result;
  if ( result )
  {
    LocalAddress = IppFindLocalAddress(result, a3);
    result = IppDereferenceCompartment(v7);
    if ( LocalAddress )
      *(_QWORD *)a3 = LocalAddress;
  }
  return result;
}
