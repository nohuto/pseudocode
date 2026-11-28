/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1400213C4
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x14001F704 (IppTimerGetNextExpirationTick.c)
 * Callees:
 *     IppEchoRequestSetGetNextExpirationTick @ 0x140021898 (IppEchoRequestSetGetNextExpirationTick.c)
 *     IppPhysicalInterfaceRequestSetGetNextExpirationTick @ 0x140021930 (IppPhysicalInterfaceRequestSetGetNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x14009BC20 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppReassemblyGetNextExpirationTick @ 0x14009CEFC (IppReassemblyGetNextExpirationTick.c)
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int NextExpirationTick; // eax
  unsigned int v5; // eax
  _DWORD *v6; // rdi
  unsigned int v7; // eax
  unsigned int v8; // eax

  v1 = 0;
  if ( *(_BYTE *)a1 )
  {
    NextExpirationTick = IppCompartmentSetGetNextExpirationTick();
    if ( NextExpirationTick )
      v1 = NextExpirationTick;
    v5 = IppReassemblyGetNextExpirationTick(a1);
    if ( v5 && (!v1 || (int)(v5 - v1) < 0) )
    {
      v1 = v5;
      *(_DWORD *)(a1 + 23000) = 0;
    }
    if ( v1 == v5 )
      *(_DWORD *)(a1 + 23000) |= 0x8000u;
    v6 = (_DWORD *)(a1 + 23000);
    v7 = IppEchoRequestSetGetNextExpirationTick(a1);
    if ( v7 && (!v1 || (int)(v7 - v1) < 0) )
    {
      v6 = (_DWORD *)(a1 + 23000);
      *(_DWORD *)(a1 + 23000) = 0;
      v1 = v7;
    }
    if ( v1 == v7 )
      *v6 |= 0x10000u;
    v8 = IppPhysicalInterfaceRequestSetGetNextExpirationTick(a1);
    if ( v8 && (!v1 || (int)(v8 - v1) < 0) )
    {
      v1 = v8;
      *v6 = 0;
    }
    if ( v1 == v8 )
      *v6 |= 0x20000u;
  }
  return v1;
}
