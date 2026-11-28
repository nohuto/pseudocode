/*
 * XREFs of CDropListControl_CreateInstance @ 0x180300D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180009FC0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A1F0 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CEnumeratedDropListControl@@QEAA@XZ @ 0x1802FBA58 (--0CEnumeratedDropListControl@@QEAA@XZ.c)
 */

__int64 __fastcall CDropListControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CEnumeratedDropListControl *v6; // rax
  CPropertyControlBase *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CEnumeratedDropListControl *)DirectUI::HAllocAndZero((DirectUI *)0x178);
  if ( v6 )
    v7 = CEnumeratedDropListControl::CEnumeratedDropListControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
