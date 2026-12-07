/*
 * XREFs of ?QueryContextMenu@OOPContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     ?QueryContextMenu@OOPContextMenuWrapper@@W7EAAJPEAUHMENU__@@IIII@Z
 *     ?QueryContextMenu@OOPContextMenuWrapper@@WBA@EAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall OOPContextMenuWrapper::QueryContextMenu(
        OOPContextMenuWrapper *this,
        HMENU a2,
        unsigned int a3,
        UINT a4,
        UINT a5,
        unsigned int a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // edi
  void *v16; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = 0LL;
  v10 = Microsoft::WRL::AgileRef::As<IContextMenu>((OOPContextMenuWrapper *)((char *)this + 40), &v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 537LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(void *, HMENU, _QWORD, _QWORD, UINT, unsigned int))(*(_QWORD *)v16 + 24LL))(
          v16,
          a2,
          a3,
          a4,
          a5,
          a6);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 541LL;
    goto LABEL_5;
  }
  v13 = OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls(this, a2, a4, a5);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      542LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v13);
    v11 = v14;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v11;
}
