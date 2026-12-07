/*
 * XREFs of CsrFreeCaptureBuffer
 * Callers:
 *     CsrpClientConnectToServer
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL __fastcall CsrFreeCaptureBuffer(PVOID BaseAddress)
{
  LOGICAL result; // eax

  if ( !LdrpIsSecureProcess )
  {
    return RtlFreeHeap_0(CsrPortHeap, 0, BaseAddress);
  }
  return result;
}
