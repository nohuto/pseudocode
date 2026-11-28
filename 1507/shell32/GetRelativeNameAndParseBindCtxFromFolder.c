/*
 * XREFs of GetRelativeNameAndParseBindCtxFromFolder @ 0x1804E8004
 * Callers:
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FD548 (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18027AF90 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C4CEC (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FB9E8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180438FC0 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180104BE4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     DisplayNameOfAsString @ 0x18010A79C (DisplayNameOfAsString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1804E7ADC (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804EFC54 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall GetRelativeNameAndParseBindCtxFromFolder(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IShellFolder **),
        const ITEMIDLIST *a2,
        char **a3,
        struct IBindCtx **a4)
{
  int ParsingBindCtx; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  BOOL *SecuritySet; // [rsp+20h] [rbp-B9h]
  IShellFolder *psf; // [rsp+30h] [rbp-A9h] BYREF
  struct _ITEMID_CHILD *v14; // [rsp+38h] [rbp-A1h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-99h] BYREF
  BOOL v16[2]; // [rsp+48h] [rbp-91h] BYREF
  _WORD v17[68]; // [rsp+50h] [rbp-89h] BYREF
  const WCHAR *v18; // [rsp+D8h] [rbp-1h]
  int v19; // [rsp+E0h] [rbp+7h]

  *a3 = 0LL;
  *a4 = 0LL;
  ParsingBindCtx = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &psf);
  if ( ParsingBindCtx >= 0 )
  {
    v17[0] = 0;
    v18 = v17;
    v19 = 65;
    while ( 1 )
    {
      ParsingBindCtx = SHILCloneFirst(a2, (LPITEMIDLIST *)&v14);
      if ( ParsingBindCtx >= 0 )
      {
        ParsingBindCtx = DisplayNameOfAsString(psf, (const ITEMIDLIST *)v14, 0x8001u, (LPWSTR *)&pv);
        if ( ParsingBindCtx >= 0 )
        {
          if ( *v18 )
            ParsingBindCtx = ShStrW::Append((ShStrW *)v17, L"\\", 0xFFFFFFFF);
          if ( ParsingBindCtx >= 0 )
          {
            ParsingBindCtx = ShStrW::Append((ShStrW *)v17, (const unsigned __int16 *)pv, 0xFFFFFFFF);
            if ( ParsingBindCtx >= 0 )
            {
              a2 = (const ITEMIDLIST *)((char *)a2 + a2->mkid.cb);
              if ( a2 && a2->mkid.cb )
              {
                SecuritySet = v16;
                ParsingBindCtx = ((__int64 (__fastcall *)(IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *))psf->lpVtbl->BindToObject)(
                                   psf,
                                   v14,
                                   0LL,
                                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1);
                if ( ParsingBindCtx >= 0 )
                {
                  ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
                  psf = *(IShellFolder **)v16;
                }
              }
              else
              {
                ParsingBindCtx = GetParsingBindCtx(psf, (const ITEMIDLIST *)v14, 1, a4);
              }
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v14);
      }
      if ( !a2 || !a2->mkid.cb )
        break;
      if ( ParsingBindCtx < 0 )
        goto LABEL_25;
    }
    if ( ParsingBindCtx >= 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v18[v10] );
      ParsingBindCtx = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v18, v10, (__int64)SecuritySet, a3);
      if ( ParsingBindCtx < 0 )
      {
        ((void (__fastcall *)(struct IBindCtx *))(*a4)->lpVtbl->Release)(*a4);
        *a4 = 0LL;
      }
    }
LABEL_25:
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    ShStrW::Reset((ShStrW *)v17);
  }
  return (unsigned int)ParsingBindCtx;
}
