/*
 * XREFs of ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18042F638
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18015DB30 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 * Callees:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18015E5EC (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x18042F97C (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18042FAE4 (-_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskbandPin::_ProcessDestinationFile(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        const ITEMIDLIST *a3,
        int a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7)
{
  int Application; // edi
  CTaskbandPin *v11; // rcx
  int v12; // eax
  CTaskbandPin *v13; // rcx
  unsigned int v14; // r9d
  const WCHAR *FileNameW; // rax
  struct IShellItem *v16; // rcx
  int v17; // ebx
  unsigned __int16 *v18; // rcx
  unsigned __int16 *v20; // [rsp+30h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-30h] BYREF
  struct IAssociationArray *v23; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF

  LODWORD(ppidl) = a4;
  *a7 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  ppv = 0LL;
  Application = SHCreateItemFromIDList(a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( Application >= 0 )
  {
    pszStr1 = 0LL;
    (*(void (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)ppv + 136LL))(
      ppv,
      &PKEY_FileExtension,
      &pszStr1);
    if ( pszStr1 )
    {
      Application = -2147467259;
      if ( !StrCmpICW(pszStr1, L".EXE") || !StrCmpICW(pszStr1, L".MSC") )
        goto LABEL_27;
    }
    v23 = 0LL;
    Application = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IAssociationArray **))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    0LL,
                    &BHID_AssociationArray,
                    &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                    &v23);
    if ( Application < 0 )
      goto LABEL_27;
    Application = CTaskbandPin::_TryDestinationViaAppID(v11, v23, a2, a5, a6, a7);
    if ( Application >= 0
      || (v26 = 0LL,
          Application = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 64LL))(
                          v23,
                          35651598LL,
                          0LL,
                          &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                          &v26),
          Application < 0) )
    {
LABEL_26:
      (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v23 + 16LL))(v23);
LABEL_27:
      CoTaskMemFree((LPVOID)pszStr1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)Application;
    }
    pszPath = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v26 + 24LL))(
            v26,
            33619975LL,
            0LL,
            &pszPath);
    Application = v12;
    if ( ((unsigned int)ppidl & 0x20000000) != 0 )
    {
      if ( v12 < 0
        || (FileNameW = PathFindFileNameW(pszPath), CompareStringOrdinal(FileNameW, -1, L"explorer.exe", -1, 1) == 2) )
      {
        Application = CTaskbandPin::_ProcessDestinationFolder(
                        this,
                        a2,
                        (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                        v14,
                        a5,
                        a6);
LABEL_25:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        goto LABEL_26;
      }
    }
    else if ( v12 < 0 )
    {
      goto LABEL_25;
    }
    v20 = 0LL;
    Application = CTaskbandPin::_GetApplication(v13, a2, (unsigned __int16 *)pszPath, a5, a6, &v20);
    if ( Application >= 0 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar)
        && ((v16 = *a5, ppidl = 0LL, Application = SHGetIDListFromObject((IUnknown *)v16, &ppidl), Application < 0)
         || (v17 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST))(*((_QWORD *)this + 2) + 72LL))(
                     (char *)this + 16,
                     ppidl),
             ILFree(ppidl),
             v17)) )
      {
        v18 = v20;
        Application = -2147024891;
      }
      else
      {
        v18 = 0LL;
        *a7 = v20;
      }
      CoTaskMemFree(v18);
    }
    CoTaskMemFree((LPVOID)pszPath);
    goto LABEL_25;
  }
  return (unsigned int)Application;
}
