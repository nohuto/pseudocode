/*
 * XREFs of HsaBuildDefaultDomain
 * Callers:
 *     HsaAttachDeviceDomainInternal
 *     HsaSetDevicePasidTable
 * Callees:
 *     IommupGetTranslationTypeFromPolicy
 *     memset_0
 */

__int64 __fastcall HsaBuildDefaultDomain(__int64 a1, int *a2, char a3)
{
  int v6; // ecx
  int v7; // edx
  __int64 result; // rax
  int TranslationTypeFromPolicy; // eax

  memset_0(a2, 0, 0x70uLL);
  v6 = *(_DWORD *)(a1 + 172);
  v7 = 1;
  if ( (unsigned int)(v6 - 1) > 1 )
  {
    return 3221225473LL;
  }
  if ( a3 )
  {
    TranslationTypeFromPolicy = 1;
  }
  else
  {
    TranslationTypeFromPolicy = IommupGetTranslationTypeFromPolicy(v6);
  }
  a2[1] = TranslationTypeFromPolicy;
  result = 0LL;
  *a2 = v7;
  return result;
}
