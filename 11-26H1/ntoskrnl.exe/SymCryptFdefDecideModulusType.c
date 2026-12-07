/*
 * XREFs of SymCryptFdefDecideModulusType
 * Callers:
 *     SymCryptFdefIntToModulus
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptDigitsFromBits
 *     SymCryptFdefRawGetValue
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntGetValueLsbits32
 */

__int64 __fastcall SymCryptFdefDecideModulusType(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  int v8; // edi
  unsigned int v9; // ebp
  __int64 *v10; // rbx
  int v11; // edi
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // ecx
  _BYTE v16[16]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE Buf1[48]; // [rsp+40h] [rbp-78h] BYREF

  v8 = 0;
  v9 = SymCryptIntBitsizeOfValue(a1);
  if ( (a4 & 3) != 0 && (SymCryptIntGetValueLsbits32(a1) & 1) != 0 && a3 >= 0xA )
  {
    v8 = 1;
    if ( (a4 & 1) != 0
      && v9 == 384
      && !(unsigned int)SymCryptFdefRawGetValue(a1 + 32, 1, v16, 64LL, 2)
      && !memcmp(Buf1, (char *)&(*SymCryptEcurveParamsNistP384)[3] + 4, 0x30uLL) )
    {
      v8 = 9;
    }
  }
  v10 = SymCryptModulusTypeSelections;
  v11 = ~v8;
  while ( 1 )
  {
    v12 = SymCryptCpuFeaturesNeverPresent();
    v13 = *((_DWORD *)v10 + 1);
    if ( (v12 & v13) == 0 && (v13 & g_SymCryptCpuFeaturesNotPresent) == 0 )
    {
      v14 = *((_DWORD *)v10 + 2);
      if ( (!v14 || a2 <= (unsigned int)SymCryptDigitsFromBits(v14) && v9 <= *((_DWORD *)v10 + 2))
        && (v11 & *((_DWORD *)v10 + 3)) == 0 )
      {
        break;
      }
    }
    v10 += 2;
  }
  return *(unsigned int *)v10;
}
