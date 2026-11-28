/*
 * XREFs of IPsecDestroyFwdStateTokenInfo @ 0x14026F590
 * Callers:
 *     IPsecFreeFwdState @ 0x14026F708 (IPsecFreeFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1402705F8 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpAleReleaseTokenInformationById @ 0x1400AF734 (WfpAleReleaseTokenInformationById.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPsecDestroyFwdStateTokenInfo(__int64 a1, unsigned int a2)
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    WfpAleReleaseTokenInformationById((_DWORD *)(*(_QWORD *)(a1 + 296) + 8 * (i + 2 * (i + 1))));
  result = WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(a1 + 296));
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  return result;
}
