/*
 * XREFs of FL_HTONS @ 0x140156C24
 * Callers:
 *     Fl8pPCFInitializeInterface @ 0x1401355D0 (Fl8pPCFInitializeInterface.c)
 *     Fl8pPCFSetUDPFilter @ 0x140136E3C (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1401393C4 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFSetARPFilter @ 0x1401AA8C0 (Fl8pPCFSetARPFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FL_HTONS(__int16 a1)
{
  return (unsigned __int16)__ROR2__(a1, 8);
}
