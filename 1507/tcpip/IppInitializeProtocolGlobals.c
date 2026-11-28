/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C0154D2C
 * Callers:
 *     IppStartProtocolManager @ 0x1C007E3A0 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C008DA44 (IppInitializeLockedHashTable.c)
 *     IppInitializeLockedList @ 0x1C00A2C7C (IppInitializeLockedList.c)
 */

void __fastcall IppInitializeProtocolGlobals(__int64 a1)
{
  IppInitializeLockedList(a1 + 17856);
  *(_QWORD *)(a1 + 17904) = a1 + 17896;
  *(_QWORD *)(a1 + 17896) = a1 + 17896;
  IppInitializeLockedHashTable(a1 + 17912);
  IppInitializeLockedList(a1 + 17944);
  IppInitializeLockedList(a1 + 456);
}
