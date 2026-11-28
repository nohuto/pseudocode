/*
 * XREFs of ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802103E4
 * Callers:
 *     CCheckDiskDialog_CreateInstance @ 0x180214F40 (CCheckDiskDialog_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCheckDiskDialog@@AEAA@XZ @ 0x18020FBEC (--0CCheckDiskDialog@@AEAA@XZ.c)
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x180212500 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  CCheckDiskDialog *v5; // rax
  CCheckDiskDialog *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CCheckDiskDialog *)DirectUI::HAllocAndZero((DirectUI *)0x130);
  if ( v5 )
    v6 = CCheckDiskDialog::CCheckDiskDialog(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &`CCheckDiskDialog::QueryInterface'::`2'::qit, riid, ppv);
    CCheckDiskDialog::Release(v6);
  }
  return v4;
}
