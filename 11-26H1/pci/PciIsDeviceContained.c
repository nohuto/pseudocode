/*
 * XREFs of PciIsDeviceContained @ 0x140010220
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsDeviceContained(__int64 a1)
{
  __int64 i; // rax

  if ( a1 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x31u) )
      return 1;
    for ( i = *(_QWORD *)(a1 + 144); i; i = *(_QWORD *)(i + 136) )
    {
      if ( _bittest64((const signed __int64 *)(i + 1112), 0x24u) )
        return 1;
    }
  }
  return 0;
}
