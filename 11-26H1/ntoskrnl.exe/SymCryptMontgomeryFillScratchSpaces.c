/*
 * XREFs of SymCryptMontgomeryFillScratchSpaces
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptSizeofEcpointEx
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptMontgomeryFillScratchSpaces(__int64 a1)
{
  int v2; // r14d
  int v3; // ebx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rdi
  int v6; // r15d
  int v7; // esi
  int v8; // eax
  unsigned __int64 v9; // rbx
  int v10; // eax
  unsigned __int64 v11; // r8
  int v12; // ecx
  unsigned int v13; // esi
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // eax
  __int64 result; // rax

  v2 = SymCryptDigitsFromBits(*(_DWORD *)(a1 + 12));
  v3 = SymCryptSizeofModElementFromModulus(*(_QWORD *)(a1 + 616));
  v4 = (v2 << 8) | 0x40u;
  v5 = ((unsigned int)(v2 << 8) | 0xC0LL) + (unsigned int)(v2 << 6) + v4 + 2LL * (unsigned int)(v2 << 6);
  if ( v4 > v5 )
  {
    v5 = (v2 << 8) | 0x40u;
  }
  if ( (unsigned int)SymCryptSizeofIntFromDigits(v2) > v5 )
  {
    LODWORD(v5) = SymCryptSizeofIntFromDigits(v2);
  }
  v6 = *(_DWORD *)(a1 + 36);
  v7 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 44) = v5;
  v8 = SymCryptSizeofIntFromDigits(v2);
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 48) = v5 + v8 + 6 * v3;
  v9 = (v7 << 8) | 0x40u;
  v10 = SymCryptSizeofEcpointEx(v6, 4);
  v11 = ((unsigned int)(v7 << 8) | 0xC0LL) + v9 + 2LL * (unsigned int)(v7 << 6) + (unsigned int)(v7 << 6);
  v12 = 2 * v6 + ((v7 << 8) | 0x40) + v10;
  v13 = 2 * v6 + v10 + 704 * v7 + 256;
  if ( v9 > v11 )
  {
    v13 = v12;
  }
  *(_DWORD *)(a1 + 56) = v13;
  if ( v13 <= (unsigned int)SymCryptSizeofIntFromDigits(v2) )
  {
    v13 = SymCryptSizeofIntFromDigits(v2);
  }
  *(_DWORD *)(a1 + 56) = v13;
  v14 = SymCryptEcurveDigitsofScalarMultiplier(a1);
  v15 = SymCryptSizeofIntFromDigits(v14) + v6;
  if ( v15 <= (unsigned int)SymCryptSizeofEcpointFromCurve(a1) )
  {
    v17 = SymCryptSizeofEcpointFromCurve(a1);
  }
  else
  {
    v16 = SymCryptEcurveDigitsofScalarMultiplier(a1);
    v17 = v6 + SymCryptSizeofIntFromDigits(v16);
  }
  result = (unsigned int)(*(_DWORD *)((-(__int64)(*(_DWORD *)(a1 + 56) < *(_DWORD *)(a1 + 48)) & 0xFFFFFFFFFFFFFFF8uLL)
                                    + a1
                                    + 56)
                        + v17);
  *(_DWORD *)(a1 + 60) = result;
  return result;
}
