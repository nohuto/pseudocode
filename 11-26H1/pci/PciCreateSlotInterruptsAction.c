/*
 * XREFs of PciCreateSlotInterruptsAction @ 0x140014D6C
 * Callers:
 *     PciEnableDisableHotPlugInterrupts @ 0x140014940 (PciEnableDisableHotPlugInterrupts.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x14001510C (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x1400152C0 (PciAddCommandToAction.c)
 */

__int64 __fastcall PciCreateSlotInterruptsAction(__int64 a1, char a2, _QWORD *a3)
{
  int v3; // ebx
  int v5; // r10d
  unsigned int i; // edx
  _QWORD *v7; // rcx
  int HotPlugAction; // r9d

  LOBYTE(v3) = 0;
  v5 = a1;
  if ( a2 )
  {
    for ( i = 0; i < 7; ++i )
    {
      if ( *(_DWORD *)(a1 + 8LL * i + 216) )
        v3 = (unsigned __int8)v3 | (1 << i);
    }
    v7 = (_QWORD *)(a1 + 16);
  }
  else
  {
    v7 = (_QWORD *)(a1 + 16);
  }
  HotPlugAction = PciCreateHotPlugAction(*v7, v5, 2, 0, 0LL, (__int64)a3);
  if ( HotPlugAction >= 0 )
    PciAddCommandToAction(*a3, 4LL);
  return (unsigned int)HotPlugAction;
}
