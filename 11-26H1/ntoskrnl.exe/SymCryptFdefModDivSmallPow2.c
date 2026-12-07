/*
 * XREFs of SymCryptFdefModDivSmallPow2
 * Callers:
 *     SymCryptFdefModDivPow2
 *     SymCryptFdefModInvGeneric
 * Callees:
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptFdefModDivSmallPow2Generic
 *     SymCryptFdefModDivSmallPow2Mulx
 */

__int64 __fastcall SymCryptFdefModDivSmallPow2(__int64 a1, _DWORD *a2, int a3, _DWORD *a4)
{
  if ( (((unsigned __int16)g_SymCryptCpuFeaturesNotPresent | (unsigned __int16)SymCryptCpuFeaturesNeverPresent()) & 0x181) != 0 )
  {
    return SymCryptFdefModDivSmallPow2Generic(a1, a2, a3, a4);
  }
  else
  {
    return SymCryptFdefModDivSmallPow2Mulx(a1, a2, a3, a4);
  }
}
