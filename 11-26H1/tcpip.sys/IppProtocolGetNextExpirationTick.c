/*
 * XREFs of IppProtocolGetNextExpirationTick
 * Callers:
 *     IppTimerGetNextExpirationTick
 * Callees:
 *     IppCompartmentSetGetNextExpirationTick
 *     IppEchoRequestSetGetNextExpirationTick
 *     IppPhysicalInterfaceRequestSetGetNextExpirationTick
 *     IppReassemblyGetNextExpirationTick
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int NextExpirationTick; // eax
  unsigned int v6; // eax
  _DWORD *v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // eax

  v2 = 0;
  if ( *(_BYTE *)a1 )
  {
    NextExpirationTick = IppCompartmentSetGetNextExpirationTick(a1, a2);
    if ( NextExpirationTick )
    {
      v2 = NextExpirationTick;
    }
    v6 = IppReassemblyGetNextExpirationTick(a1);
    if ( v6 && (!v2 || (int)(v6 - v2) < 0) )
    {
      v2 = v6;
      *(_DWORD *)(a1 + 23000) = 0;
    }
    if ( v2 == v6 )
    {
      *(_DWORD *)(a1 + 23000) |= 0x8000u;
    }
    v7 = (_DWORD *)(a1 + 23000);
    v8 = IppEchoRequestSetGetNextExpirationTick(a1);
    if ( v8 && (!v2 || (int)(v8 - v2) < 0) )
    {
      v7 = (_DWORD *)(a1 + 23000);
      *(_DWORD *)(a1 + 23000) = 0;
      v2 = v8;
    }
    if ( v2 == v8 )
    {
      *v7 |= 0x10000u;
    }
    v9 = IppPhysicalInterfaceRequestSetGetNextExpirationTick(a1);
    if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
    {
      v2 = v9;
      *v7 = 0;
    }
    if ( v2 == v9 )
    {
      *v7 |= 0x20000u;
    }
  }
  return v2;
}
