/*
 * XREFs of ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x1802C62A0
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1802C82A0 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1800801C4 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x180150570 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1802C646C (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x1802CF06C (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_AddStagedFilesToJolietImage(CCDBurn *this, struct IFileSystemImage *a2)
{
  int BurnStagingPath; // ebx
  unsigned __int64 v5; // rdx
  unsigned __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  struct IFsiDirectoryItem *v10; // [rsp+48h] [rbp-B8h] BYREF
  struct IStorage *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, pszPath);
  if ( BurnStagingPath >= 0 )
  {
    ppidl = 0LL;
    BurnStagingPath = SHILCreateFromPath(pszPath, &ppidl, 0LL);
    if ( BurnStagingPath >= 0 )
    {
      ppv[0] = 0LL;
      BurnStagingPath = SHBindToObject(0LL, ppidl, 0LL, &GUID_0000000b_0000_0000_c000_000000000046, (void **)ppv);
      if ( BurnStagingPath >= 0 )
      {
        v10 = 0LL;
        BurnStagingPath = ((__int64 (__fastcall *)(struct IFileSystemImage *, struct IFsiDirectoryItem **))a2->lpVtbl->get_Root)(
                            a2,
                            &v10);
        if ( BurnStagingPath >= 0 )
        {
          *((_DWORD *)this + 191) = 0;
          BurnStagingPath = CCDBurn::_AddStorageToJolietImage(this, a2, v10, ppv[0], pszPath, 0);
          if ( *((_QWORD *)this + 94) )
          {
            v8 = 0LL;
            v7 = 0LL;
            if ( (int)CCDBurn::GetSpace((CCDBurn *)((char *)this + 80), &v8, &v7) < 0
              || (v5 = *((_QWORD *)this + 94) + *((_QWORD *)this + 93) + *((_QWORD *)this + 94) / 0x14uLL, v5 <= v7) )
            {
              BurnStagingPath = -1062555360;
            }
            else
            {
              BurnStagingPath = CCDBurn::_SetDiscFullError(this, v5, v7);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      }
      ILFree(ppidl);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
    }
  }
  return (unsigned int)BurnStagingPath;
}
