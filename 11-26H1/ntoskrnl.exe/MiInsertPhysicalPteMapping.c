/*
 * XREFs of MiInsertPhysicalPteMapping
 * Callers:
 *     MiInsertViewOfPhysicalSection
 *     MiMapLockedPagesInUserSpaceHelper
 * Callees:
 *     KeChangeMemoryAttributes
 *     KeYieldProcessorEx
 *     MiAssignInitialPageAttribute
 *     MiGetContainingPageTable
 *     MiIncreaseUsedPtes
 *     MiLocateLockedVadEvent
 *     MiLookupIoPageNode
 *     MiMakeValidPte
 *     MiProtectionToCacheAttribute
 *     MiShowBadMapper
 */

__int64 __fastcall MiInsertPhysicalPteMapping(__int64 a1)
{
  unsigned __int64 v2; // r12
  unsigned __int64 v3; // r14
  unsigned int v4; // ebx
  int v5; // r15d
  int v6; // ebp
  unsigned int v7; // r8d
  __int64 v8; // rcx
  ULONG_PTR ContainingPageTable; // rax
  __int64 v10; // rbx
  __int64 result; // rax
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_DWORD *)(a1 + 24);
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 48LL);
  v6 = MiProtectionToCacheAttribute(v4);
  if ( v3 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v3 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
  {
    if ( !(unsigned __int16)*(_DWORD *)(48 * v3 - 0x21FFFFFFFFE0LL) )
    {
      MiShowBadMapper(v3, 3uLL, 2);
    }
    if ( (*(_DWORD *)(48 * v3 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0xC00000 )
    {
      MiAssignInitialPageAttribute(48 * v3 - 0x220000000000LL, v6);
    }
    if ( ((*(_DWORD *)(48 * v3 - 0x21FFFFFFFFE0LL) >> 22) & 3) != v6 )
    {
      v4 &= 7u;
      if ( (*(_DWORD *)(48 * v3 - 0x21FFFFFFFFE0LL) & 0xC00000) != 0 )
      {
        if ( (*(_DWORD *)(48 * v3 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0x800000 )
        {
          v4 |= 0x18u;
        }
      }
      else
      {
        v4 |= 8u;
      }
    }
  }
  else
  {
    v12 = MiLookupIoPageNode(v3, 1);
    v4 &= 7u;
    if ( v12 )
    {
      if ( v12 == 2 )
      {
        v4 |= 0x18u;
      }
      else if ( v12 == 1 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v4 |= 0x10u;
    }
    if ( !*(_DWORD *)(a1 + 28) )
    {
      KeChangeMemoryAttributes(v13);
      *(_DWORD *)(a1 + 28) = 1;
      if ( (v5 & 0x1C) == 0x10 )
      {
        _InterlockedOr((volatile signed __int32 *)(MiLocateLockedVadEvent(*(_QWORD *)a1, 8u) + 32), 1u);
      }
    }
  }
LABEL_11:
  v7 = v4 | 0x80000000;
  if ( (v5 & 0x180000) == 0x180000 )
  {
    v7 = v4;
  }
  *(_QWORD *)v2 = MiMakeValidPte(v2, v3, v7);
  MiIncreaseUsedPtes(v8, ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 2);
  ContainingPageTable = MiGetContainingPageTable(v2);
  v14 = 0;
  v10 = 48 * ContainingPageTable;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v14);
    }
    while ( *(__int64 *)(v10 - 0x21FFFFFFFFE8LL) < 0 );
  }
  *(_QWORD *)(v10 - 0x21FFFFFFFFE8LL) = (*(_QWORD *)(v10 - 0x21FFFFFFFFE8LL) + 1LL) ^ (*(_QWORD *)(v10 - 0x21FFFFFFFFE8LL) ^ (*(_QWORD *)(v10 - 0x21FFFFFFFFE8LL) + 1LL)) & 0xC000000000000000uLL;
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v10 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
