/*
 * XREFs of _MuiRegAllocArray
 * Callers:
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegValidateInstalled
 *     RtlpLoadInstallLanguageFallback
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegLangInfoMatchesSpec
 * Callees:
 *     RtlAllocateHeap_0
 */

PVOID __fastcall MuiRegAllocArray(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rax

  v2 = 2LL * a2;
  if ( v2 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  if ( (_DWORD)v2 )
  {
    return RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v2);
  }
  return 0LL;
}
