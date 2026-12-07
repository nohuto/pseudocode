/*
 * XREFs of HalpPreserveNvsArea
 * Callers:
 *     HalpAcpiPreSleep
 * Callees:
 *     RtlCopyDeviceMemory
 */

__int64 HalpPreserveNvsArea()
{
  unsigned int v0; // esi
  __int64 i; // rdi
  __int64 v2; // rbx
  __int64 result; // rax

  if ( !HalpDisableNvsSaveRestore )
  {
    v0 = 0;
    for ( i = 0LL; (unsigned int)i < HalpNvsRegionCount; v0 += *(_DWORD *)(HalpNvsRegionData + 8 * v2 + 8) )
    {
      v2 = 3 * i;
      RtlCopyDeviceMemory(
        (volatile void *)(HalpNvsPreservedData + v0),
        *(const volatile void **)(HalpNvsRegionData + 24 * i + 16),
        *(unsigned int *)(HalpNvsRegionData + 24 * i + 8));
      result = HalpNvsRegionData;
      i = (unsigned int)(i + 1);
    }
  }
  return result;
}
