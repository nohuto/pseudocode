/*
 * XREFs of RtlpHpSegContextInitialize
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     memset$thunk$772440563353939046
 */

_OWORD *__fastcall RtlpHpSegContextInitialize(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int16 a8,
        _OWORD *a9,
        char a10)
{
  __int64 v11; // rbx
  unsigned __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // ecx
  _OWORD *result; // rax

  v11 = a2;
  memset_thunk_772440563353939046(a1, 0, 0xC0uLL);
  *((_BYTE *)a1 + 11) = 7;
  v14 = (unsigned int)v11 >> 8;
  *a1 = ~(v11 - 1);
  _BitScanReverse(&v15, v14);
  *((_BYTE *)a1 + 8) = v15;
  _BitScanForward(&v15, (unsigned int)v11 >> 20);
  *((_BYTE *)a1 + 9) = v15;
  *((_BYTE *)a1 + 10) = (v14 + 0x1FFF) / v14;
  *((_DWORD *)a1 + 4) = ((~*(_DWORD *)a1 + (((_DWORD)v14 - 1) & (unsigned int)(v14 + 0x1FFF)) - (unsigned int)v14 - 8190) >> 1)
                      - ((v14 - 1) & ((~*(_DWORD *)a1
                                     + (((_DWORD)v14 - 1) & (unsigned int)(v14 + 0x1FFF))
                                     - (unsigned int)v14
                                     - 8190) >> 1));
  v16 = RtlpHpLfhPerfFlags;
  a1[8] = 0LL;
  *((_BYTE *)a1 + 12) = 3 - ((v16 >> 10) & 3);
  *((_BYTE *)a1 + 13) = a10;
  a1[10] = (__int64)(a1 + 9);
  a1[9] = (__int64)(a1 + 9);
  a1[12] = 0LL;
  a1[13] = 0LL;
  *((_WORD *)a1 + 10) = a8 - (_WORD)a1;
  a1[3] = a4;
  *((_WORD *)a1 + 11) = a7 - (_WORD)a1;
  a1[4] = a5;
  a1[17] = a6;
  result = a9;
  a1[7] = a3;
  *(_OWORD *)(a1 + 5) = *a9;
  return result;
}
