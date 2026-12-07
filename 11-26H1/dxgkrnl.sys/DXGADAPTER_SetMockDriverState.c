/*
 * XREFs of DXGADAPTER_SetMockDriverState
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 */

void __fastcall DXGADAPTER_SetMockDriverState(__int64 a1, int a2, char **a3)
{
  MOCKDRIVERSTATE::SetMockDriverState(*(__int64 **)(a1 + 5080), a2, a3);
}
