/*
 * XREFs of IppSetAllMulticastForwardingParameters
 * Callers:
 *     Ipv4SetAllMulticastForwardingParameters
 *     Ipv6SetAllMulticastForwardingParameters
 * Callees:
 *     _guard_dispatch_icall
 *     IppCommitSetAllMfeParameters
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppIsInvalidSourceAddressStrict
 *     IppValidateSetAllMfeParameters
 */

__int64 __fastcall IppSetAllMulticastForwardingParameters(
        int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        const char *a5,
        const void *a6,
        int a7,
        int *a8)
{
  _QWORD *CompartmentById; // rax
  __int64 v13; // r9
  __int64 result; // rax
  int v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+28h] [rbp-40h]
  KIRQL v17; // [rsp+28h] [rbp-40h]
  int v18; // [rsp+38h] [rbp-30h]

  if ( a2 > 1 )
  {
    return 3221225485LL;
  }
  if ( a7 != 8 * *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL) )
  {
    return 3221225485LL;
  }
  CompartmentById = IppFindCompartmentById(a3, a4);
  if ( !CompartmentById )
  {
    return 3221225485LL;
  }
  IppDereferenceCompartment(CompartmentById);
  if ( (*(unsigned int (__fastcall **)(const char *))(a3 + 176))(a5) != 3
    || IppIsInvalidSourceAddressStrict(a3, a6)
    || a2 )
  {
    return 3221225485LL;
  }
  result = IppValidateSetAllMfeParameters(a1, a3, a4, v13, v15, v16, a8);
  if ( (int)result >= 0 )
  {
    return IppCommitSetAllMfeParameters(a1, a3, a4, a5, a6, v17, a8, v18);
  }
  return result;
}
