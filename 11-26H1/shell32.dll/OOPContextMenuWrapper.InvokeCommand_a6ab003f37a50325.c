/*
 * XREFs of ?InvokeCommand@OOPContextMenuWrapper@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     ?InvokeCommand@OOPContextMenuWrapper@@W7EAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@OOPContextMenuWrapper@@WBA@EAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall OOPContextMenuWrapper::InvokeCommand(OOPContextMenuWrapper *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  void *v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IContextMenu>((OOPContextMenuWrapper *)((char *)this + 40), &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)v7 + 32LL))(v7, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 550LL;
  }
  else
  {
    v5 = 549LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v4;
}
