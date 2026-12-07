/*
 * XREFs of IPsecDestroyFwdStateTokenInfo
 * Callers:
 *     IPsecFreeFwdState
 *     IPsecUpdateFwdStateTokenInfo
 * Callees:
 *     WfpAleReleaseTokenInformationById
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPsecDestroyFwdStateTokenInfo(__int64 a1, unsigned int a2)
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    WfpAleReleaseTokenInformationById((_DWORD *)(*(_QWORD *)(a1 + 296) + 8 * (i + 2 * (i + 1))));
  }
  result = WfpNamedPoolFree('kotI', (PVOID *)(a1 + 296));
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  return result;
}
