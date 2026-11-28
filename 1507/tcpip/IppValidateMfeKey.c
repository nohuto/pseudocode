/*
 * XREFs of IppValidateMfeKey @ 0x1C0169E24
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0169C80 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C016971C (IppIsInvalidSourceAddressStrict.c)
 */

bool __fastcall IppValidateMfeKey(__int64 a1, int a2, __int64 a3, const IN6_ADDR *a4, int a5)
{
  bool result; // al
  volatile signed __int32 *CompartmentById; // rax

  result = a5 == 8 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)
        && (CompartmentById = IppFindCompartmentById(a1, a2)) != 0LL
        && (IppDereferenceCompartment((__int64)CompartmentById),
            (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3) == 3)
        && IppIsInvalidSourceAddressStrict(a1, a4) == 0;
  return result;
}
