/*
 * XREFs of PiPnpFreePdoDeviceList
 * Callers:
 *     PnpFreeSystemPdoList
 *     PnpGetSystemPdoList
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __fastcall PiPnpFreePdoDeviceList(PVOID *P)
{
  __int64 i; // rdi

  if ( P )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)P; i = (unsigned int)(i + 1) )
    {
      ObfDereferenceObjectWithTag(P[i + 1], 'lpnP');
    }
    ExFreePoolWithTag(P, 0);
  }
}
