/*
 * XREFs of RtlpHpLfhContextFree
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataFree
 * Callees:
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpLfhContextFree(__int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v5; // r9d
  unsigned int v6; // ebp
  __int64 v8; // rdx
  unsigned __int64 v9; // r11
  unsigned int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rcx
  signed __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  signed __int64 v18; // rtt
  __int64 *v20; // r9
  signed __int64 v21; // rax
  __int64 v22; // r10
  signed __int64 v23; // r8
  signed __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  signed __int64 v28; // [rsp+50h] [rbp+8h]
  int v29; // [rsp+5Ch] [rbp+14h]

  v5 = qword_140E278C8 ^ *(_DWORD *)(a2 + 40) ^ (a2 >> 12);
  v6 = 0;
  v8 = (unsigned int)a3 - ((_DWORD)a2 + HIWORD(v5));
  v9 = (v8 * (unsigned __int64)LODWORD(a1[8 * (unsigned __int64)*(unsigned __int16 *)(a2 + 44) + 9])) >> 32;
  if ( (_DWORD)v8 != (unsigned __int16)v5
                   * ((v8 * (unsigned __int64)LODWORD(a1[8 * (unsigned __int64)*(unsigned __int16 *)(a2 + 44) + 9])) >> 32) )
  {
    return v6;
  }
  v10 = (*((_DWORD *)a1 + 19) >> 13) & 0x3FFFF;
  _BitScanReverse(&v11, v10);
  v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v11 - 2) + 8LL * (v10 ^ (1 << v11)) + 8)
                  + 8LL * ((*((_DWORD *)a1 + 19) >> 4) & 0x1FF));
  if ( !v12 )
  {
    LOWORD(v12) = RtlpHpLfhThreadDataInitializeSet((__int64)a1);
  }
  if ( (_WORD)v12 != *(_WORD *)(a2 + 46) || *(_BYTE *)(a2 + 22) == 1 )
  {
    v13 = v9;
    v14 = *(_QWORD *)(a2 + 8 * (v9 >> 6) + 64);
    if ( _bittest64(&v14, v9 & 0x3F) )
    {
      v15 = *(_QWORD *)(a2 + 16);
      do
      {
        v29 = HIDWORD(v15);
        v28 = v15;
        if ( BYTE6(v15) == 1 )
        {
          BYTE6(v28) = 2;
        }
        if ( a3 )
        {
          v16 = a1[10];
          *(_WORD *)a3 = v15;
          LOWORD(v28) = v9 + 1;
          *(_DWORD *)(a3 + 8) = HIDWORD(v16) ^ a3 ^ __ROL4__(*(_DWORD *)a3 ^ v16, v15);
        }
        WORD1(v28) = WORD1(v15) + 1;
        v17 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
        v18 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 16), v28, v15);
      }
      while ( v18 != v15 );
      if ( !*((_BYTE *)a1 + v17 + 92) )
      {
        *((_BYTE *)a1 + v17 + 92) = 1;
        if ( !(*(_BYTE *)(*(_QWORD *)(*a1 + 56) + 1LL) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
        {
          RtlpHpEnvCompactionSchedule(*(_QWORD *)(*a1 + 56));
        }
      }
      if ( BYTE2(v29) == 1 )
      {
        v20 = &a1[8 * (unsigned __int64)(unsigned __int16)v29];
        _m_prefetchw(v20 + 1);
        v21 = v20[1];
        v22 = *(_QWORD *)(a2 + 24);
        *(_QWORD *)(a2 + 24) = v22 & 0xFFF | (v21 - (v21 & 0xFFF));
        v23 = _InterlockedCompareExchange64(v20 + 1, v21 & 0xFFF | a2, v21);
        if ( v21 != v23 )
        {
          do
          {
            v25 = v23;
            *(_QWORD *)(a2 + 24) = v22 ^ (v23 ^ v22) & 0xFFFFFFFFFFFFF000uLL;
            v23 = _InterlockedCompareExchange64(v20 + 1, v23 & 0xFFF | a2, v23);
          }
          while ( v23 != v25 );
        }
      }
      return 1;
    }
  }
  else
  {
    v13 = v9;
    v26 = __ROL8__(-2LL, v9 & 0x3F);
    v27 = *(_QWORD *)(a2 + 8 * (v9 >> 6) + 64);
    *(_QWORD *)(a2 + 8 * (v9 >> 6) + 64) = v27 & v26;
    if ( (~v26 & v27) != 0 )
    {
      ++*(_WORD *)(a2 + 32);
      return 1;
    }
  }
  RtlpLogHeapFailure(17, *a1, a3, a2, v13, 0LL);
  return 0LL;
}
