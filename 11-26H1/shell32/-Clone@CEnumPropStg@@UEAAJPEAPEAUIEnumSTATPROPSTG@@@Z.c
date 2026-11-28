/*
 * XREFs of ?Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x18041E5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumPropStg@@QEAA@PEBV0@@Z @ 0x18041E000 (--0CEnumPropStg@@QEAA@PEBV0@@Z.c)
 *     ?Release@CEnumPropStg@@UEAAKXZ @ 0x18041F100 (-Release@CEnumPropStg@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumPropStg::Clone(CEnumPropStg *this, struct IEnumSTATPROPSTG **ppv)
{
  unsigned int v4; // ebx
  CEnumPropStg *v5; // rax
  CEnumPropStg *v6; // rax
  CEnumPropStg *v7; // rdi

  v4 = -2147024882;
  v5 = (CEnumPropStg *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CEnumPropStg::CEnumPropStg(v5, this);
    v7 = v6;
    if ( v6 )
    {
      v4 = QISearch(
             v6,
             &`CEnumPropStg::QueryInterface'::`2'::qit,
             &GUID_00000139_0000_0000_c000_000000000046,
             (void **)ppv);
      CEnumPropStg::Release(v7);
    }
  }
  return v4;
}
