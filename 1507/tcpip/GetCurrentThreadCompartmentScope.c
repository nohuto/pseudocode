/*
 * XREFs of GetCurrentThreadCompartmentScope @ 0x1C00805D8
 * Callers:
 *     NetioRegisterInterfaceAddressChangeNotification @ 0x1C00804E0 (NetioRegisterInterfaceAddressChangeNotification.c)
 *     NotifyIpInterfaceChange @ 0x1C0080654 (NotifyIpInterfaceChange.c)
 * Callees:
 *     <none>
 */

void __stdcall GetCurrentThreadCompartmentScope(
        PNET_IF_COMPARTMENT_SCOPE CompartmentScope,
        PNET_IF_COMPARTMENT_ID CompartmentId)
{
  if ( (int)NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 8LL) >= 0 )
  {
    *CompartmentScope = 0;
    if ( CompartmentId )
      *CompartmentId = 0;
  }
  else
  {
    *CompartmentScope = 0;
    if ( CompartmentId )
      *CompartmentId = 1;
  }
}
