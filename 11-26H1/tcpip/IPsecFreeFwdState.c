/*
 * XREFs of IPsecFreeFwdState @ 0x14026F708
 * Callers:
 *     IPsecDerefFwdState @ 0x140268C18 (IPsecDerefFwdState.c)
 *     IPsecCreateFwdStateHelper @ 0x14026F274 (IPsecCreateFwdStateHelper.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x14026F590 (IPsecDestroyFwdStateTokenInfo.c)
 */

unsigned __int64 __fastcall IPsecFreeFwdState(unsigned int *a1)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  IPsecDestroyFwdStateTokenInfo((__int64)a1, a1[73]);
  return WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v2);
}
