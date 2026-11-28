/*
 * XREFs of ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x1802C53E8
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802C3090 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CMergedFolder::_CreateFolderBindCtx(CMergedFolder *this, struct IBindCtx *a2, struct IBindCtx **a3)
{
  void *v4; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v5; // [rsp+30h] [rbp-268h] BYREF

  *a3 = 0LL;
  if ( (int)GetObjectFromBindCtx(a2, L"File System Bind Data", &GUID_01e18d10_4d8b_11d2_855d_006008059367, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, struct _WIN32_FIND_DATAW *))(*(_QWORD *)v4 + 32LL))(v4, &v5) >= 0 )
    {
      v5.dwFileAttributes = 16;
      _CreateFileSysBindCtx(0LL, &v5, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
