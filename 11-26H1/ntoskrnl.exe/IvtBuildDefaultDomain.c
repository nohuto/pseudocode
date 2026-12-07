/*
 * XREFs of IvtBuildDefaultDomain
 * Callers:
 *     IvtAttachDeviceDomainInternal
 *     IvtConfigureAts
 *     IvtSetDevicePasidTable
 * Callees:
 *     IommupGetTranslationTypeFromPolicy
 *     IvtGetBlockedDomain
 *     memset_0
 */

__int64 __fastcall IvtBuildDefaultDomain(__int64 a1, unsigned __int64 *a2, char a3)
{
  int v6; // ecx
  __int64 result; // rax
  int TranslationTypeFromPolicy; // ebx
  int BlockedDomain; // eax

  memset_0(a2, 0, 0x70uLL);
  v6 = *(_DWORD *)(a1 + 308);
  if ( (unsigned int)(v6 - 1) > 1 )
  {
    return 3221225473LL;
  }
  if ( a3 )
  {
    TranslationTypeFromPolicy = 1;
    goto LABEL_7;
  }
  TranslationTypeFromPolicy = IommupGetTranslationTypeFromPolicy(v6);
  if ( TranslationTypeFromPolicy == 1 )
  {
LABEL_7:
    BlockedDomain = IvtGetBlockedDomain(a1, 0LL, a2 + 5);
    goto LABEL_8;
  }
  BlockedDomain = 0;
LABEL_8:
  *((_DWORD *)a2 + 12) = BlockedDomain;
  result = 0LL;
  *((_DWORD *)a2 + 1) = TranslationTypeFromPolicy;
  *(_DWORD *)a2 = 1;
  return result;
}
