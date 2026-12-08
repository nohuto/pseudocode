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
  __int64 *v2; // r15
  unsigned int v3; // edx
  unsigned int v4; // ebx
  unsigned int v5; // esi
  int CurrentProcessorColor; // eax
  PVOID result; // rax
  __int64 v8; // r14
  PVOID v9; // r12
  __int64 v10; // rdi

  v2 = *(__int64 **)(a1 + 8);
  if ( *(_DWORD *)(a1 + 44) == 2 )
  {
    v5 = *(_DWORD *)(a1 + 104);
    v4 = 0;
  }
  else
  {
    v3 = *(_DWORD *)(*(_QWORD *)(*v2 + 56) + 64LL);
    v4 = 0;
    v5 = (v3 >> 12) + ((v3 & 0xFFF) != 0);
    *(_DWORD *)(a1 + 104) = v5;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  result = ExAllocatePoolMm(256LL, v5 << 12, 1749642573LL, CurrentProcessorColor | 0x80000000);
  v8 = (__int64)result;
  if ( result )
  {
    v9 = result;
    v10 = *(_QWORD *)(a1 + 64);
    while ( v4 < v5 )
    {
      KeCopyPageNoOverride((__int64)v9 + 4096 * v4, (v4 << 12) + v10);
      ++v4;
    }
    MiRevertRelocations(v8, v2, v5);
    return (PVOID)v8;
  }
  return result;
}
