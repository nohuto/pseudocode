/*
 * XREFs of MiRebaseDynamicRelocationRegions
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     KeFlushEntireTb
 *     MiApplyDynamicRelocations
 *     MiPrepareScpFixupsForNtAndHal
 */

int __fastcall MiRebaseDynamicRelocationRegions(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // r15
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // r12d
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int64 i; // r13
  int result; // eax
  __int64 v12; // [rsp+68h] [rbp+10h]

  v1 = a1;
  v2 = qword_140E37F30[0];
  v3 = 0xFFFFF68000000000uLL;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = qword_140E38000;
  v12 = qword_140E37F30[0];
  if ( (MiFlags & 0x10000) != 0 || qword_140E38000 != 0xFFFFF68000000000uLL )
  {
    v6 = 0;
    v7 = 8 * (((unsigned __int64)qword_140E38000 >> 39) & 0x1FF);
    if ( v7 != 3944 )
    {
      *(_QWORD *)(v7 | 0xFFFFF6FB7DBED000uLL) = MEMORY[0xFFFFF6FB7DBEDF68];
      if ( (MiFlags & 0x400000) == 0 )
      {
        MEMORY[0xFFFFF6FB7DBEDF68] = 0LL;
      }
      KeFlushEntireTb();
    }
    v8 = v5;
    for ( i = 39LL; ; i -= 9LL )
    {
      _mm_lfence();
      MiApplyDynamicRelocations(*(char **)(v4 + 48), *(unsigned int *)(v4 + 64), v3, v8);
      if ( i >= 0xC )
      {
        _mm_lfence();
        MiApplyDynamicRelocations(
          *(char **)(v4 + 48),
          *(unsigned int *)(v4 + 64),
          v3 + (1LL << i) - 1,
          v8 + (1LL << i) - 1);
      }
      if ( (unsigned int)++v6 > 4 )
      {
        break;
      }
      v3 = (v3 >> 9) & 0x7FFFFFFFF8LL | 0xFFFFF68000000000uLL;
      v8 = v5 + ((v8 >> 9) & 0x7FFFFFFFF8LL);
    }
    v1 = a1;
    v2 = v12;
  }
  if ( (MiFlags & 0x10000) != 0 || v2 != 0xFFFFDE0000000000uLL )
  {
    _mm_lfence();
    MiApplyDynamicRelocations(*(char **)(v4 + 48), *(unsigned int *)(v4 + 64), 0xFFFFDE0000000000uLL, v2);
  }
  result = MiPrepareScpFixupsForNtAndHal(v1);
  MmPteBase = v5;
  qword_140E013D0 = v5;
  return result;
}
