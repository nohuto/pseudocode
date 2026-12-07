/*
 * XREFs of KiMcheckExitMceTailMceEnd
 * Callers:
 *     KiMcheckExit
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
__int64 KiMcheckExitMceTailMceEnd()
{
  unsigned __int64 v1; // [rsp-18h] [rbp-18h]

  __writeeflags(v1);
  __writemsr(0x17Au, 0LL);
  return ((__int64 (__fastcall *)(__int64))KiMcheckExitMceTailNmiBegin)(378LL);
}
