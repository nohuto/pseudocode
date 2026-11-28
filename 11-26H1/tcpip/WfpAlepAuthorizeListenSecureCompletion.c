/*
 * XREFs of WfpAlepAuthorizeListenSecureCompletion @ 0x140178BC0
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAleDereferenceEndpoint_1 @ 0x1400FD4F4 (WfpAleDereferenceEndpoint_1.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 */

void __fastcall WfpAlepAuthorizeListenSecureCompletion(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int16 v4; // dx

  v2 = *(_QWORD *)(a1 + 16);
  LODWORD(v3) = a2;
  v4 = *(_WORD *)(a1 + 228);
  if ( *(_WORD *)(a1 + 226) == v4
    || (*(_WORD *)(a1 + 226) = v4,
        (v3 = WfpAleSecureSocketAdd(v2, v4, (__int64)WfpAlepAuthorizeListenSecureCompletion, a1, 0LL)) != 0) )
  {
    WfpAlepAuthorizeCompletionCommon(a1, v3);
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
  }
  else
  {
    WfpAleDereferenceEndpoint_1(v2);
  }
}
