/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x1400E74D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 */

void __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  __int64 v1; // rax

  if ( gAleDebugEnabled )
  {
    v1 = *(_QWORD *)(a1 + 152);
    if ( v1 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 60));
  }
  WfpAleDecrementWaitRef(a1 + 128);
}
