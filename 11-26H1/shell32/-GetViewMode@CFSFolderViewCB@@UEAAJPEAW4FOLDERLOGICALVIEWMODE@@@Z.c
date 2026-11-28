/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18049DD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800BBE0C (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18049DE2C (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  int v4; // edi
  enum FOLDERVIEWMODE v5; // esi
  const ITEMIDLIST *v6; // rax
  int v8; // [rsp+30h] [rbp-30h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-28h] BYREF
  GUID value; // [rsp+40h] [rbp-20h] BYREF

  v4 = -2147467259;
  v5 = FVM_DETAILS;
  v8 = 4;
  propBag = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&propBag);
  v6 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 144LL))(*((_QWORD *)this + 9));
  if ( SHGetViewStatePropertyBag(v6, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0
    && (value = 0LL, PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) >= 0)
    && (v4 = ViewModeFromSVID(&value, &v8), v4 >= 0) )
  {
    v5 = v8;
  }
  else
  {
    if ( !(unsigned int)IsOS_OS_SERVERADMINUI() )
      goto LABEL_9;
    v8 = 4;
    v4 = 0;
  }
  *a2 = LogicalViewModeFromViewMode(v5);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&propBag);
  return (unsigned int)v4;
}
