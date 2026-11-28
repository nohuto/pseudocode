/*
 * XREFs of ?Unadvise@CTransferFallback@@W7EAAJK@Z @ 0x18016C810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __fastcall CTransferFallback::Unadvise(__int64 a1)
{
  return CAutoPlayVerb::DragLeave((LPVOID)(a1 - 8));
}
