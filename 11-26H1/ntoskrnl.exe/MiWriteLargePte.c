/*
 * XREFs of MiWriteLargePte
 * Callers:
 *     MiAcquireScrubProtection
 *     MiAddFlushRangeToWindow
 *     MiFlushAndReleaseAttributeWindow
 *     MiHugePageOperation
 *     MiInitializeNewUltraHugeContext
 *     MiInsertLargeUserMapping
 *     MiMapBackgroundPageToZero
 *     MiMapMdlWithLargePages
 *     MiMapWithLargePages
 *     MiReleaseProcessorHugeMappingAtDpc
 *     MiUseProcessorHugeMappingAtDpc
 *     MiZeroLargePage
 *     MiZeroWithUltraSpace
 *     MxMapLargeVa
 * Callees:
 *     MiRewritePteWithLockBit
 *     MiUserPdeOrAbove
 */

unsigned __int64 __fastcall MiWriteLargePte(unsigned __int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r14
  unsigned __int64 v6; // rdi
  unsigned int i; // ecx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // esi
  unsigned __int64 j; // rcx
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  int v20; // eax
  unsigned __int64 v21; // rbp
  unsigned int k; // ebx
  _QWORD *v23; // rcx

  v4 = a3;
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  for ( i = a3; i <= 1; ++i )
  {
    v6 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  if ( a4 )
  {
    v8 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[a4 & 0x1F] & 0xFFF0000000000E7FuLL;
    if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v9 = v8 | 0x121;
      v10 = a4 & 0x4000000;
    }
    else
    {
      v9 = v8 | 0x21;
      if ( v6 >= 0xFFFFF6FB40000000uLL && v6 <= 0xFFFFF6FB7FFFFFFFuLL )
      {
        if ( v6 == 0xFFFFF6FB7DBEDF68uLL )
        {
          v9 = v8 | 0x8000000000000021uLL;
        }
        else if ( (a4 & 0x4000000) == 0 )
        {
          v9 = ((a2 & 0xFFFFFFFFFFLL) << 12) & 0x7FFFFFFFFFFFFFDELL | MmProtectToPteMask[a4 & 0x1F] & 0x7FF0000000000E5ELL | 0x21;
        }
        if ( (unsigned int)MiUserPdeOrAbove(v6) )
        {
          v9 |= 4uLL;
        }
      }
      v19 = (__int64)(v6 << 25) >> 16;
      v10 = a4 & 0x4000000;
      if ( (a4 & 0x4000000) != 0 && v19 >= 0xFFFFF68000000000uLL )
      {
        do
        {
          if ( v19 > 0xFFFFF6FFFFFFFFFFuLL )
          {
            break;
          }
          v19 = (__int64)(v19 << 25) >> 16;
        }
        while ( v19 >= 0xFFFFF68000000000uLL );
      }
      if ( v19 < 0x7FFFFFFF0000LL )
      {
        v9 |= 4uLL;
        goto LABEL_25;
      }
      if ( v19 < 0xFFFF800000000000uLL )
      {
        goto LABEL_25;
      }
      if ( v19 < 0xFFFFF68000000000uLL || v19 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        if ( v19 < qword_140E2E200 || v19 > qword_140E2E210 )
        {
          v20 = (unsigned __int8)word_140E2DD04;
LABEL_26:
          if ( v20 )
          {
            v9 |= 0x100uLL;
          }
          goto LABEL_5;
        }
LABEL_25:
        v20 = HIBYTE(word_140E2DD04);
        goto LABEL_26;
      }
    }
LABEL_5:
    if ( a4 < 0 && (a4 & 5) == 4 )
    {
      v9 |= 0x42uLL;
    }
    v11 = v9 & 0xFFFFFFFFFFFFFFFBuLL;
    if ( (a4 & 0x40000000) == 0 )
    {
      v11 = v9;
    }
    if ( (a4 & 0x20000000) != 0 )
    {
      v12 = ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v11 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL;
    }
    else
    {
      v12 = v11;
    }
    v13 = MiPtesToSupportLargePageSizes[v4];
    v14 = v12 & 0xFFFFFFFFFFFFFEFFuLL;
    if ( (a4 & 0x8000000) == 0 )
    {
      v14 = v12;
    }
    v15 = v14 | 0x80;
    if ( !v10 )
    {
      v15 = v14;
    }
    v16 = 0;
    for ( j = v15 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
          v16 < v13;
          j = (j + 4096) ^ ((j + 4096) ^ j) & 0xFFF0000000000FFFuLL )
    {
      v18 = v16++;
      *(_QWORD *)(v6 + 8 * v18) = j;
    }
    return v6;
  }
  v21 = MiPtesToSupportLargePageSizes[a3];
  for ( k = 0; k < v21; ++k )
  {
    v23 = (_QWORD *)(v6 + 8LL * k);
    if ( *v23 )
    {
      if ( (unsigned int)v4 <= 1 )
      {
        MiRewritePteWithLockBit(0LL, 0LL, v6 + 8LL * k, *(_QWORD *)&RtlpInterceptorRoutines);
      }
      else
      {
        *v23 = 0LL;
      }
    }
  }
  return v6;
}
