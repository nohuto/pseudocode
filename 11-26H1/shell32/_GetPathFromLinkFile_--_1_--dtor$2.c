/*
 * XREFs of _GetPathFromLinkFile_::_1_::dtor$2 @ 0x1805D8209
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPathFromLinkFile_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(a2 + 96);
}
