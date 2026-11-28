/*
 * XREFs of PciFreeBridgeSubtree @ 0x1C0047558
 * Callers:
 *     PciFreeBridgeSubtree @ 0x1C0047558 (PciFreeBridgeSubtree.c)
 *     PciSpreadBridgesHotplug @ 0x1C0047760 (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciFreeBridgeSubtree @ 0x1C0047558 (PciFreeBridgeSubtree.c)
 */

void __fastcall PciFreeBridgeSubtree(_QWORD **a1)
{
  _QWORD **v2; // rbx
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *v5; // rax

  v2 = a1 + 2;
  while ( 1 )
  {
    v5 = *v2;
    if ( *v2 == v2 )
      break;
    v3 = *v5;
    v4 = (_QWORD *)v5[1];
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v4 != v5 )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    PciFreeBridgeSubtree(v5);
  }
  ExFreePoolWithTag(a1, 0x42696350u);
}
