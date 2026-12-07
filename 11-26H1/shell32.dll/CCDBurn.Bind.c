/*
 * XREFs of ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CCDBurn::Bind(
        CCDBurn *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // ebx
  int BurnStagingPath; // ebx
  const struct _GUID *v11; // rcx
  IBindCtx *pbc; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszName[520]; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+478h] [rbp+378h]
  int v20; // [rsp+47Ch] [rbp+37Ch]
  struct _WIN32_FIND_DATAW v21; // [rsp+480h] [rbp+380h] BYREF

  v14 = 0LL;
  pbc = 0LL;
  *a5 = 0LL;
  if ( CoCreateInstance(&CLSID_CDBurnFolder, 0LL, 3u, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)&pbc) < 0 )
  {
    return (unsigned int)CCDBurn::_GetCDFolder((CCDBurn *)((char *)this - 80), a3, a2, a4, a5);
  }
  v9 = IUnknown_SetIDList((struct IUnknown *)pbc, a2);
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(IBindCtx *, GUID *, __int64 *))pbc->lpVtbl->QueryInterface)(
           pbc,
           &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
           &v14);
  }
  ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  if ( v9 < 0 )
  {
    return (unsigned int)CCDBurn::_GetCDFolder((CCDBurn *)((char *)this - 80), a3, a2, a4, a5);
  }
  else
  {
    v16 = 0LL;
    memset_0(&ppidl, 0, 0x420uLL);
    BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 26, pszName);
    if ( BurnStagingPath >= 0 )
    {
      v20 = -1;
      v19 = 19;
      memset_0(&v21.ftCreationTime, 0, 0x24CuLL);
      v21.dwFileAttributes = 19;
      ppidl = 0LL;
      if ( pszName[0] )
      {
        pbc = 0LL;
        BurnStagingPath = _CreateFileSysBindCtx(v11, &v21, &pbc);
        if ( BurnStagingPath >= 0 )
        {
          BurnStagingPath = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
          if ( BurnStagingPath >= 0 )
          {
            BurnStagingPath = CFSFolder_CreateFolder(
                                0LL,
                                (__int64)a3,
                                (__int64)a2,
                                (__int64)&ppidl,
                                (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                (__int64)&v16);
            ILFree(ppidl);
            if ( BurnStagingPath >= 0 )
            {
              BurnStagingPath = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, _QWORD, int, _DWORD))(*(_QWORD *)v14 + 104LL))(
                                  v14,
                                  &CLSID_StagingFolder,
                                  v16,
                                  0LL,
                                  65280,
                                  0);
              if ( BurnStagingPath >= 0 )
              {
                v15 = 0LL;
                LODWORD(pbc) = 0;
                BurnStagingPath = CCDBurn::_GetDriveIndexForVolumeName(
                                    (const unsigned __int16 *)this + 26,
                                    (unsigned int *)&pbc);
                if ( BurnStagingPath >= 0 )
                {
                  memset_0(&ppidl, 0, 0x420uLL);
                  PathBuildRootW(pszName, (int)pbc);
                  if ( pszName[0] )
                  {
                    v19 = 16;
                    v20 = -1;
                    BurnStagingPath = ILCreateFromPathEx((__int64)pszName, 0LL, 1LL, (__int64)&ppidl, 0LL);
                    if ( BurnStagingPath >= 0 )
                    {
                      BurnStagingPath = CFSFolder_CreateFolder(
                                          0LL,
                                          (__int64)a3,
                                          (__int64)a2,
                                          (__int64)&ppidl,
                                          (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                          (__int64)&v15);
                      ILFree(ppidl);
                      if ( BurnStagingPath >= 0 )
                      {
                        BurnStagingPath = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, _QWORD, int, _DWORD))(*(_QWORD *)v14 + 104LL))(
                                            v14,
                                            &CLSID_CDBurn,
                                            v15,
                                            0LL,
                                            64256,
                                            0);
                        if ( BurnStagingPath >= 0 )
                        {
                          BurnStagingPath = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v14)(
                                              v14,
                                              a4,
                                              a5);
                        }
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                      }
                    }
                  }
                  else
                  {
                    BurnStagingPath = -2147467259;
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
          }
        }
      }
      else
      {
        BurnStagingPath = -2147024809;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)BurnStagingPath;
}
