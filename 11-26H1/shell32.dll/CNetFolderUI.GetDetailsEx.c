/*
 * XREFs of ?GetDetailsEx@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIShellFolder2@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellFolder2@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNetFolderUI::GetDetailsEx(
        CNetFolderUI *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0LL;
  v7 = Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder2>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
         &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\shell32\\netfldrp_ui.h",
      (const char *)(unsigned int)v7);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    return v8;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)v12 + 136LL))(
         v12,
         a2,
         a3,
         a4);
  v8 = v9;
  if ( v9 >= 0 )
  {
    v8 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    74LL,
    (__int64)"shell\\shell32\\netfldrp_ui.h",
    (const char *)(unsigned int)v9);
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
