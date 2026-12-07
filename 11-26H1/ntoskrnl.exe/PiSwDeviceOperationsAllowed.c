/*
 * XREFs of PiSwDeviceOperationsAllowed
 * Callers:
 *     PiSwIrpGetAttributes
 *     PiSwIrpGetLifetime
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpInterfaceSetState
 *     PiSwIrpPropertySet
 *     PiSwIrpSetAttributes
 *     PiSwIrpSetLifetime
 * Callees:
 *     <none>
 */

char __fastcall PiSwDeviceOperationsAllowed(__int64 a1)
{
  char result; // al

  if ( !a1 )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a1 + 80) )
  {
    return 0;
  }
  if ( (*(_DWORD *)(a1 + 4) & 4) == 0 )
  {
    return 0;
  }
  result = 1;
  if ( *(_QWORD *)(a1 + 88) )
  {
    return 0;
  }
  return result;
}
