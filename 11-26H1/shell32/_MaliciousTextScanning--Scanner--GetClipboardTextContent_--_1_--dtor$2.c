/*
 * XREFs of _MaliciousTextScanning::Scanner::GetClipboardTextContent_::_1_::dtor$2 @ 0x1805D4657
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MaliciousTextScanning::Scanner::GetClipboardTextContent_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::unique_hglobal_locked::~unique_hglobal_locked((void **)(a2 + 32));
}
