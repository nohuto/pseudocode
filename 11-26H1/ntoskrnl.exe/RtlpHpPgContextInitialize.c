/*
 * XREFs of RtlpHpPgContextInitialize
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     memset_0
 *     RtlpHpInitializeLock
 */

__int64 __fastcall RtlpHpPgContextInitialize(
        unsigned __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        int a5,
        _BYTE *a6,
        __int64 a7)
{
  __int128 v11; // xmm0
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rtt
  unsigned __int64 v15; // r8
  __int64 i; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 result; // rax

  memset_0((void *)a1, 0, 0x90uLL);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 48);
  v11 = *a3;
  *(_BYTE *)(a1 + 90) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 56) = a7;
  *(_QWORD *)(a1 + 80) = a4 - 0x2000;
  *(_OWORD *)(a1 + 64) = v11;
  *(_BYTE *)(a1 + 91) = *a6;
  *(_BYTE *)(a1 + 88) = (unsigned int)(a5 - 2) <= 3;
  v12 = qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25)) >> 27);
  v14 = qword_140E27900;
  v13 = _InterlockedCompareExchange64(&qword_140E27900, v12, qword_140E27900);
  if ( v14 != v13 )
  {
    do
    {
      v15 = v13;
      v12 = v13 ^ (v13 >> 12) ^ ((v13 ^ (v13 >> 12)) << 25) ^ ((v13 ^ (v13 >> 12) ^ ((v13 ^ (v13 >> 12)) << 25)) >> 27);
      v13 = _InterlockedCompareExchange64(&qword_140E27900, v12, v13);
    }
    while ( v13 != v15 );
  }
  *(_BYTE *)(a1 + 89) = 29 * v12;
  for ( i = 0LL; i != 4; ++i )
  {
    *(_QWORD *)(a1 + 8 * i + 8) ^= a1 ^ RtlpHpHeapGlobals;
  }
  v17 = *(_QWORD *)(a1 + 40);
  if ( v17 )
  {
    *(_QWORD *)(a1 + 40) = a1 ^ RtlpHpHeapGlobals ^ v17;
  }
  v18 = *(_QWORD *)(a1 + 48);
  if ( v18 )
  {
    *(_QWORD *)(a1 + 48) = a1 ^ RtlpHpHeapGlobals ^ v18;
  }
  RtlpHpInitializeLock((_QWORD *)(a1 + 96), *(unsigned __int8 *)(a1 + 90));
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = a1 + 120;
  *(_QWORD *)(a1 + 120) = a1 + 120;
  result = (RtlpHpLfhPerfFlags & 0x40000) != 0 ? 0x40000 : 0x10000;
  *(_DWORD *)(a1 + 92) = result;
  return result;
}
