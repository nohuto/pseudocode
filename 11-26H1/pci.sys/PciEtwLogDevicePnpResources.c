/*
 * XREFs of PciEtwLogDevicePnpResources
 * Callers:
 *     PciDevice_QueryResources
 *     PciDeviceStartWorker
 * Callees:
 *     PciEtwLogDevicePnpResource
 */

BOOLEAN __fastcall PciEtwLogDevicePnpResources(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned int v4; // esi
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v5; // rdi
  unsigned int i; // ebx
  BOOLEAN result; // al

  v4 = *(_DWORD *)(a2 + 16);
  v5 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 20);
  for ( i = 0; i < v4; ++v5 )
  {
    result = PciEtwLogDevicePnpResource(a1, v5, i++, a3, a4);
  }
  return result;
}
