/*
 * XREFs of DestroyFunctionDescriptorElement @ 0x1400246D8
 * Callers:
 *     CdcCallback @ 0x1400242F0 (CdcCallback.c)
 *     PopulateFunctionDescriptorArray @ 0x140024F8C (PopulateFunctionDescriptorArray.c)
 *     PopulateFunctionDescriptorElement @ 0x1400250C4 (PopulateFunctionDescriptorElement.c)
 *     PopulateLogicalHandsetElement @ 0x14002519C (PopulateLogicalHandsetElement.c)
 * Callees:
 *     memset @ 0x1400157C0 (memset.c)
 */

void *__fastcall DestroyFunctionDescriptorElement(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1[1];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)a1[3];
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)a1[5];
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)a1[7];
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return memset(a1, 0, 0x50uLL);
}
