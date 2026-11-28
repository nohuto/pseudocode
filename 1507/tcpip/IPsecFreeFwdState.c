/*
 * XREFs of IPsecFreeFwdState @ 0x1C020458C
 * Callers:
 *     IPsecCreateFwdStateHelper @ 0x1C0204134 (IPsecCreateFwdStateHelper.c)
 *     IPsecDerefFwdState @ 0x1C02043CC (IPsecDerefFwdState.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C01542B8 (WfpFreeToNPagedLookAsideList.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0204430 (IPsecDestroyFwdStateTokenInfo.c)
 */

unsigned __int64 __fastcall IPsecFreeFwdState(unsigned int *a1)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  IPsecDestroyFwdStateTokenInfo((__int64)a1, a1[73]);
  return WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v2);
}
