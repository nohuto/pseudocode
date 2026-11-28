/*
 * XREFs of PciEtwLogDevicePnpResources @ 0x14002F504
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciDevice_QueryResources @ 0x140078CA0 (PciDevice_QueryResources.c)
 * Callees:
 *     PciEtwLogDevicePnpResource @ 0x14002F174 (PciEtwLogDevicePnpResource.c)
 */

BOOLEAN __fastcall PciEtwLogDevicePnpResources(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned int v4; // esi
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v5; // rdi
  unsigned int i; // ebx
  BOOLEAN result; // al

  v4 = *(_DWORD *)(a2 + 16);
  v5 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 20);
  for ( i = 0; i < v4; ++v5 )
    result = PciEtwLogDevicePnpResource(a1, v5, i++, a3, a4);
  return result;
}
