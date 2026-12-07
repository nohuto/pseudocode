/*
 * XREFs of ?Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall OOPContextMenuWrapper::Initialize(
        OOPContextMenuWrapper *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int inited; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IUnknown *v11; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  inited = Microsoft::WRL::AgileRef::As<IContextMenu>((OOPContextMenuWrapper *)((char *)this + 16), (void **)&v11);
  v8 = inited;
  if ( inited >= 0 )
  {
    inited = IShellExtInit_Initialize(v11, a2, a3, a4);
    v8 = inited;
    if ( inited >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 529LL;
  }
  else
  {
    v9 = 528LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
    (const char *)(unsigned int)inited);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v8;
}
