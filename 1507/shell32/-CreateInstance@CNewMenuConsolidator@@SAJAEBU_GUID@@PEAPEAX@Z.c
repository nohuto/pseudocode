/*
 * XREFs of ?CreateInstance@CNewMenuConsolidator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18049F200
 * Callers:
 *     ?_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z @ 0x1804A00B4 (-_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CNewMenuConsolidator@@QEAA@XZ @ 0x18049EF08 (--0CNewMenuConsolidator@@QEAA@XZ.c)
 */

__int64 __fastcall CNewMenuConsolidator::CreateInstance(const struct _GUID *a1, void **a2)
{
  CNewMenuConsolidator *v3; // rax
  CNewMenuConsolidator *v4; // rdi
  unsigned int v6; // esi

  v3 = (CNewMenuConsolidator *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v3 )
    v4 = CNewMenuConsolidator::CNewMenuConsolidator(v3);
  else
    v4 = 0LL;
  if ( !v4 )
    return 2147942414LL;
  if ( *((_QWORD *)v4 + 9) && *((_QWORD *)v4 + 10) )
    v6 = (**(__int64 (__fastcall ***)(CNewMenuConsolidator *, GUID *, void **))v4)(
           v4,
           &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
           a2);
  else
    v6 = -2147467259;
  (*(void (__fastcall **)(CNewMenuConsolidator *))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
