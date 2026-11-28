/*
 * XREFs of ??1?$unique_ptr@UCLoadFileParams@@U?$default_delete@UCLoadFileParams@@@wistd@@@wistd@@QEAA@XZ @ 0x1804A4598
 * Callers:
 *     _CRichPreviewThreadData::PostLoadFileMessageToBGThread_::_1_::dtor$0 @ 0x1805D81E5 (_CRichPreviewThreadData--PostLoadFileMessageToBGThread_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wistd::unique_ptr<CLoadFileParams,wistd::default_delete<CLoadFileParams>>::~unique_ptr<CLoadFileParams,wistd::default_delete<CLoadFileParams>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x10);
}
