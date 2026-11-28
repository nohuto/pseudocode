/*
 * XREFs of PciSaveBridgeRequirements @ 0x1C00476F8
 * Callers:
 *     PciSaveBridgeRequirements @ 0x1C00476F8 (PciSaveBridgeRequirements.c)
 *     PciSpreadBridgesHotplug @ 0x1C0047760 (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciSaveBridgeRequirements @ 0x1C00476F8 (PciSaveBridgeRequirements.c)
 */

__int64 __fastcall PciSaveBridgeRequirements(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  void *v5; // rcx
  __int64 result; // rax
  _QWORD *v7; // rdi
  _QWORD *i; // rbx

  v2 = *(unsigned __int8 *)(a1 + 48);
  v5 = *(void **)(a2 + 8 * v2 + 88);
  if ( v5 )
    ExFreePoolWithTag(v5, 0x42696350u);
  result = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a2 + 8 * v2 + 88) = result;
  v7 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 72) = 0LL;
  for ( i = *(_QWORD **)(a1 + 16); i != v7; i = (_QWORD *)*i )
    result = PciSaveBridgeRequirements(i, a2);
  return result;
}
