/*
 * XREFs of MiAcquireScrubProtection
 * Callers:
 *     MiScrubLargePage
 * Callees:
 *     MiBeginPageAccessor
 *     MiGetUltraMapping
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiWriteLargePte
 */

__int64 __fastcall MiAcquireScrubProtection(__int64 a1)
{
  __int64 v1; // rbp
  int v2; // r15d
  unsigned __int64 v4; // r14
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 result; // rax
  int ProtectionPfnCompatible; // esi
  unsigned __int64 UltraMapping; // r12
  unsigned __int64 v10; // rbx
  unsigned __int64 *v11; // rbx
  unsigned __int64 ValidPte; // rax
  unsigned __int64 *v13; // r9

  v1 = *(unsigned int *)(a1 + 12);
  v2 = *(_DWORD *)(a1 + 8);
  v4 = *(_QWORD *)a1;
  v5 = MiPageSizes[v1];
  if ( v2 == 1 )
  {
    v6 = qword_140E2EFC0 + 8 * ((v4 >> 18) & 0x3FFFFF);
  }
  else
  {
    v6 = 48 * v4 - 0x220000000000LL;
  }
  result = MiBeginPageAccessor(a1 + 40, v1, v6, v2);
  if ( (_DWORD)result )
  {
    ProtectionPfnCompatible = 4;
    UltraMapping = MiGetUltraMapping(*(_QWORD *)(a1 + 32) + 32 * v1, (unsigned int)v1, MiPageSizes[v1], 4);
    *(_QWORD *)(a1 + 80) = UltraMapping;
    *(_QWORD *)(a1 + 88) = UltraMapping + (v5 << 12) - 1;
    if ( !v2 )
    {
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v6);
    }
    if ( (unsigned int)v1 > 1 )
    {
      v11 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      *(_QWORD *)(a1 + 72) = v11;
      ValidPte = MiMakeValidPte((unsigned __int64)v11, v4, ProtectionPfnCompatible | 0xA0000000);
      v13 = &v11[v5];
      while ( v11 < v13 )
      {
        *v11 = ValidPte;
        ValidPte = (ValidPte + 4096) ^ ((ValidPte + 4096) ^ ValidPte) & 0xFFF0000000000FFFuLL;
        ++v11;
      }
      v10 = (unsigned __int64)&v11[-v5];
    }
    else
    {
      v10 = MiWriteLargePte(UltraMapping, v4, v1, ProtectionPfnCompatible | 0xA4000000);
      *(_QWORD *)(a1 + 72) = v10;
    }
    *(_QWORD *)(a1 + 120) = v10;
    *(_QWORD *)(a1 + 128) = a1 + 64;
    result = 1LL;
    *(_QWORD *)(a1 + 112) = UltraMapping;
  }
  return result;
}
