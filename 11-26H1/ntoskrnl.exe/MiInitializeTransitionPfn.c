/*
 * XREFs of MiInitializeTransitionPfn
 * Callers:
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyPage
 *     MiInitializeImageProtos
 *     MiInitializeNewImageSectionProtos
 * Callees:
 *     KeYieldProcessorEx
 *     MiChangePageAttribute
 *     MiGetContainingPageTable
 *     MiProtectionToCacheAttribute
 *     MiReadPteShadow
 *     MiSetPfnTbFlushStamp
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiInitializeTransitionPfn(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rsi
  ULONG_PTR ContainingPageTable; // r15
  __int64 PteShadow; // rax
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r9
  signed __int64 v11; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // eax
  unsigned __int64 v16; // rbx
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 result; // rax
  __int64 v24; // [rsp+60h] [rbp+18h] BYREF

  v24 = a3;
  v3 = 48 * a1;
  v6 = 48 * a1 - 0x220000000000LL;
  ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)a2);
  *(_QWORD *)v6 = 0LL;
  PteShadow = *a2;
  v9 = 0xFFFFF6FB7DBED000uLL;
  v10 = 0xFFFFF6FB7DBED7F8uLL;
  if ( (unsigned __int64)a2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)a2, *a2);
  }
  if ( (PteShadow & 0x400) == 0 && (PteShadow & 0x800) != 0 )
  {
    PteShadow = MEMORY[0xFFFFDDFFFFFFFFE0];
  }
  *(_QWORD *)(v6 + 16) = PteShadow;
  *(_QWORD *)(v6 + 40) |= 0x8000000000000000uLL;
  v11 = *(_QWORD *)(v6 + 40);
  v12 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v6 + 40),
          ContainingPageTable ^ (v11 ^ ContainingPageTable) & 0xFFFFFF0000000000uLL,
          v11);
  if ( v11 != v12 )
  {
    do
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v6 + 40),
              ContainingPageTable ^ (v12 ^ ContainingPageTable) & 0xFFFFFF0000000000uLL,
              v12);
    }
    while ( v13 != v12 );
  }
  *(_QWORD *)((v3 | 8) - 0x220000000000LL) = a2;
  *(_QWORD *)(v6 + 24) &= ~0x4000000000000000uLL;
  v14 = *(_DWORD *)(v6 + 32);
  if ( (*(_BYTE *)(v6 + 34) & 0x10) != 0 )
  {
    v15 = v14 & 0xFFF8FFFF | 0x30000;
  }
  else
  {
    v15 = v14 & 0xFFF8FFFF | 0x20000;
  }
  *(_DWORD *)(v6 + 32) = v15;
  v16 = *a2;
  if ( (unsigned __int64)a2 < v9 || (unsigned __int64)a2 > v10 )
  {
    v17 = MiProtectionToCacheAttribute((v16 >> 5) & 0x1F);
  }
  else
  {
    v16 = MiReadPteShadow((unsigned __int64)a2, *a2);
    v17 = MiProtectionToCacheAttribute((v16 >> 5) & 0x1F);
  }
  if ( ((*(_DWORD *)(v6 + 32) >> 22) & 3) != v17 )
  {
    MiChangePageAttribute(v6, v17, 1);
  }
  MiSetPfnTbFlushStamp(v6, 0LL, 1);
  *(_QWORD *)(v6 + 24) &= 0xC000000000000000uLL;
  *a2 = MiSwizzleInvalidPte(v16 & 0x3E0 | ((a1 & 0xFFFFFFFFFFLL) << 12) | 0x800, v18);
  v19 = 48 * ContainingPageTable - 0x220000000000LL;
  LODWORD(v24) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v24);
    }
    while ( *(__int64 *)(v19 + 24) < 0 );
  }
  v20 = *(_QWORD *)(v19 + 24);
  v21 = v20 + 1;
  v22 = v20 ^ (v20 + 1);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(v19 + 24) = v21 ^ v22 & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
