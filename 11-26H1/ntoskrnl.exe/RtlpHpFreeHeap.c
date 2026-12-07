/*
 * XREFs of RtlpHpFreeHeap
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPages
 *     ExFreeHeapPool
 *     ExpAllocatePoolWithTagFromNode
 *     ExpFreeHeapSpecialPool
 *     ExpHpCompactHeapCallback
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLargeFree
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegFreeInternal
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpFreeHeap(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r10
  unsigned __int64 v5; // rdx
  char v6; // cl
  unsigned __int64 v7; // r8
  __int64 v8; // r8
  unsigned __int64 v9; // rsi
  unsigned int v10; // ebx
  unsigned int v12; // ebx
  __int64 *v13; // r14
  __int64 v14; // rdx
  unsigned __int64 v15; // r11
  unsigned int v16; // edx
  unsigned int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rcx
  signed __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  signed __int64 v24; // rtt
  __int64 *v26; // r9
  signed __int64 v27; // rax
  __int64 v28; // r10
  signed __int64 v29; // r8
  signed __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  int v34; // [rsp+34h] [rbp-24h]
  signed __int64 v35; // [rsp+78h] [rbp+20h]

  if ( (_WORD)a2 )
  {
    v4 = a1 + 320;
  }
  else
  {
    v31 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((a2 - qword_140E68A48) >> 20));
    if ( !v31 || (_DWORD)v31 == 3 )
    {
      return RtlpHpLargeFree(a1, a2) != 0;
    }
    if ( (_DWORD)v31 == 2 )
    {
      v4 = a1 + 512;
    }
    else
    {
      v4 = a1 + 320;
    }
  }
  v5 = *(_QWORD *)v4 & a2;
  if ( (v5 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v5 + 0x10)) != v4 )
  {
    v10 = 0;
    RtlpLogHeapFailure(9, *(_QWORD *)(v4 + 56), a2, 0LL, 0LL, 0LL);
    return v10;
  }
  v6 = *(_BYTE *)(v4 + 8);
  v7 = v5 + 32LL * ((unsigned int)(a2 - v5) >> v6);
  v8 = v7 - 32LL * *(unsigned __int8 *)(v7 + 26);
  v9 = v5 + ((unsigned int)((__int64)(v8 - v5) >> 5) << v6);
  if ( *(_BYTE *)(v8 + 24) + (v9 == a2) != 11 )
  {
    return (unsigned int)RtlpHpSegFreeInternal(v4, a2, v8, 0LL);
  }
  v12 = 0;
  v13 = *(__int64 **)(v4 + 24);
  v14 = (unsigned int)a2
      - ((_DWORD)v9
       + (((unsigned int)qword_140E278C8 ^ *(_DWORD *)(v9 + 40) ^ (unsigned int)(v9 >> 12)) >> 16));
  v15 = (v14 * (unsigned __int64)LODWORD(v13[8 * (unsigned __int64)*(unsigned __int16 *)(v9 + 44) + 9])) >> 32;
  if ( (_DWORD)v14 == (unsigned __int16)(qword_140E278C8 ^ *(_WORD *)(v9 + 40) ^ (v9 >> 12)) * (_DWORD)v15 )
  {
    v16 = (*((_DWORD *)v13 + 19) >> 13) & 0x3FFFF;
    _BitScanReverse(&v17, v16);
    v18 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v17 - 2) + 8LL * (v16 ^ (1 << v17)) + 8)
                    + 8LL * ((*((_DWORD *)v13 + 19) >> 4) & 0x1FF));
    if ( !v18 )
    {
      LOWORD(v18) = RtlpHpLfhThreadDataInitializeSet(*(_QWORD *)(v4 + 24));
    }
    if ( (_WORD)v18 != *(_WORD *)(v9 + 46) || *(_BYTE *)(v9 + 22) == 1 )
    {
      v19 = v15;
      v20 = *(_QWORD *)(v9 + 8 * (v15 >> 6) + 64);
      if ( _bittest64(&v20, v15 & 0x3F) )
      {
        v21 = *(_QWORD *)(v9 + 16);
        do
        {
          v34 = HIDWORD(v21);
          v35 = v21;
          if ( BYTE6(v21) == 1 )
          {
            BYTE6(v35) = 2;
          }
          if ( a2 )
          {
            v22 = v13[10];
            *(_WORD *)a2 = v21;
            LOWORD(v35) = v15 + 1;
            *(_DWORD *)(a2 + 8) = HIDWORD(v22) ^ a2 ^ __ROL4__(*(_DWORD *)a2 ^ v22, v21);
          }
          WORD1(v35) = WORD1(v21) + 1;
          v23 = (unsigned __int64)*(unsigned __int16 *)(v9 + 44) << 6;
          v24 = v21;
          v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 16), v35, v21);
        }
        while ( v24 != v21 );
        if ( !*((_BYTE *)v13 + v23 + 92) )
        {
          *((_BYTE *)v13 + v23 + 92) = 1;
          if ( !(*(_BYTE *)(*(_QWORD *)(*v13 + 56) + 1LL) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
          {
            RtlpHpEnvCompactionSchedule(*(_QWORD *)(*v13 + 56));
          }
        }
        if ( BYTE2(v34) == 1 )
        {
          v26 = &v13[8 * (unsigned __int64)(unsigned __int16)v34];
          _m_prefetchw(v26 + 1);
          v27 = v26[1];
          v28 = *(_QWORD *)(v9 + 24);
          *(_QWORD *)(v9 + 24) = v28 & 0xFFF | (v27 - (v27 & 0xFFF));
          v29 = _InterlockedCompareExchange64(v26 + 1, v27 & 0xFFF | v9, v27);
          if ( v27 != v29 )
          {
            do
            {
              v30 = v29;
              *(_QWORD *)(v9 + 24) = v28 ^ (v29 ^ v28) & 0xFFFFFFFFFFFFF000uLL;
              v29 = _InterlockedCompareExchange64(v26 + 1, v29 & 0xFFF | v9, v29);
            }
            while ( v29 != v30 );
          }
        }
        return 1;
      }
    }
    else
    {
      v19 = v15;
      v32 = __ROL8__(-2LL, v15 & 0x3F);
      v33 = *(_QWORD *)(v9 + 8 * (v15 >> 6) + 64);
      *(_QWORD *)(v9 + 8 * (v15 >> 6) + 64) = v32 & v33;
      if ( (~v32 & v33) != 0 )
      {
        ++*(_WORD *)(v9 + 32);
        return 1;
      }
    }
    RtlpLogHeapFailure(17, *v13, a2, v9, v19, 0LL);
  }
  return v12;
}
