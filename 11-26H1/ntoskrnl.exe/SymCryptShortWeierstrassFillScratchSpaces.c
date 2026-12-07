/*
 * XREFs of SymCryptShortWeierstrassFillScratchSpaces
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptSizeofEcpointEx
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptShortWeierstrassFillScratchSpaces(unsigned int *a1)
{
  int v2; // r15d
  int v3; // eax
  int v4; // ecx
  int v5; // edi
  int v6; // ebp
  int v7; // ebx
  int v8; // ecx
  unsigned int v9; // ebx
  int v10; // ecx
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  int v21; // eax
  __int64 result; // rax
  unsigned int v23; // r9d

  v2 = SymCryptDigitsFromBits(a1[3]);
  v3 = SymCryptSizeofEcpointFromCurve((__int64)a1);
  v4 = a1[7];
  v5 = v4 << 8;
  v6 = 2 * (v3 + 4 * (a1[9] + 32 * a1[4]));
  a1[11] = v6 + 64;
  v7 = SymCryptSizeofIntFromDigits(v4);
  v8 = v7 + SymCryptSizeofEcpointFromCurve((__int64)a1);
  v9 = a1[23];
  v10 = 2 * v8;
  if ( v6 + 64 <= (v5 | 0x40u) )
  {
    v6 = v5;
  }
  a1[12] = v6 + v10 + a1[9] + 64;
  v11 = v9 * SymCryptSizeofEcpointFromCurve((__int64)a1);
  v12 = a1[9];
  v13 = a1[4];
  a1[13] = ((8 * a1[24] + 31) & 0xFFFFFFE0) + v11;
  v14 = v13 << 8;
  v15 = (unsigned int)v14 | 0x40;
  if ( v15 <= (v14 | 0xC0) + (v13 << 6) + v15 + 2LL * (v13 << 6) )
  {
    LODWORD(v15) = (v14 | 0xC0) + (v13 << 6) + v15 + (v13 << 7);
  }
  v16 = v15 + SymCryptSizeofEcpointEx(v12, 4) + 2 * v12;
  a1[14] = v16;
  if ( v16 <= (unsigned int)SymCryptSizeofIntFromDigits(v2) )
  {
    v16 = SymCryptSizeofIntFromDigits(v2);
  }
  a1[14] = v16;
  v17 = a1[9];
  v18 = SymCryptEcurveDigitsofScalarMultiplier((__int64)a1);
  v19 = SymCryptSizeofIntFromDigits(v18) + v17;
  if ( v19 <= (unsigned int)SymCryptSizeofEcpointFromCurve((__int64)a1) )
  {
    result = SymCryptSizeofEcpointFromCurve((__int64)a1);
  }
  else
  {
    v20 = a1[9];
    v21 = SymCryptEcurveDigitsofScalarMultiplier((__int64)a1);
    result = v20 + (unsigned int)SymCryptSizeofIntFromDigits(v21);
  }
  v23 = a1[12] + a1[13];
  if ( v23 <= a1[14] )
  {
    v23 = a1[14];
  }
  a1[15] = result + v23;
  return result;
}
