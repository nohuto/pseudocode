/*
 * XREFs of RIMIsRawInputActive
 * Callers:
 *     RIMDirectStartStopDeviceRead
 *     rimOnPnpArrived
 * Callees:
 *     RIMHidTLCActive
 */

__int64 __fastcall RIMIsRawInputActive(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) == 2 && (*(_DWORD *)(a1 + 168) & 0x20000) != 0 )
  {
    return (unsigned int)RIMHidTLCActive(*(_DWORD **)(a1 + 472)) != 0;
  }
  return v1;
}
