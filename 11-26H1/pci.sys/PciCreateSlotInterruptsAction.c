/*
 * XREFs of PciCreateSlotInterruptsAction
 * Callers:
 *     PciEnableDisableHotPlugInterrupts
 * Callees:
 *     PciAddCommandToAction
 *     PciCreateHotPlugAction
 */

__int64 __fastcall PciCreateSlotInterruptsAction(__int64 a1, char a2, __int64 *a3)
{
  int v3; // ebx
  unsigned int i; // edx
  __int64 *v7; // rcx
  int HotPlugAction; // r9d

  LOBYTE(v3) = 0;
  if ( a2 )
  {
    for ( i = 0; i < 7; ++i )
    {
      if ( *(_DWORD *)(a1 + 8LL * i + 216) )
      {
        v3 = (unsigned __int8)v3 | (1 << i);
      }
    }
    v7 = (__int64 *)(a1 + 16);
  }
  else
  {
    v7 = (__int64 *)(a1 + 16);
    if ( (*(_BYTE *)(*v7 + 184) & 2) != 0 )
    {
      LOBYTE(v3) = 8;
    }
  }
  HotPlugAction = PciCreateHotPlugAction(*v7, a1, 2, 0LL, 0LL, a3);
  if ( HotPlugAction >= 0 )
  {
    PciAddCommandToAction(*a3, 4, (unsigned __int8)v3);
  }
  return (unsigned int)HotPlugAction;
}
