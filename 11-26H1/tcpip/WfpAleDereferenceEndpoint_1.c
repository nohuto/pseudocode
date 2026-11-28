/*
 * XREFs of WfpAleDereferenceEndpoint_1 @ 0x1400FD4F4
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x140178BC0 (WfpAlepAuthorizeListenSecureCompletion.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 */

void __fastcall WfpAleDereferenceEndpoint_1(__int64 a1)
{
  __int64 v1; // rax

  if ( gAleDebugEnabled )
  {
    v1 = *(_QWORD *)(a1 + 152);
    if ( v1 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 48));
  }
  WfpAleDecrementWaitRef(a1 + 128);
}
