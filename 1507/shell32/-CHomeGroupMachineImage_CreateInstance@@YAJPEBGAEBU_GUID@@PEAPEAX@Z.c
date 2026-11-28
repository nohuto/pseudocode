/*
 * XREFs of ?CHomeGroupMachineImage_CreateInstance@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18048182C
 * Callers:
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804828D0 (-GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CHomeGroupMachineImage@@QEAA@XZ @ 0x180481340 (--0CHomeGroupMachineImage@@QEAA@XZ.c)
 */

__int64 __fastcall CHomeGroupMachineImage_CreateInstance(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  int v6; // esi
  CHomeGroupMachineImage *v7; // rax
  CHomeGroupMachineImage *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  CHomeGroupMachineImage *v11; // rdi
  char **v12; // rax
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-38h]

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CHomeGroupMachineImage *)operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CHomeGroupMachineImage::CHomeGroupMachineImage(v7);
    v11 = v8;
    if ( v8 )
    {
      v12 = (char **)((char *)v8 + 40);
      v13 = -1LL;
      do
        ++v13;
      while ( a1[v13] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a1, v13, v15, v12);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(CHomeGroupMachineImage *, const struct _GUID *, void **))v11)(v11, a2, a3);
      (*(void (__fastcall **)(CHomeGroupMachineImage *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v6;
}
