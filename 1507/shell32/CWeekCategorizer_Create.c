/*
 * XREFs of CWeekCategorizer_Create @ 0x1802250F8
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180220E24 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x18051C15C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CWeekCategorizer_Create(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // esi
  CBaseCategorizer *v5; // rax
  HINSTANCE v6; // r9
  CBaseCategorizer *v7; // rdi
  unsigned int v9; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CBaseCategorizer *)DirectUI::HAllocAndZero((DirectUI *)0x98);
  v7 = v5;
  if ( v5 )
  {
    CBaseCategorizer::CBaseCategorizer(v5, &CLSID_WeekCategorizer, &PKEY_Week, v6, v9);
    *((_QWORD *)v7 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v7 = &CWeekCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v7 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v4 = (**(__int64 (__fastcall ***)(CBaseCategorizer *, __int64, _QWORD *))v7)(v7, a1, a2);
    (*(void (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
