/*
 * XREFs of AssocCreateForDirectory @ 0x180261370
 * Callers:
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x18009D974 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18043C920 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     CQueryAssociations_CreateInstance @ 0x18002EE5C (CQueryAssociations_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDirectoryAssocList@@QEAA@PEBG_N@Z @ 0x18025EF94 (--0CDirectoryAssocList@@QEAA@PEBG_N@Z.c)
 */

__int64 __fastcall AssocCreateForDirectory(char *a1, char a2, __int64 a3, _QWORD *a4)
{
  CDirectoryAssocList *v8; // rax
  CDirectoryAssocList *v9; // r14
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v14; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v8 = (CDirectoryAssocList *)operator new((DirectUI *)0x268, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CDirectoryAssocList::CDirectoryAssocList(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
    v10 = CQueryAssociations_CreateInstance(v12, v11, &v14);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v14 + 24LL))(v14, (__int64)v9 + 16);
      if ( v10 >= 0 )
        v10 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v14)(v14, a3, a4);
    }
    (*(void (__fastcall **)(CDirectoryAssocList *))(*(_QWORD *)v9 + 16LL))(v9);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
