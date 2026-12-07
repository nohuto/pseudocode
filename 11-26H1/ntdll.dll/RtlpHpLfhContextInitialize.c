/*
 * XREFs of RtlpHpLfhContextInitialize
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpInitializeLfhRandomDataArray
 */

_QWORD *__fastcall RtlpHpLfhContextInitialize(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rtt
  unsigned __int64 v12; // rdi
  unsigned __int8 v13; // al

  memset_thunk_772440563353939046((void *)a1, 0, 0x6C0uLL);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 48);
  *(_BYTE *)(a1 + 65) = *(_BYTE *)(a2 + 8);
  v6 = 0LL;
  *(_WORD *)(a1 + 66) = *(_WORD *)(a2 + 64) - a1;
  do
  {
    *(_QWORD *)(a1 + 8 * v6++ + 8) ^= a1 ^ RtlpHpHeapGlobals;
  }
  while ( v6 != 4 );
  v7 = *(_QWORD *)(a1 + 40);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 40) = a1 ^ RtlpHpHeapGlobals ^ v7;
  }
  v8 = *(_QWORD *)(a1 + 48);
  if ( v8 )
  {
    *(_QWORD *)(a1 + 48) = a1 ^ RtlpHpHeapGlobals ^ v8;
  }
  v9 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
  v11 = qword_1801C3F00;
  v10 = _InterlockedCompareExchange64(&qword_1801C3F00, v9, qword_1801C3F00);
  if ( v11 != v10 )
  {
    do
    {
      v12 = v10;
      v9 = v10 ^ (v10 >> 12) ^ ((v10 ^ (v10 >> 12)) << 25) ^ ((v10 ^ (v10 >> 12) ^ ((v10 ^ (v10 >> 12)) << 25)) >> 27);
      v10 = _InterlockedCompareExchange64(&qword_1801C3F00, v9, v10);
    }
    while ( v10 != v12 );
  }
  v13 = 64;
  *(_QWORD *)(a1 + 80) = 0x2545F4914F6CDD1DLL * v9;
  if ( a3 <= 0x40 )
  {
    v13 = a3;
  }
  *(_BYTE *)(a1 + 64) = v13;
  if ( v13 > 1u )
  {
    *(_QWORD *)(a1 + 56) = (char *)&unk_180195B90
                         + ((unsigned __int64)((62 - (64 - v13)) * (64 - (unsigned int)v13 + 61)) >> 1);
  }
  memset64((void *)(a1 + 448), 1uLL, 0x80uLL);
  *(_BYTE *)(a1 + 74) = 2;
  *(_WORD *)(a1 + 68) = 0;
  return RtlpInitializeLfhRandomDataArray();
}
