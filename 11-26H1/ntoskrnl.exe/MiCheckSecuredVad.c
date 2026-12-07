/*
 * XREFs of MiCheckSecuredVad
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiCheckResetDiscardVirtualMemory
 *     MiCoalescePlaceholderAllocations
 *     MiCommitFileBackedSection
 *     MiFindPlaceholderVadToReplace
 *     MiFreeVirtualMemory
 *     MiUnmapLockedPagesInUserSpace
 *     MiUnmapViewOfSectionPrepare
 *     MmProtectVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     MiComparePteProtections
 *     MiGetVadPageSize
 *     MiReadVadFlags
 *     PfpPartitionToParent
 */

__int64 __fastcall MiCheckSecuredVad(
        ULONG_PTR a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        __int64 a6)
{
  unsigned int VadFlags; // eax
  __int64 v10; // r10
  __int64 v11; // r11
  unsigned int v12; // ebx
  int v13; // r12d
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rbp
  unsigned int v16; // r9d
  unsigned __int64 i; // rsi
  __int64 v18; // rax
  int v19; // edx
  int v20; // r8d
  __int64 v21; // r10
  __int64 v22; // r11
  char v23; // dl
  bool v24; // cc
  __int64 result; // rax
  unsigned __int64 v26; // [rsp+A0h] [rbp+18h]

  VadFlags = MiReadVadFlags(a1);
  v12 = VadFlags;
  v13 = VadFlags & 0x80000;
  if ( (VadFlags & 0x80000) != 0 && (VadFlags & 0x200000) != 0 )
  {
    v10 = MiGetVadPageSize(VadFlags) << 12;
  }
  v14 = a2 & -v10;
  if ( v14 < (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12 )
  {
    return 3221225541LL;
  }
  v15 = (-v10 & (v10 + v11 + a2 - 1)) - 1;
  if ( v15 > (((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF) )
  {
    return 3221225541LL;
  }
  v16 = 0;
  v26 = v11 + a2 - 1;
  for ( i = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL; i; i = *(_QWORD *)i )
  {
    if ( *(_WORD *)(i + 8) == 2 && i != a6 )
    {
      v18 = PfpPartitionToParent(i + 24);
      if ( ((v18 & 0x40) == 0 || a5 == 1) && v14 <= *(_QWORD *)(i + 32) && v15 >= (v18 & 0xFFFFFFFFFFFFF000uLL) )
      {
        if ( a4 >= 0x55 && (v18 & 8) != 0 )
        {
          return 3221225541LL;
        }
        if ( (v18 & 0x100) != 0 && v13 && (v12 & 0x1000000) != 0 )
        {
          if ( v19 != 17
            || (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) == v22
            || (*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) == v21 )
          {
            return 3221225541LL;
          }
        }
        else if ( (v18 & 4) != 0 )
        {
          if ( a4 < 0x55 )
          {
            if ( ((*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12 == 2147352576
               || (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12 == qword_140E2D9F8
               && qword_140E2D9F8)
              && (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
            {
              return 3221225541LL;
            }
            result = MiComparePteProtections(a1, a2, v26, a4, 1);
            v16 = result;
            if ( (int)result < 0 )
            {
              return result;
            }
          }
        }
        else
        {
          if ( v20 == 2 )
          {
            return 3221225541LL;
          }
          v23 = *((_BYTE *)&MiReadWrite + ((unsigned __int8)a4 & (unsigned __int8)-(a4 < 0x55) & 7));
          if ( (v18 & 1) != 0 )
          {
            v24 = v23 < 10;
          }
          else
          {
            if ( (v18 & 2) == 0 )
            {
              continue;
            }
            v24 = v23 < 11;
          }
          if ( v24 )
          {
            return 3221225541LL;
          }
        }
      }
    }
  }
  return v16;
}
