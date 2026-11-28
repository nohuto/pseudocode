/*
 * XREFs of _Microsoft::Diagnostics::Utils::SetTokenAclOnFile_::_1_::dtor$0 @ 0x1800DEC1D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Microsoft::Diagnostics::Utils::SetTokenAclOnFile_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>((void **)(a2 + 64));
}
