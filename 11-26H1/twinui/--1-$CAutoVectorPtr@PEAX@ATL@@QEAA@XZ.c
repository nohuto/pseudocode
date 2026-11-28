/*
 * XREFs of ??1?$CAutoVectorPtr@PEAX@ATL@@QEAA@XZ @ 0x180342D98
 * Callers:
 *     _IsPropertyStringValueRegExMatch_::_1_::dtor$4 @ 0x1803C987C (_IsPropertyStringValueRegExMatch_--_1_--dtor$4.c)
 *     _IsPropertyStringValueRegExMatch_::_1_::dtor$5 @ 0x1803C9892 (_IsPropertyStringValueRegExMatch_--_1_--dtor$5.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall ATL::CAutoVectorPtr<void *>::~CAutoVectorPtr<void *>(void **a1, const struct std::nothrow_t *a2)
{
  operator delete(*a1, a2);
  *a1 = 0LL;
}
