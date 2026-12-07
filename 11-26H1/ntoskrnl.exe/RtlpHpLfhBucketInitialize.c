/*
 * XREFs of RtlpHpLfhBucketInitialize
 * Callers:
 *     RtlpHpLfhBucketActivate
 * Callees:
 *     RtlpHpInitializeLock
 *     RtlpHpLfhOwnerInitialize
 */

bool __fastcall RtlpHpLfhBucketInitialize(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // r11
  __int64 v4; // r9
  unsigned __int8 *v5; // r11
  unsigned __int64 v6; // r8
  __int16 v7; // cx
  unsigned __int64 v8; // rax
  char v9; // al
  bool result; // al

  RtlpHpLfhOwnerInitialize(a1, a2, 1, a3);
  *(_DWORD *)(v3 + 88) = 0;
  RtlpHpInitializeLock((_QWORD *)(v3 + 80), *(unsigned __int8 *)(v4 + 65));
  v6 = (unsigned __int16)RtlpBucketBlockSizes[(*v5 >> 1) + 1];
  *((_DWORD *)v5 + 18) = (v6 + 0xFFFFFFFF) / v6;
  v7 = -1;
  v8 = ((unsigned int)(v6 - 16)
      * (unsigned __int64)(unsigned int)((0x80000 << (((unsigned int)RtlpHpLfhPerfFlags >> 14) & 3)) - 0x10000)
      / 0x3FF0
      + 0x10000)
     / v6;
  if ( (unsigned int)v8 >= 0xFFFF )
  {
    LOWORD(v8) = -1;
  }
  else if ( (unsigned int)(4 * v8) < 0xFFFF )
  {
    v7 = 4 * v8;
  }
  *((_WORD *)v5 + 38) = v8;
  *((_WORD *)v5 + 39) = v7;
  v9 = RtlpHpLfhPerfFlags;
  *(_OWORD *)(v5 + 104) = 0LL;
  result = (v9 & 0x40) != 0;
  v5[106] = 16;
  v5[107] = result;
  return result;
}
