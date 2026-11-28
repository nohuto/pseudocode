/*
 * XREFs of CDetailCategorizer_Create @ 0x180224A0C
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180220E24 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x1802202E8 (--0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x18022180C (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 */

__int64 __fastcall CDetailCategorizer_Create(struct _tagpropertykey *a1, __int64 a2, _QWORD *a3)
{
  int v6; // esi
  CDetailCategorizer *v7; // rax
  const struct _GUID *v8; // rdx
  HINSTANCE v9; // r9
  HDPA *v10; // rdi

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CDetailCategorizer *)DirectUI::HAllocAndZero((DirectUI *)0xC8);
  if ( v7 )
    v10 = (HDPA *)CDetailCategorizer::CDetailCategorizer(v7, v8, a1, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v6 = CDetailCategorizer::Initialize(v10);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(HDPA *, __int64, _QWORD *))*v10)(v10, a2, a3);
    (*((void (__fastcall **)(HDPA *))*v10 + 2))(v10);
  }
  return (unsigned int)v6;
}
