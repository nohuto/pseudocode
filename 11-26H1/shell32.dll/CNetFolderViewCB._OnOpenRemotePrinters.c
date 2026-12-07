/*
 * XREFs of ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CNetFolderViewCB::_OnOpenRemotePrinters(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int IDList; // ebx
  const unsigned __int16 *v5; // rdx
  struct IBindCtx *v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  struct _ITEMIDLIST_ABSOLUTE **v11; // [rsp+20h] [rbp-30h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v12; // [rsp+28h] [rbp-28h] BYREF
  char v13; // [rsp+30h] [rbp-20h]
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+38h] [rbp-18h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v15 = 0LL;
  v11 = &v15;
  v12 = 0LL;
  v13 = 1;
  IDList = CNetFolderUI::GetIDList((CNetFolderUI *)this[11].lpVtbl, &v12);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v11);
  if ( IDList >= 0 )
  {
    v14 = 0LL;
    v11 = &v14;
    v12 = 0LL;
    v13 = 1;
    IDList = ParseRelativeNameFromParentIDList((const ITEMIDLIST *)v15, v5, v6, &v12);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v11);
    if ( IDList >= 0 )
    {
      v9 = CBaseShellFolderViewCB::_BrowseObject((CBaseShellFolderViewCB *)this, v14);
      IDList = v9;
      if ( v9 >= 0 )
      {
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v14,
          0LL);
        IDList = 0;
        goto LABEL_9;
      }
      v7 = (unsigned int)v9;
      v8 = 177LL;
    }
    else
    {
      v7 = (unsigned int)IDList;
      v8 = 175LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"shell\\shell32\\netfldrcb.cpp", (const char *)v7);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v14,
      0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      171LL,
      (__int64)"shell\\shell32\\netfldrcb.cpp",
      (const char *)(unsigned int)IDList);
  }
LABEL_9:
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v15,
    0LL);
  return (unsigned int)IDList;
}
