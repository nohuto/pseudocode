/*
 * XREFs of SymCryptTwistedEdwardsFillScratchSpaces
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptSizeofEcpointEx
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptTwistedEdwardsFillScratchSpaces(unsigned int *a1)
{
  int v2; // eax
  int v3; // r14d
  int v4; // ecx
  int v5; // r12d
  unsigned int v6; // r15d
  int v7; // edi
  int v8; // ebp
  int v9; // ebx
  int v10; // ecx
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  int v18; // eax
  __int64 result; // rax
  unsigned int v20; // r9d

  v2 = SymCryptDigitsFromBits(a1[3]);
  v3 = a1[9];
  v4 = a1[7];
  v5 = v2;
  v6 = a1[4];
  v7 = v4 << 8;
  v8 = 8 * (v3 + 32 * v2);
  a1[11] = v8 + 64;
  v9 = SymCryptSizeofIntFromDigits(v4);
  if ( v8 + 64 <= (v7 | 0x40u) )
  {
    v8 = v7;
  }
  v10 = v9 + SymCryptSizeofEcpointFromCurve((__int64)a1) + 32;
  v11 = a1[23];
  a1[12] = v8 + v3 + 2 * v10;
  a1[13] = ((8 * a1[24] + 31) & 0xFFFFFFE0) + v11 * SymCryptSizeofEcpointFromCurve((__int64)a1);
  v12 = SymCryptSizeofEcpointEx(v3, 4);
  v13 = 2 * v3 + v12 + 704 * v6 + 256;
  if ( ((v6 << 8) | 0x40) > ((v6 << 8) | 0xC0LL) + ((v6 << 8) | 0x40) + 2LL * (v6 << 6) + (unsigned __int64)(v6 << 6) )
  {
    v13 = 2 * v3 + ((v6 << 8) | 0x40) + v12;
  }
  a1[14] = v13;
  if ( v13 <= (unsigned int)SymCryptSizeofIntFromDigits(v5) )
  {
    v13 = SymCryptSizeofIntFromDigits(v5);
  }
  v14 = a1[9];
  a1[14] = v13;
  v15 = SymCryptEcurveDigitsofScalarMultiplier((__int64)a1);
  v16 = SymCryptSizeofIntFromDigits(v15) + v14;
  if ( v16 <= (unsigned int)SymCryptSizeofEcpointFromCurve((__int64)a1) )
  {
    result = SymCryptSizeofEcpointFromCurve((__int64)a1);
  }
  else
  {
    v17 = a1[9];
    v18 = SymCryptEcurveDigitsofScalarMultiplier((__int64)a1);
    result = v17 + (unsigned int)SymCryptSizeofIntFromDigits(v18);
  }
  v20 = a1[12] + a1[13];
  if ( v20 <= a1[14] )
  {
    v20 = a1[14];
  }
  a1[15] = result + v20;
  return result;
}
