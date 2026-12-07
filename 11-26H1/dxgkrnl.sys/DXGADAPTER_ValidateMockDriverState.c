/*
 * XREFs of DXGADAPTER_ValidateMockDriverState
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 */

void __fastcall DXGADAPTER_ValidateMockDriverState(__int64 a1, int a2, const struct _MOCKDRIVERSTATE_VALIDATE_FBR *a3)
{
  MOCKDRIVERSTATE::ValidateMockDriverState(*(MOCKDRIVERSTATE **)(a1 + 5080), a2, a3);
}
