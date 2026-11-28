/*
 * XREFs of ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x18041E660
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumSetStg@@QEAA@PEBV0@@Z @ 0x18041E0E8 (--0CEnumSetStg@@QEAA@PEBV0@@Z.c)
 *     ?Release@CEnumSetStg@@UEAAKXZ @ 0x18041F150 (-Release@CEnumSetStg@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumSetStg::Clone(CEnumSetStg *this, struct IEnumSTATPROPSETSTG **ppv)
{
  CEnumSetStg *v4; // rax
  CEnumSetStg *v5; // rax
  CEnumSetStg *v6; // rdi
  unsigned int v7; // ebx

  v4 = (CEnumSetStg *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CEnumSetStg::CEnumSetStg(v4, this), (v6 = v5) != 0LL) )
  {
    v7 = QISearch(
           v5,
           &`CEnumSetStg::QueryInterface'::`2'::qit,
           &GUID_0000013b_0000_0000_c000_000000000046,
           (void **)ppv);
    CEnumSetStg::Release(v6);
  }
  else
  {
    *ppv = 0LL;
    return (unsigned int)-2147287032;
  }
  return v7;
}
