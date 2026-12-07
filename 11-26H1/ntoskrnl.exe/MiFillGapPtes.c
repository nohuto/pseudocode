/*
 * XREFs of MiFillGapPtes
 * Callers:
 *     <none>
 * Callees:
 *     MiGetContainingPageTable
 *     MiIncreaseUsedPtesInPfn
 *     MiMakeValidPte
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

__int64 __fastcall MiFillGapPtes(__int64 a1, unsigned __int64 *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  char v6; // si
  unsigned __int64 v8; // rcx
  unsigned __int64 ValidPte; // rax
  int v10; // ecx
  ULONG_PTR ContainingPageTable; // rax
  __int64 v12; // r11
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 184);
  v6 = a3;
  if ( (*a2 & 1) != 0 )
  {
    if ( a3 )
    {
      LOBYTE(v3) = (*a2 & 0x80u) != 0LL;
      return v3;
    }
  }
  else
  {
    v8 = (unsigned __int64)a2;
    if ( a3 )
    {
      v8 = 0LL;
    }
    ValidPte = MiMakeValidPte(v8, *(_QWORD *)(v4 + 8LL * a3), a3 != 0 ? -1476395004 : 536870913);
    if ( (MiFlags & 0x8000000) == 0 && ((unsigned __int8)(1 << v6) & (unsigned __int8)byte_140E2DA49) != 0 )
    {
      ValidPte &= ~0x20uLL;
    }
    v13 = ValidPte;
    v10 = 0;
    if ( (unsigned __int64)a2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v10 = MiSanitizeShadowPxe(0LL, (__int64)&v13);
      ValidPte = v13;
    }
    *a2 = ValidPte;
    if ( v10 )
    {
      MiWritePteShadow((__int64)a2, ValidPte);
    }
    ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)a2);
    MiIncreaseUsedPtesInPfn(48 * ContainingPageTable - 0x220000000000LL, 1);
    *(_QWORD *)(v12 + 24) = (*(_QWORD *)(v12 + 24) + 1LL) ^ (*(_QWORD *)(v12 + 24) ^ (*(_QWORD *)(v12 + 24) + 1LL)) & 0xC000000000000000uLL;
  }
  return 0LL;
}
