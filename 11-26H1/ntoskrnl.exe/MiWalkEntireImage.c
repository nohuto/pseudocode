/*
 * XREFs of MiWalkEntireImage
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiCheckControlArea
 *     MiFreeRetpolineImportInfo
 *     MiMakeRestOfImageHot
 *     MiRelocateFinish
 *     MiSwitchBaseAddress
 *     MiValidateSectionNewSecurity
 * Callees:
 *     memset_0
 *     MiDecayPfnFullyInitialized
 *     MiGetControlAreaPartition
 *     MiGetImageSubsectionBounds
 *     MiGetSectionStrongImageReference
 *     MiWalkEntireSubsection
 */

__int64 __fastcall MiWalkEntireImage(__int64 a1)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rsi
  int v4; // edi
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-69h] BYREF
  __int64 v8; // [rsp+28h] [rbp-61h] BYREF
  int v9; // [rsp+34h] [rbp-55h]
  unsigned __int64 v10; // [rsp+50h] [rbp-39h]
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-31h]
  __int64 ControlAreaPartition; // [rsp+60h] [rbp-29h]
  _KPROCESS *Process; // [rsp+68h] [rbp-21h]
  __int64 v14; // [rsp+78h] [rbp-11h]
  int v15; // [rsp+80h] [rbp-9h]

  memset_0(&v8, 0, 0x98uLL);
  v2 = *(_QWORD *)a1;
  v7 = a1;
  v3 = *(_QWORD *)(v2 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (MiFlags & 0x8000) == 0
    || (*(_DWORD *)(v2 + 92) & 0xC0000) == 0
    || *(_QWORD *)(v3 + 64)
    || (result = MiGetSectionStrongImageReference(*(_QWORD *)(v2 + 96) & 0xFFFFFFFFFFFFFFF8uLL), (int)result >= 0) )
  {
    if ( (dword_140E36988 & 1) != 0 )
    {
      v9 |= 0x10u;
    }
    ControlAreaPartition = MiGetControlAreaPartition(v2);
    if ( (*(_DWORD *)(a1 + 24) & 1) == 0 && (*(_DWORD *)(v2 + 56) & 0x800) != 0 )
    {
      v9 |= 1u;
    }
    v4 = 0;
    Process = KeGetCurrentThread()->ApcState.Process;
    v10 = v3;
    v14 = -1LL;
    v15 = 9;
    v5 = v2 + 128;
    while ( v5 )
    {
      v8 = v5;
      v5 = *(_QWORD *)(v5 + 16);
      if ( (unsigned int)MiGetImageSubsectionBounds((__int64)&v7) )
      {
        v4 = MiWalkEntireSubsection((__int64)&v7);
        if ( v4 < 0 )
        {
          break;
        }
      }
    }
    if ( ListEntry )
    {
      MiDecayPfnFullyInitialized(ListEntry, 0LL);
    }
    return (unsigned int)v4;
  }
  return result;
}
