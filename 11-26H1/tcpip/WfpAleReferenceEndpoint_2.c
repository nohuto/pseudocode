/*
 * XREFs of WfpAleReferenceEndpoint_2 @ 0x1400AF674
 * Callers:
 *     WfpAlePendOperation @ 0x1400AED60 (WfpAlePendOperation.c)
 *     WfpAleCompleteOperation @ 0x1401164E0 (WfpAleCompleteOperation.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall WfpAleReferenceEndpoint_2(__int64 a1)
{
  __int64 v1; // rax

  if ( gAleDebugEnabled )
  {
    v1 = *(_QWORD *)(a1 + 152);
    if ( v1 != 0xBADBADFABADBADFAuLL )
      _InterlockedAdd((volatile signed __int32 *)(v1 + 48), 1u);
  }
  return WfpAleIncrementWaitRefEx(a1 + 128, 1LL);
}
