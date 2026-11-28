/*
 * XREFs of ??0CRC64@@QEAA@PEBXI@Z @ 0x1805AD39C
 * Callers:
 *     ?HashAppID@@YAJPEBGPEAGI@Z @ 0x1805B4EB8 (-HashAppID@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

CRC64 *__fastcall CRC64::CRC64(CRC64 *this, char *a2, unsigned int a3)
{
  unsigned __int64 v4; // r10
  char *v5; // r9
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r10
  unsigned __int8 v8; // al
  unsigned __int64 v9; // r10
  char v10; // al
  CRC64 *result; // rax

  v4 = -1LL;
  while ( a3 > 4 )
  {
    v5 = a2;
    v6 = CRC64_LOOKUP_TABLE[(unsigned __int8)(*a2 ^ v4)] ^ (v4 >> 8);
    v7 = CRC64_LOOKUP_TABLE[(unsigned __int8)(a2[1] ^ v6)] ^ (v6 >> 8);
    v8 = a2[2] ^ v7;
    a2 += 4;
    v9 = CRC64_LOOKUP_TABLE[v8] ^ (v7 >> 8);
    v4 = CRC64_LOOKUP_TABLE[(unsigned __int8)(v5[3] ^ v9)] ^ (v9 >> 8);
    a3 -= 4;
  }
  for ( ; a3; --a3 )
  {
    v10 = *a2++;
    v4 = CRC64_LOOKUP_TABLE[(unsigned __int8)(v4 ^ v10)] ^ (v4 >> 8);
  }
  result = this;
  *(_QWORD *)this = v4;
  return result;
}
