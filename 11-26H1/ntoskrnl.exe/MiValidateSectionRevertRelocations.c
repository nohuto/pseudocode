/*
 * XREFs of MiValidateSectionRevertRelocations
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     ExAllocatePoolMm
 *     KeCopyPageNoOverride
 *     KeZeroSinglePage
 *     MiModeCopyExceptionFilterEx
 *     MiRevertRelocations
 *     MmGetCurrentProcessorColor
 */

PVOID __fastcall MiValidateSectionRevertRelocations(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v2; // r15
  unsigned int v3; // ebx
  unsigned int v4; // esi
  int CurrentProcessorColor; // eax
  PVOID result; // rax
  __int64 v7; // r14
  PVOID v8; // r12
  __int64 v9; // rdi

  v1 = a1;
  v2 = *(__int64 **)(a1 + 8);
  if ( *(_DWORD *)(a1 + 44) == 2 )
  {
    v4 = *(_DWORD *)(a1 + 104);
    v3 = 0;
  }
  else
  {
    a1 = *(_QWORD *)(*v2 + 56);
    v3 = 0;
    v4 = (*(_DWORD *)(a1 + 64) >> 12) + ((*(_DWORD *)(a1 + 64) & 0xFFF) != 0);
    *(_DWORD *)(v1 + 104) = v4;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = ExAllocatePoolMm(256LL, v4 << 12, 1749642573LL, CurrentProcessorColor | 0x80000000);
  v7 = (__int64)result;
  if ( result )
  {
    v8 = result;
    v9 = *(_QWORD *)(v1 + 64);
    while ( v3 < v4 )
    {
      KeCopyPageNoOverride((__int64)v8 + 4096 * v3, (v3 << 12) + v9, 1LL);
      ++v3;
    }
    MiRevertRelocations(v7, v2, v4);
    return (PVOID)v7;
  }
  return result;
}
