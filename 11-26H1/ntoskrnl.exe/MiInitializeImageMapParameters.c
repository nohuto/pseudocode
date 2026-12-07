/*
 * XREFs of MiInitializeImageMapParameters
 * Callers:
 *     MiMapViewOfImageSection
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     MiAllowImageMap
 *     MiArbitraryCodeBlocked
 *     MiDoesImageContainFunctionOverrideFixups
 */

__int64 __fastcall MiInitializeImageMapParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rbp
  __int16 v11; // r11
  unsigned __int64 v12; // rdx
  __int16 v13; // ax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // r10
  __int64 result; // rax
  int v22; // ecx
  unsigned __int64 v23; // r12
  __int64 i; // rcx
  int v25; // eax
  unsigned int v26; // ecx
  int v27; // eax
  __int16 v28; // cx
  int v29; // eax

  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v4 + 88);
  if ( (*(_BYTE *)(v6 + 368) & 1) != 0 && (*(_DWORD *)(v4 + 60) & 0x2000000) == 0 )
  {
    return 3221225506LL;
  }
  v7 = *(_QWORD *)(a1 + 32);
  *(_WORD *)(a1 + 96) = *(_WORD *)(v6 + 1772);
  *(_WORD *)(a1 + 98) = *(_WORD *)(v4 + 54);
  if ( (*(_DWORD *)(v4 + 40) & 0x800000) != 0 )
  {
    *(_DWORD *)(a1 + 56) |= 2u;
  }
  v8 = *(_QWORD *)v7;
  v9 = *(_QWORD *)(v7 + 96);
  v10 = *(_QWORD *)(*(_QWORD *)v7 + 56LL);
  if ( *(_DWORD *)&stru_140E2D510.WaitBlockFill11[136]
    && *(_QWORD *)&stru_140E2D510.WaitBlockFill11[140] == __PAIR64__(
                                                            *(_DWORD *)(*(_QWORD *)(v8 + 56) + 68LL),
                                                            *(_DWORD *)(v10 + 60)) )
  {
    __debugbreak();
  }
  v11 = 0x4000;
  v12 = *(_QWORD *)(v8 + 32);
  if ( ((*(_DWORD *)(v7 + 56) & 0x8000) != 0 && (*(_DWORD *)(v7 + 56) & 0x20) != 0
     || (*(_DWORD *)(v6 + 1532) & 0x2000) != 0)
    && (*(_WORD *)(v8 + 12) & 0x4000) == 0 )
  {
    *(_DWORD *)(a1 + 56) |= 5u;
    *(_DWORD *)(a1 + 48) |= 1u;
  }
  v13 = *(_WORD *)(a1 + 98);
  if ( !v13 )
  {
    if ( (*(_DWORD *)(v6 + 1532) & 0x1000) != 0 || (*(_DWORD *)(v6 + 1532) & 1) != 0 )
    {
      v13 = *(_WORD *)(v10 + 48);
    }
    else
    {
      v13 = *(_WORD *)(a1 + 96);
    }
    *(_WORD *)(a1 + 98) = v13;
  }
  v14 = *(unsigned __int16 *)(v10 + 48);
  if ( v13 != (_WORD)v14 )
  {
    if ( (unsigned int)HalSystemVectorDispatchEntry(v14, v12, a3, a4) )
    {
      *(_DWORD *)(a1 + 56) |= 4u;
      *(_DWORD *)(a1 + 48) |= 2u;
    }
    else
    {
      if ( *(_WORD *)(v4 + 54) )
      {
        return 3221225659LL;
      }
      *(_WORD *)(a1 + 98) = v28;
    }
  }
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(v4 + 16);
  v15 = *(_QWORD *)(v4 + 24);
  *(_QWORD *)(a1 + 64) = v15;
  if ( (*(_DWORD *)(v4 + 40) & 0x20000000) != 0 )
  {
    if ( v12 < 0x100000000LL )
    {
      return 3221225496LL;
    }
    v29 = *(_DWORD *)(a1 + 56);
    if ( (v29 & 4) != 0 )
    {
      return 3221225496LL;
    }
    *(_DWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 56) = v29 & 0xFFFFFFFC | 1;
    if ( (*(_BYTE *)(v10 + 44) & 1) != 0 )
    {
      return 3221226089LL;
    }
    *(_QWORD *)(a1 + 88) = 0x200000LL;
    *(_QWORD *)(a1 + 64) = (v15 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
  }
  v16 = *(_QWORD *)(a1 + 16);
  if ( !v16 || (*(_DWORD *)(v16 + 56) & 0x80000) != 0 || (*(_DWORD *)(v4 + 40) & 0x40000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 40) != 1 )
    {
      return 3221225541LL;
    }
    *(_DWORD *)(a1 + 56) |= 0x800u;
  }
  *(_DWORD *)(a1 + 60) = 0;
  v17 = *(unsigned int *)&stru_140E2D510.BamQosLevel;
  if ( *(_DWORD *)&stru_140E2D510.BamQosLevel && (*(_DWORD *)(*(_QWORD *)(v8 + 56) + 76LL) & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 56) & 0x800) != 0 )
    {
      goto LABEL_25;
    }
    if ( *(_QWORD *)(a1 + 88) != 0x200000LL )
    {
      v18 = *(_QWORD *)(a1 + 64);
      if ( ((v18 & 0xFFF) != 0) + (v18 >> 12) != *(_DWORD *)(v8 + 8)
        || (*(_DWORD *)(v6 + 2012) & 4) != 0
        || (*(_DWORD *)(a1 + 80) & 4) != 0 )
      {
        if ( (unsigned int)MiDoesImageContainFunctionOverrideFixups(v7)
          && (**(_QWORD **)(a1 + 24)
           || *(_QWORD *)(a1 + 64) > ((v20 + *(unsigned int *)(v19 + 64)) & 0xFFFFFFFFFFFFF000uLL)) )
        {
          *(_DWORD *)(a1 + 56) |= 4u;
          *(_DWORD *)(a1 + 48) |= 1u;
        }
      }
      else
      {
        if ( v18 + *(unsigned int *)&stru_140E2D510.BamQosLevel < v18 )
        {
          return 3221225503LL;
        }
        *(_DWORD *)(a1 + 60) |= 0x20u;
        *(_QWORD *)(a1 + 64) = v18 + v17;
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 56) & 0x800) == 0 )
  {
    result = MiAllowImageMap(v6, *(_QWORD *)(a1 + 16), v7, v10);
    if ( (int)result < 0 )
    {
      return result;
    }
    v22 = *(_DWORD *)(v6 + 1872);
    if ( (v22 & 0x10) == 0 || (*(_BYTE *)(v10 + 51) & 4) != 0 )
    {
      goto LABEL_24;
    }
    if ( (*(_BYTE *)(v10 + 44) & 1) != 0 )
    {
      if ( (v22 & 8) != 0 )
      {
        return 3221226089LL;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 56) |= 1u;
    }
LABEL_24:
    v11 = 0x4000;
  }
