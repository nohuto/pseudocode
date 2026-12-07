/*
 * XREFs of DxgkClosePhysicalMemoryObjectCB
 * Callers:
 *     <none>
 * Callees:
 *     SmmClosePhysicalObject
 */

void __fastcall DxgkClosePhysicalMemoryObjectCB(struct SYSMM_ADAPTER_OBJECT **a1, __int64 a2, __int64 a3)
{
  SmmClosePhysicalObject(*a1, a2, a3);
}
