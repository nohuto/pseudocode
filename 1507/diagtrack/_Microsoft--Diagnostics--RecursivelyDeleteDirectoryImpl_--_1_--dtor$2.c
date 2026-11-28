/*
 * XREFs of _Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl_::_1_::dtor$2 @ 0x1800DEF4A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>((void **)(a2 + 32));
}
