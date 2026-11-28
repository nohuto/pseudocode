/*
 * XREFs of StateObjectListClear @ 0x18004D0BC
 * Callers:
 *     KeyStateListDestroy @ 0x18004C830 (KeyStateListDestroy.c)
 *     EnumTableClear @ 0x18004CFE0 (EnumTableClear.c)
 * Callees:
 *     StateObjectListRemove @ 0x18004D900 (StateObjectListRemove.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall StateObjectListClear(__int64 a1, void (__fastcall *a2)(__int64))
{
  __int64 v4; // rdx
  __int64 v5; // rbx

  while ( 1 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( !v4 )
      break;
    v5 = StateObjectListRemove(a1, *(_QWORD *)(v4 + 16));
    a2(v5);
  }
}
