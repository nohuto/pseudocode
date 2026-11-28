/*
 * XREFs of ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18007FBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18007FAB0 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1800801C4 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180080354 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180080430 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::Bind(
        CCDBurn *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // ebx
  unsigned int v10; // r8d
  HRESULT BurnStagingPath; // ebx
  struct IBindCtx *v12; // rcx
  __int64 *v14; // [rsp+28h] [rbp-D8h]
  __int64 *v15; // [rsp+28h] [rbp-D8h]
  IBindCtx *pbc; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszName[520]; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+478h] [rbp+378h]
  int v23; // [rsp+47Ch] [rbp+37Ch]
  struct _WIN32_FIND_DATAW v24; // [rsp+480h] [rbp+380h] BYREF

  v17 = 0LL;
  pbc = 0LL;
  *a5 = 0LL;
  if ( CoCreateInstance(&CLSID_CDBurnFolder, 0LL, 3u, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)&pbc) < 0 )
    return (unsigned int)CCDBurn::_GetCDFolder((CCDBurn *)((char *)this - 80), a3, a2, a4, a5);
  v9 = IUnknown_SetIDList((struct IUnknown *)pbc, a2);
  if ( v9 >= 0 )
    v9 = ((__int64 (__fastcall *)(IBindCtx *, GUID *, __int64 *))pbc->lpVtbl->QueryInterface)(
           pbc,
           &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
           &v17);
  ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  if ( v9 < 0 )
  {
    return (unsigned int)CCDBurn::_GetCDFolder((CCDBurn *)((char *)this - 80), a3, a2, a4, a5);
  }
  else
  {
    v19 = 0LL;
    memset_0(&ppidl, 0, 0x420uLL);
    BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 26, pszName, v10);
    if ( BurnStagingPath >= 0 )
    {
      v23 = -1;
      v22 = 19;
      memset_0(&v24.ftCreationTime, 0, 0x24CuLL);
      v24.dwFileAttributes = 19;
      ppidl = 0LL;
      if ( pszName[0] )
      {
        pbc = 0LL;
        BurnStagingPath = _CreateFileSysBindCtx(v12, &v24, &pbc);
        if ( BurnStagingPath >= 0 )
        {
          BurnStagingPath = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
          if ( BurnStagingPath >= 0 )
          {
            v14 = &v19;
            BurnStagingPath = CFSFolder_CreateFolder(0LL, a3, a2, &ppidl, &GUID_000214e6_0000_0000_c000_000000000046);
            ILFree(ppidl);
            if ( BurnStagingPath >= 0 )
            {
              LODWORD(v14) = 0;
              BurnStagingPath = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, _QWORD, int, __int64 *))(*(_QWORD *)v17 + 104LL))(
                                  v17,
                                  &CLSID_StagingFolder,
                                  v19,
                                  0LL,
                                  65280,
                                  v14);
              if ( BurnStagingPath >= 0 )
              {
                v18 = 0LL;
                LODWORD(pbc) = 0;
                BurnStagingPath = CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 26, (int *)&pbc);
                if ( BurnStagingPath >= 0 )
                {
                  memset_0(&ppidl, 0, 0x420uLL);
                  PathBuildRootW(pszName, (int)pbc);
                  if ( pszName[0] )
                  {
                    v22 = 16;
                    v23 = -1;
                    BurnStagingPath = ILCreateFromPathEx(pszName, 0LL, 1LL, &ppidl, 0LL);
                    if ( BurnStagingPath >= 0 )
                    {
                      v15 = &v18;
                      BurnStagingPath = CFSFolder_CreateFolder(
                                          0LL,
                                          a3,
                                          a2,
                                          &ppidl,
                                          &GUID_000214e6_0000_0000_c000_000000000046);
                      ILFree(ppidl);
                      if ( BurnStagingPath >= 0 )
                      {
                        LODWORD(v15) = 0;
                        BurnStagingPath = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, _QWORD, int, __int64 *))(*(_QWORD *)v17 + 104LL))(
                                            v17,
                                            &CLSID_CDBurn,
                                            v18,
                                            0LL,
                                            64256,
                                            v15);
                        if ( BurnStagingPath >= 0 )
                          BurnStagingPath = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v17)(
                                              v17,
                                              a4,
                                              a5);
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                      }
                    }
                  }
                  else
                  {
                    BurnStagingPath = -2147467259;
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
        }
      }
      else
      {
        BurnStagingPath = -2147024809;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)BurnStagingPath;
}
