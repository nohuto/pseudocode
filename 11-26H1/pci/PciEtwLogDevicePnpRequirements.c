/*
 * XREFs of PciEtwLogDevicePnpRequirements @ 0x14002F0E8
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x140078C00 (PciDevice_QueryResourceRequirements.c)
 * Callees:
 *     PciEtwLogDevicePnpRequirement @ 0x14002ED60 (PciEtwLogDevicePnpRequirement.c)
 */

_UNKNOWN **__fastcall PciEtwLogDevicePnpRequirements(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  unsigned int v3; // edi
  __int64 i; // rbx
  __int64 v7; // rax
  unsigned int j; // ebp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = 0;
  for ( i = a2 + 32; v3 < *(_DWORD *)(a2 + 28); ++v3 )
  {
    v7 = *(unsigned int *)(i + 4);
    for ( j = 0; j < (unsigned int)v7; ++j )
    {
      PciEtwLogDevicePnpRequirement(a1, (struct _IO_RESOURCE_DESCRIPTOR *)(i + 32LL * j + 8), v3, j);
      v7 = *(unsigned int *)(i + 4);
    }
    result = (_UNKNOWN **)(32 * v7);
    i += (__int64)(result + 1);
  }
  return result;
}
