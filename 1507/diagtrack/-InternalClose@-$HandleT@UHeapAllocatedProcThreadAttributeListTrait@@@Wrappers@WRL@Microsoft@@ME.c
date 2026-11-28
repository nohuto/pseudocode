/*
 * XREFs of ?InternalClose@?$HandleT@UHeapAllocatedProcThreadAttributeListTrait@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18009DED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::InternalClose(__int64 a1)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v1; // rbx

  v1 = *(_PROC_THREAD_ATTRIBUTE_LIST **)(a1 + 8);
  DeleteProcThreadAttributeList(v1);
  operator delete[](v1);
  return 1;
}
