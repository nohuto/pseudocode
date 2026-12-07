/*
 * XREFs of LdrpThumbProcessRelocation
 * Callers:
 *     LdrProcessRelocationBlockLongLong
 * Callees:
 *     LdrpArmProcessRelocation
 */

__int64 __fastcall LdrpThumbProcessRelocation(unsigned __int16 *a1, __int64 a2, int a3)
{
  int v4; // eax
  unsigned int v5; // r14d
  __int64 v6; // r15
  __int16 v7; // bx
  __int16 v8; // si
  unsigned __int16 v9; // di
  unsigned int v10; // ebp
  unsigned int v11; // edx
  __int16 v12; // cx

  v4 = *a1 >> 12;
  if ( v4 == 7 )
  {
    v6 = *a1 & 0xFFE;
    v5 = 1;
    v7 = *(_WORD *)(v6 + a2);
    v8 = *(_WORD *)(v6 + a2 + 4);
    v9 = *(_WORD *)(v6 + a2 + 2);
    v10 = *(unsigned __int16 *)(v6 + a2 + 6);
    v11 = a3
        + ((unsigned __int8)v9 | (v9 >> 4) & 0x700 | (unsigned __int16)(2 * ((v7 << 11) | v7 & 0x400)) | (((unsigned __int8)v10 | (unsigned __int16)(2 * ((v8 << 11) | v8 & 0x400)) | (v10 >> 4) & 0x700) << 16));
    *(_WORD *)(v6 + a2) = v7 & 0xFBF0 | ((unsigned __int16)(((unsigned __int16)v11 >> 11) | v11 & 0x800) >> 1);
    v12 = v11 & 0x700;
    v11 >>= 16;
    *(_WORD *)(v6 + a2 + 2) = (unsigned __int8)(a3 + v9) | v9 & 0x8F00 | (16 * v12);
    *(_WORD *)(v6 + a2 + 4) = v8 & 0xFBF0 | ((unsigned __int16)(((unsigned __int16)v11 >> 11) | v11 & 0x800) >> 1);
    *(_WORD *)(v6 + a2 + 6) = (unsigned __int8)v11 | (16 * (v11 & 0x700)) | v10 & 0x8F00;
  }
  else if ( v4 == 5 )
  {
    return (unsigned int)LdrpArmProcessRelocation(a1, a2, a3);
  }
  else
  {
    return 0;
  }
  return v5;
}
