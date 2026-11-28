/*
 * XREFs of AssocCreateForFile @ 0x18002ED74
 * Callers:
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18009D730 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18043A0B4 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18043C920 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     AssocCreateListForFile @ 0x18002EC34 (AssocCreateListForFile.c)
 *     CQueryAssociations_CreateInstance @ 0x18002EE5C (CQueryAssociations_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x1800779A0 (-SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocCreateForFile(LPCWSTR psz, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // r8
  int ListForFile; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int (*v12)(CAssocArray *__hidden, struct IAssociationList *); // rdi
  int v13; // eax
  CAssocArray *v15; // [rsp+20h] [rbp-20h] BYREF
  struct IAssociationList *v16; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
  ListForFile = AssocCreateListForFile(psz, a2, v8, (void **)&v16);
  if ( ListForFile >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
    ListForFile = CQueryAssociations_CreateInstance(v11, v10, &v15);
    if ( ListForFile >= 0 )
    {
      v12 = *(int (**)(CAssocArray *__hidden, struct IAssociationList *))(*(_QWORD *)v15 + 24LL);
      if ( v12 == CAssocArray::SetList )
        v13 = CAssocArray::SetList(v15, v16);
      else
        v13 = ((__int64 (__fastcall *)(CAssocArray *, struct IAssociationList *))v12)(v15, v16);
      ListForFile = v13;
      if ( v13 >= 0 )
        ListForFile = (**(__int64 (__fastcall ***)(CAssocArray *, __int64, _QWORD *))v15)(v15, a3, a4);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
  return (unsigned int)ListForFile;
}
