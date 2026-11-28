/*
 * XREFs of CStackComposer_CreateInstance @ 0x18053C820
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CStackComposer@@QEAA@XZ @ 0x18053B934 (--0CStackComposer@@QEAA@XZ.c)
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x18053BF60 (-Release@CStackComposer@@UEAAKXZ.c)
 */

__int64 __fastcall CStackComposer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CStackComposer *v6; // rax
  CStackComposer *v7; // rax
  CStackComposer *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CStackComposer *)wil::details::heap_allocator::allocate(0x568uLL);
  if ( v6 )
  {
    v7 = CStackComposer::CStackComposer(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CStackComposer::QueryInterface'::`2'::qit, a2, a3);
      CStackComposer::Release(v8);
    }
  }
  return v5;
}
