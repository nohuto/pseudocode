/*
 * XREFs of PopCopyFirmwareRuntimeInformationPfnList
 * Callers:
 *     PopBuildMemoryImageHeader
 * Callees:
 *     memmove
 *     PoSetHiberRange
 */

__int64 __fastcall PopCopyFirmwareRuntimeInformationPfnList(_QWORD *MemoryMap, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned int v6; // edx
  PVOID *v7; // r14
  __int64 result; // rax

  v4 = MemoryMap[30];
  if ( v4 )
  {
    v5 = 1LL;
    v6 = (*(_DWORD *)(v4 + 40) >> 12) + ((*(_DWORD *)(v4 + 40) & 0xFFF) != 0);
    if ( v6 <= 1 )
    {
      v5 = v6;
    }
    v7 = (PVOID *)(v4 + 48);
    memmove((void *)(a2 + 912), (const void *)(v4 + 48), 8 * v5);
    for ( *(_DWORD *)(a2 + 904) = v5; v5; --v5 )
    {
      PoSetHiberRange(MemoryMap, 0xC000u, *v7++, 1uLL, 'dMiF');
    }
  }
  else
  {
    *(_DWORD *)(a2 + 904) = 0;
  }
  *(_QWORD *)(a2 + 920) = MemoryMap[32];
  result = MemoryMap[33];
  *(_QWORD *)(a2 + 928) = result;
  return result;
}
