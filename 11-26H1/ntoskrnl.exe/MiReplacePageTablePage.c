/*
 * XREFs of MiReplacePageTablePage
 * Callers:
 *     MiTradeForPageTablePage
 *     MmStealTopLevelPage
 * Callees:
 *     KeYieldProcessorEx
 *     MiCopyPageTablePageContents
 *     MiCopyPageTablePageTransitionPtes
 *     MiCopyPageTablePageValidPtes
 *     MiCopyPfnEntryEx
 *     MiGetUltraMapping
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiReadPteShadow
 *     MiReplaceActivePageTableLinks
 *     MiSetPfnContainingFrame
 */

void __fastcall MiReplacePageTablePage(__int64 a1)
{
  __int64 v1; // r8
  __int64 *v2; // r15
  __int64 v3; // r12
  char v5; // r10
  __int64 v6; // r13
  const __m128i *v7; // rdi
  __int64 v8; // rsi
  unsigned __int64 UltraMapping; // rbx
  int ProtectionPfnCompatible; // eax
  unsigned __int64 v11; // r9
  unsigned __int64 ValidPte; // rax
  int v13; // ebx
  __int64 v14; // r13
  __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 PteShadow; // rax
  char v19; // r8
  __int128 v20; // [rsp+20h] [rbp-38h] BYREF
  __int128 v21; // [rsp+30h] [rbp-28h]
  unsigned __int64 v22; // [rsp+40h] [rbp-18h]
  _KSCHEDULING_GROUP_POLICY v23; // [rsp+A0h] [rbp+48h] BYREF
  _KSCHEDULING_GROUP_POLICY v24; // [rsp+A8h] [rbp+50h] BYREF
  unsigned __int64 *v25; // [rsp+B0h] [rbp+58h]
  __int64 v26; // [rsp+B8h] [rbp+60h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(__int64 **)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 24);
  v20 = 0LL;
  v5 = 1;
  v22 = 0LL;
  *(_DWORD *)(a1 + 56) = -1073741823;
  v26 = v1;
  v21 = 0LL;
  if ( *(_DWORD *)(a1 + 64) == 1 )
  {
    v25 = 0LL;
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 1288LL);
    if ( !v16 || ((*(_QWORD *)(((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL) != v3 )
    {
      goto LABEL_29;
    }
  }
  v6 = v3;
  v7 = (const __m128i *)(48 * v3 - 0x220000000000LL);
  v8 = 48 * v1 - 0x220000000000LL;
  if ( (v7[2].m128i_i64[1] & 0xFFFFFFFFFFLL) == v3 )
  {
    v23.Value = 1;
    if ( *(_DWORD *)(a1 + 64) == 1 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 40LL) >> 12;
    }
  }
  else
  {
    v23.Value = 0;
  }
  UltraMapping = MiGetUltraMapping(*(_QWORD *)(a1 + 16) + 96LL, 3LL, 1LL, 4);
  v25 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v8);
  ValidPte = MiMakeValidPte(v11, v26, ProtectionPfnCompatible | 0xA0000000);
  *((_QWORD *)&v21 + 1) = v6;
  v22 = UltraMapping;
  *v25 = ValidPte;
  if ( (int)MiCopyPageTablePageContents((__int64)&v20, (_QWORD *)a1) < 0 )
  {
    v5 = 1;
LABEL_29:
    v13 = DWORD2(v20);
LABEL_30:
    if ( v25 )
    {
      *v25 = 0LL;
    }
    if ( v13 )
    {
      v17 = 0xFFFFDE0000000000uLL;
      do
      {
        PteShadow = *v2;
        if ( (unsigned __int64)v2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v2 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)v2, *v2);
        }
        if ( ((unsigned __int8)PteShadow & (unsigned __int8)v5) == 0 && (PteShadow & 0xC00) == 0x800 )
        {
          if ( qword_140E2DB00 && (PteShadow & 0x10) == 0 )
          {
            PteShadow &= qword_140E2DB08;
          }
          --v13;
          _InterlockedAnd64(
            (volatile signed __int64 *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) + v17 + 24),
            0x7FFFFFFFFFFFFFFFuLL);
        }
        ++v2;
      }
      while ( v13 );
    }
    return;
  }
  v13 = DWORD2(v20);
  v24.Value = 0;
  if ( DWORD2(v20) )
  {
    while ( _interlockedbittestandset64(&v7[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v24);
      }
      while ( v7[1].m128i_i64[1] < 0 );
    }
  }
  else
  {
    while ( _interlockedbittestandset64(&v7[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v24);
      }
      while ( v7[1].m128i_i64[1] < 0 );
    }
  }
  v14 = v7[1].m128i_i64[1];
  if ( !v23.Value
    && (unsigned __int16)v14 != (unsigned __int64)(unsigned int)(v13 + v20 - HIDWORD(v20) - v21 - DWORD1(v20) + 1) )
  {
    v5 = 1;
LABEL_57:
    _InterlockedAdd(&dword_140EF95C8, 1u);
    _InterlockedAnd64(&v7[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_30;
  }
  v5 = 1;
  if ( (unsigned __int16)v7[2].m128i_i32[0] != 1 || (v7[1].m128i_i64[1] & 0x3FFFFFFFFFFF0000LL) != 0 )
  {
    goto LABEL_57;
  }
  v15 = 48 * v3 - 0x220000000000LL;
  v24.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v24);
    }
    while ( *(__int64 *)(v8 + 24) < 0 );
  }
  *(_QWORD *)(v8 + 24) = v14 ^ (*(_QWORD *)(v8 + 24) ^ v14) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  _InterlockedAnd64(&v7[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  MiCopyPageTablePageTransitionPtes((__int64)&v20, (_QWORD *)a1);
  MiCopyPageTablePageValidPtes((int *)&v20, (_QWORD *)a1);
  *v25 = 0LL;
  if ( v23.Value )
  {
    v23.Value = 0;
    while ( _interlockedbittestandset64(&v7[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v23);
      }
      while ( v7[1].m128i_i64[1] < 0 );
    }
    v23.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v23);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    v19 = 6;
    if ( (*(_DWORD *)(a1 + 60) & 0x410000) != 0x410000 )
    {
      v19 = 4;
    }
    MiCopyPfnEntryEx(v8, v7, v19);
    MiSetPfnContainingFrame(v8, v26);
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    _InterlockedAnd64(&v7[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (*(_DWORD *)(v15 + 36) & 0x4000000) != 0 )
  {
    MiReplaceActivePageTableLinks(*(_QWORD *)a1, v8, v15);
  }
  *(_DWORD *)(a1 + 56) = 0;
}
