/*
 * XREFs of RtlEnoughStackSpaceForStackCapture
 * Callers:
 *     IovpLogStackTrace
 *     ViPtLogPoolTraceWrapper
 * Callees:
 *     KeGetCurrentStackPointer
 *     RtlpGetStackLimits
 */

_BOOL8 RtlEnoughStackSpaceForStackCapture()
{
  char *v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0LL;
  return RtlpGetStackLimits(&v1, &v2) && (unsigned __int64)(KeGetCurrentStackPointer() - v1) >= 0xE30;
}
