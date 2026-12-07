/*
 * XREFs of DxgkDestroyPhysicalMemoryObjectCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     SmmClosePhysicalObject
 */

void __fastcall DxgkDestroyPhysicalMemoryObjectCB(struct SYSMM_PHYSICAL_OBJECT **a1, __int64 a2, __int64 a3)
{
  struct SYSMM_ADAPTER_OBJECT *v4; // rcx

  v4 = a1[1];
  if ( v4 )
  {
    SmmClosePhysicalObject(v4, a2, a3);
  }
  SysMmUnreferencePhysicalObject(*a1);
}
