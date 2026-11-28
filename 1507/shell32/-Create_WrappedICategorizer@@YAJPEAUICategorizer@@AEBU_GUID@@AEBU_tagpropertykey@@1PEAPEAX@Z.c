/*
 * XREFs of ?Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z @ 0x180220C70
 * Callers:
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180223368 (-SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CWrappedICategorizer@@QEAA@PEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x180220464 (--0CWrappedICategorizer@@QEAA@PEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall Create_WrappedICategorizer(
        struct ICategorizer *a1,
        const struct _GUID *a2,
        struct _tagpropertykey *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v9; // esi
  CWrappedICategorizer *v10; // rax
  CWrappedICategorizer *v11; // rdi

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CWrappedICategorizer *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
  if ( v10 )
    v11 = CWrappedICategorizer::CWrappedICategorizer(v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = (**(__int64 (__fastcall ***)(CWrappedICategorizer *, const struct _GUID *, void **))v11)(v11, a4, a5);
    (*(void (__fastcall **)(CWrappedICategorizer *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
