/*
 * XREFs of ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callers:
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z
 * Callees:
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_CreateWithObjectParam_4
 *     BindCtx_RegisterFolderEnumMode
 *     SHFullIDListFromFolderAndRelativeItem
 */

__int64 __fastcall GetIDListAndUserFromPayload(
        IUnknown *a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        LPITEMIDLIST *a6,
        _QWORD *a7)
{
  int UsersFilesDescriptionFromPayload; // ebx
  int v10; // eax
  __int64 v11; // rdx
  const wchar_t *v12; // rax
  LPITEMIDLIST v13; // r14
  void *v14; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  LPVOID pv; // [rsp+40h] [rbp-51h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v19[4]; // [rsp+50h] [rbp-41h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp-21h] BYREF
  struct IUnknown *v21; // [rsp+78h] [rbp-19h] BYREF
  LPBC v22; // [rsp+80h] [rbp-11h] BYREF

  *a6 = 0LL;
  if ( a7 )
  {
    *a7 = 0LL;
  }
  v21 = 0LL;
  UsersFilesDescriptionFromPayload = GetUsersFilesDescriptionFromPayload(
                                       a2,
                                       a3,
                                       a4,
                                       (const struct _GUID *)a4,
                                       (void **)&v21);
  if ( UsersFilesDescriptionFromPayload >= 0 )
  {
    pv = 0LL;
    UsersFilesDescriptionFromPayload = IUnknown_GetOwnerDisplayName(v21, (unsigned __int16 **)&pv);
    if ( UsersFilesDescriptionFromPayload >= 0 )
    {
      pidl = 0LL;
      if ( a5 )
      {
        v19[0] = L"UsersFilesDescription";
        v19[1] = v21;
        v12 = L"GHOSTED:1";
        if ( a5 != 1 )
        {
          v12 = L"GHOSTED:0";
        }
        v19[2] = v12;
        v19[3] = 0LL;
        v10 = BindCtx_RegisterObjectParams(
                (struct IBindCtx *)a5,
                (const struct BINDCTX_PARAM *)v19,
                2u,
                (struct IBindCtx **)&pidl);
      }
      else
      {
        v10 = BindCtx_CreateWithObjectParam_4(0LL, (CDummyUnknown *)v21, (__int64 *)&pidl);
      }
      UsersFilesDescriptionFromPayload = v10;
      if ( v10 < 0 )
      {
        v14 = pv;
      }
      else
      {
        v13 = pidl;
        v22 = 0LL;
        UsersFilesDescriptionFromPayload = BindCtx_RegisterFolderEnumMode((IBindCtx *)pidl, v11, &v22);
        if ( UsersFilesDescriptionFromPayload < 0 )
        {
          v14 = pv;
        }
        else
        {
          hMem = 0LL;
          v14 = pv;
          UsersFilesDescriptionFromPayload = GetOtherUsersParsingName(
                                               a2,
                                               (const unsigned __int16 *)pv,
                                               (unsigned __int16 **)&hMem);
          if ( UsersFilesDescriptionFromPayload >= 0 )
          {
            QueryInterface = a1->lpVtbl[1].QueryInterface;
            pidl = 0LL;
            UsersFilesDescriptionFromPayload = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPBC, HLOCAL, _QWORD, LPITEMIDLIST *, _QWORD))QueryInterface)(
                                                 a1,
                                                 0LL,
                                                 v22,
                                                 hMem,
                                                 0LL,
                                                 &pidl,
                                                 0LL);
            if ( UsersFilesDescriptionFromPayload >= 0 )
            {
              UsersFilesDescriptionFromPayload = SHFullIDListFromFolderAndRelativeItem(a1, pidl, a6);
              if ( UsersFilesDescriptionFromPayload >= 0 && a7 )
              {
                *a7 = v14;
                v14 = 0LL;
              }
              ILFree(pidl);
            }
            LocalFree(hMem);
          }
          ((void (__fastcall *)(LPBC))v22->lpVtbl->Release)(v22);
        }
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v13->mkid.cb + 16LL))(v13);
      }
      CoTaskMemFree(v14);
    }
    ((void (__fastcall *)(struct IUnknown *))v21->lpVtbl->Release)(v21);
  }
  return (unsigned int)UsersFilesDescriptionFromPayload;
}