LABEL_25:
  v23 = v9 & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (*(_DWORD *)(a1 + 56) & 0x800) != 0
    || ((unsigned __int16)v11 & *(_WORD *)(v8 + 12)) != 0 && (*(_DWORD *)(v6 + 1872) & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 56) = *(_DWORD *)(a1 + 56) & 0xFFFFFFFC | 1;
  }
  if ( (*(_DWORD *)(a1 + 80) & 2) != 0 || v6 == PsSecureSystemProcess )
  {
    *(_DWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 56) &= 0xFFFFFFF9;
  }
  if ( *(_QWORD *)(v23 + 32) && (*(_DWORD *)(v7 + 56) & 0x800) == 0 )
  {
    goto LABEL_31;
  }
  v27 = *(_DWORD *)(a1 + 56);
  if ( (v27 & 4) != 0 )
  {
    return 3221225496LL;
  }
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 56) = v27 & 0xFFFFFFFD;
LABEL_31:
  if ( (*(_DWORD *)(a1 + 56) & 0x800) == 0 )
  {
    for ( i = v7 + 128; i; i = *(_QWORD *)(i + 16) )
    {
      if ( (*(_BYTE *)(i + 32) & 0xEu) >= 0xC )
      {
        v25 = MiArbitraryCodeBlocked(*(_QWORD *)(v4 + 96));
        v26 = 0;
        if ( v25 < 0 )
        {
          return (unsigned int)v25;
        }
        return v26;
      }
    }
  }
  return 0LL;
}
