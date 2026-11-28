/*
 * XREFs of WfpAleFree @ 0x1401032D0
 * Callers:
 *     WfpAleFreeTokenInformation @ 0x1400ACDFC (WfpAleFreeTokenInformation.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1401030C4 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x140264AC4 (WfpAleAcquireFqbnFromToken.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

void __fastcall WfpAleFree(int a1, __int64 a2, void *a3)
{
  int LockArray_high; // ecx
  struct _LOOKASIDE_LIST_EX *v5; // rdi
  void *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  if ( a1 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = (struct _LOOKASIDE_LIST_EX *)(a2 + (((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7) | 0x40));
    if ( !*(_BYTE *)(((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7) + a2 + 176) )
      PplpLazyInitializeLookasideList(a2, a2 + (((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7) | 0x40));
    ExFreeToLookasideListEx(v5, a3);
  }
  else
  {
    WfpPoolFree(&v6);
  }
}
