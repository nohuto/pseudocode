/*
 * XREFs of BapdpProcessWmdResults
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     BapdpQueryData
 *     BapdpRegisterWmdResult
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void BapdpProcessWmdResults()
{
  __int64 v0; // rcx
  _WORD *Pool2; // rdi
  __int16 v2; // r12
  int v3; // ebx
  int v4; // esi
  __int16 epi16; // r15
  char v6; // r14
  unsigned __int64 v7; // r13
  __int16 v8; // r8
  __int16 v9; // r9
  __int16 v10; // r10
  __int16 v11; // dx
  __int16 v12; // r11
  __int128 v13; // [rsp+30h] [rbp-28h]
  __m128i v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-18h] BYREF
  int v16; // [rsp+48h] [rbp-10h]
  int v17; // [rsp+4Ch] [rbp-Ch]
  unsigned int v18; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int64 v19; // [rsp+B8h] [rbp+60h]

  v15 = 0x473FD43154B8275BLL;
  v16 = 921041836;
  v17 = -1550547808;
  v13 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10000uLL, 'dPaB');
  if ( Pool2 )
  {
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v18 = 0x10000;
    epi16 = 0;
    v6 = 0;
LABEL_3:
    v19 = *((_QWORD *)&v13 + 1);
    v7 = v13;
    while ( (int)BapdpQueryData(v0, &v15, v3, Pool2, &v18, 0LL) >= 0 )
    {
      if ( v6 )
      {
        v8 = Pool2[15];
        v9 = Pool2[16];
        v10 = Pool2[17];
        v11 = Pool2[18];
        v12 = Pool2[19];
        if ( (__int16)Pool2[14] > v2
          || (__int16)Pool2[14] >= v2
          && ((v0 = v7 >> 16, v8 > SWORD1(v7))
           || v8 >= SWORD1(v7)
           && ((v0 = HIDWORD(v7), v9 > SWORD2(v7))
            || v9 >= SWORD2(v7)
            && ((v0 = HIWORD(v7), v10 > SHIWORD(v7))
             || v10 >= SHIWORD(v7)
             && (v11 > epi16
              || v11 >= epi16
              && ((v0 = v19 >> 16, v12 > SWORD1(v19))
               || v12 >= SWORD1(v19) && (v0 = HIDWORD(v19), (__int16)Pool2[20] > SWORD2(v19))))))) )
        {
          v2 = Pool2[14];
          v4 = v3;
          v0 = (unsigned __int16)Pool2[20];
          epi16 = Pool2[18];
          LOWORD(v13) = v2;
          ++v3;
          WORD6(v13) = Pool2[20];
          WORD1(v13) = Pool2[15];
          DWORD1(v13) = *((_DWORD *)Pool2 + 8);
          WORD4(v13) = epi16;
          WORD5(v13) = Pool2[19];
          HIWORD(v13) = Pool2[21];
          goto LABEL_3;
        }
        ++v3;
      }
      else
      {
        v4 = v3;
        v6 = 1;
        ++v3;
        v14 = *(__m128i *)(Pool2 + 14);
        epi16 = _mm_extract_epi16(v14, 4);
        v2 = _mm_cvtsi128_si32(v14);
        v7 = *(_QWORD *)(Pool2 + 14);
        v19 = *(_QWORD *)(Pool2 + 18);
      }
    }
    if ( v6 == 1 && (v4 == v3 || (int)BapdpQueryData(v0, &v15, v4, Pool2, &v18, 0LL) >= 0) )
    {
      BapdpRegisterWmdResult((ULONG *)Pool2);
    }
    ExFreePoolWithTag(Pool2, 0);
  }
}
