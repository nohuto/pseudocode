/*
 * XREFs of CQuickLinks_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CQuickLinks@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CQuickLinks@@UEAAKXZ
 */

__int64 __fastcall CQuickLinks_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CQuickLinks *v6; // rax
  CISFBand *v7; // rax
  CQuickLinks *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CQuickLinks *)wil::details::heap_allocator::allocate(0x230uLL);
  if ( v6 )
  {
    v7 = CQuickLinks::CQuickLinks(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CISFBand::QueryInterface(v7, a2, a3);
      CQuickLinks::Release(v8);
    }
  }
  return Interface;
}
