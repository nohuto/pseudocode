/*
 * XREFs of MiMarkVirtualizationFaultPageInfoFailed
 * Callers:
 *     MiAllowReadInProgress
 *     MiCheckAndSkipVirtualizationFaultIo
 *     MiCompleteSecureProcessFault
 *     MiResolveDemandZeroFault
 *     MiResolvePrivateZeroFault
 * Callees:
 *     MiGetVirtualFaultPageInfo
 */

_QWORD *__fastcall MiMarkVirtualizationFaultPageInfoFailed(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)MiGetVirtualFaultPageInfo(a1, a2 & 0xFFFFFFFFFFFFF000uLL, 2);
  if ( result )
  {
    *result |= 0x100000000000000uLL;
  }
  return result;
}
