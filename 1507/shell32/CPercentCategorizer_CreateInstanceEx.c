/*
 * XREFs of CPercentCategorizer_CreateInstanceEx @ 0x180224D8C
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180220E24 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CFreeSpaceCategorizer_CreateInstance @ 0x180224B80 (CFreeSpaceCategorizer_CreateInstance.c)
 *     CPercentCategorizer_CreateInstance @ 0x180224D50 (CPercentCategorizer_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CPercentCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@1HHH@Z @ 0x180220354 (--0CPercentCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@1HHH@Z.c)
 */

__int64 __fastcall CPercentCategorizer_CreateInstanceEx(
        struct _tagpropertykey *a1,
        struct _tagpropertykey *a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v11; // esi
  const struct _GUID *v12; // rdx
  CPercentCategorizer *v13; // rcx
  CPercentCategorizer *v14; // rdi

  v11 = -2147024882;
  *a7 = 0LL;
  v13 = (CPercentCategorizer *)DirectUI::HAllocAndZero((DirectUI *)0xB8);
  if ( v13 )
    v14 = CPercentCategorizer::CPercentCategorizer(v13, v12, a1, a2, a3, a4, a5);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v11 = (**(__int64 (__fastcall ***)(CPercentCategorizer *, __int64, _QWORD *))v14)(v14, a6, a7);
    (*(void (__fastcall **)(CPercentCategorizer *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v11;
}
