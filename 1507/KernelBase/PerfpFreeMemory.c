/*
 * XREFs of PerfpFreeMemory @ 0x180061AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall PerfpFreeMemory(_RTL_AVL_TABLE *a1, PVOID a2)
{
  (*((void (__fastcall **)(PVOID, _QWORD))a1->TableContext + 5))(a2, *((_QWORD *)a1->TableContext + 6));
}
