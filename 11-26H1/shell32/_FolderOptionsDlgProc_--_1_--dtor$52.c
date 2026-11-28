/*
 * XREFs of _FolderOptionsDlgProc_::_1_::dtor$52 @ 0x1805D0E2A
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall FolderOptionsDlgProc_::_1_::dtor_52(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 104) + 10LL) )
  {
    *(_QWORD *)(a2 + 768) = 32LL;
    *(_QWORD *)(a2 + 776) = *(_QWORD *)(a2 + 104);
    operator delete(*(void **)(a2 + 776), *(const struct std::nothrow_t **)(a2 + 768));
  }
}
