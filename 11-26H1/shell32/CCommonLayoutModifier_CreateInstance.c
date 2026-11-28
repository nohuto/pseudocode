/*
 * XREFs of CCommonLayoutModifier_CreateInstance @ 0x1801A6810
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCommonLayoutModifier@@QEAA@XZ @ 0x1801A6884 (--0CCommonLayoutModifier@@QEAA@XZ.c)
 *     ?Release@CCommonLayoutModifier@@UEAAKXZ @ 0x1801BED20 (-Release@CCommonLayoutModifier@@UEAAKXZ.c)
 */

__int64 __fastcall CCommonLayoutModifier_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCommonLayoutModifier *v6; // rax
  CCommonLayoutModifier *v8; // rax
  CCommonLayoutModifier *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonLayoutModifier *)operator new(0x18uLL);
  if ( v6 )
  {
    v8 = CCommonLayoutModifier::CCommonLayoutModifier(v6);
    v9 = v8;
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_1805FA268, a2, a3);
      CCommonLayoutModifier::Release(v9);
    }
  }
  return v5;
}
