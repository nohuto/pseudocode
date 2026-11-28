/*
 * XREFs of CQuickLinks_CreateInstance @ 0x180536500
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005EBE0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CQuickLinks@@QEAA@XZ @ 0x1805358E0 (--0CQuickLinks@@QEAA@XZ.c)
 *     ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180537920 (-QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CQuickLinks_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CQuickLinks *v6; // rax
  CISFBand *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CQuickLinks *)DirectUI::HAllocAndZero((DirectUI *)0x228);
  if ( v6 )
    v7 = CQuickLinks::CQuickLinks(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CISFBand::QueryInterface(v7, a2, a3);
    CToolBand::Release(v7);
  }
  return Interface;
}
