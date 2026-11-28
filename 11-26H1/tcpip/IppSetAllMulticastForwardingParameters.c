/*
 * XREFs of IppSetAllMulticastForwardingParameters @ 0x1401964DC
 * Callers:
 *     Ipv4SetAllMulticastForwardingParameters @ 0x1401A4820 (Ipv4SetAllMulticastForwardingParameters.c)
 *     Ipv6SetAllMulticastForwardingParameters @ 0x1401A8770 (Ipv6SetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppCommitSetAllMfeParameters @ 0x1401958BC (IppCommitSetAllMfeParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x14019613C (IppIsInvalidSourceAddressStrict.c)
 *     IppValidateSetAllMfeParameters @ 0x14019660C (IppValidateSetAllMfeParameters.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppSetAllMulticastForwardingParameters(
        int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        const void *a5,
        const void *a6,
        int a7,
        int *a8)
{
  _QWORD *CompartmentById; // rax
  int v13; // r9d
  __int64 result; // rax
  KIRQL v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+38h] [rbp-30h]

  if ( a2 > 1 )
    return 3221225485LL;
  if ( a7 != 8 * *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL) )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById(a3, a4);
  if ( !CompartmentById )
    return 3221225485LL;
  IppDereferenceCompartment(CompartmentById);
  if ( (*(unsigned int (__fastcall **)(const void *))(a3 + 176))(a5) != 3
    || IppIsInvalidSourceAddressStrict(a3, (__int64)a6)
    || a2 )
  {
    return 3221225485LL;
  }
  result = IppValidateSetAllMfeParameters(a1, a3, a4, v13);
  if ( (int)result >= 0 )
    return IppCommitSetAllMfeParameters(a1, a3, a4, a5, a6, v15, a8, v16);
  return result;
}
