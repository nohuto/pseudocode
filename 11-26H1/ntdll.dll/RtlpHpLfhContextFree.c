/*
 * XREFs of RtlpHpLfhContextFree
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpFreeHeapSlow
 *     RtlpHpMetadataFree
 *     RtlpHpReallocMove
 * Callees:
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpTlLogGCScheduled
 *     RtlpLogHeapFailure
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpLfhContextFree(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v6; // r9d
  unsigned int v7; // edx
  unsigned __int64 v8; // rsi
  int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  signed __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  signed __int64 v15; // rtt
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  signed __int64 v18; // rax
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  __int64 v22; // r8
  __int64 v23; // rcx
  signed __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  void **TlsExpansionSlots; // rdx
  signed __int64 v30; // [rsp+50h] [rbp+8h]
  int v31; // [rsp+5Ch] [rbp+14h]

  v6 = qword_1801C3EC8 ^ *(_DWORD *)(a2 + 40) ^ (a2 >> 12);
  v7 = a3 - HIWORD(v6) - a2;
  v8 = (v7 * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6) + a1 + 72)) >> 32;
  if ( v7 != (_DWORD)v8 * (unsigned __int16)v6 )
  {
    return 0LL;
  }
  v9 = *(_DWORD *)(a1 + 76);
  if ( (v9 & 0xFFC0) != 0 )
  {
    TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
    if ( !TlsExpansionSlots )
    {
      goto LABEL_28;
    }
    v10 = (unsigned __int64)TlsExpansionSlots[(unsigned int)(unsigned __int16)v9 - 64];
  }
  else
  {
    v10 = __readgsqword(8 * (unsigned int)(unsigned __int16)v9 + 5248);
  }
  if ( !v10 )
  {
LABEL_28:
    LOWORD(v10) = RtlpHpLfhThreadDataInitializeSet(a1);
  }
  if ( (_WORD)v10 == *(_WORD *)(a2 + 46) && *(_BYTE *)(a2 + 22) != 1 )
  {
    v22 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v8 & 0x1F);
    v23 = *(_QWORD *)(a2 + 8 * (v8 >> 5) + 64);
    *(_QWORD *)(a2 + 8 * (v8 >> 5) + 64) = v22 & v23;
    if ( ((unsigned int)v23 & ~(_DWORD)v22) != 0 )
    {
      ++*(_WORD *)(a2 + 32);
      return 1LL;
    }
LABEL_21:
    RtlpLogHeapFailure(17, *(_QWORD *)a1, a3, a2, v8, 0LL);
    return 0LL;
  }
  v11 = (unsigned int)*(_QWORD *)(a2 + 8 * (v8 >> 5) + 64);
  if ( !_bittest64(&v11, v8 & 0x1F) )
  {
    goto LABEL_21;
  }
  v12 = *(_QWORD *)(a2 + 16);
  do
  {
    v31 = HIDWORD(v12);
    v30 = v12;
    if ( BYTE6(v12) == 1 )
    {
      BYTE6(v30) = 2;
    }
    if ( a3 )
    {
      v13 = *(_QWORD *)(a1 + 80);
      *(_WORD *)a3 = v12;
      LOWORD(v30) = v8 + 1;
      *(_DWORD *)(a3 + 8) = HIDWORD(v13) ^ a3 ^ __ROL4__(*(_DWORD *)a3 ^ v13, v12);
    }
    WORD1(v30) = WORD1(v12) + 1;
    v14 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
    v15 = v12;
    v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 16), v30, v12);
  }
  while ( v15 != v12 );
  if ( !*(_BYTE *)(v14 + a1 + 92) )
  {
    *(_BYTE *)(v14 + a1 + 92) = 1;
    if ( !(_DWORD)qword_1801C4280 )
    {
      if ( Timer )
      {
        if ( !byte_1801C8928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
        {
          TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
          if ( (RtlpHpHeapFeatures & 0x10) != 0 )
          {
            RtlpHpTlLogGCScheduled(v26, v25, v27, v28);
          }
        }
      }
    }
  }
  if ( BYTE2(v31) == 1 )
  {
    v16 = a1 + ((unsigned __int64)(unsigned __int16)v31 << 6);
    _m_prefetchw((const void *)(v16 + 8));
    v17 = *(_QWORD *)(a2 + 24);
    v18 = *(_QWORD *)(v16 + 8);
    *(_QWORD *)(a2 + 24) = v17 ^ (v18 ^ v17) & 0xFFFFFFFFFFFFF000uLL;
    v20 = v18;
    v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 8), a2 | v18 & 0xFFF, v18);
    if ( v20 != v19 )
    {
      do
      {
        v24 = v19;
        *(_QWORD *)(a2 + 24) = v17 ^ (v19 ^ v17) & 0xFFFFFFFFFFFFF000uLL;
        v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 8), a2 | v19 & 0xFFF, v19);
      }
      while ( v19 != v24 );
    }
  }
  return 1LL;
}
