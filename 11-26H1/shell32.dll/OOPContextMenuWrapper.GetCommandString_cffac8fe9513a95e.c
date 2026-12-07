/*
 * XREFs of ?GetCommandString@OOPContextMenuWrapper@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     ?GetCommandString@OOPContextMenuWrapper@@W7EAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@OOPContextMenuWrapper@@WBA@EAAJ_KIPEAIPEADI@Z
 * Callees:
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall OOPContextMenuWrapper::GetCommandString(
        OOPContextMenuWrapper *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  void *v13; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = 0LL;
  v9 = Microsoft::WRL::AgileRef::As<IContextMenu>((OOPContextMenuWrapper *)((char *)this + 40), &v13);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)v13 + 40LL))(
            v13,
            a2,
            a3,
            a4,
            a5,
            a6);
    if ( v11 >= 0 )
    {
      v10 = 0;
    }
    else
    {
      v10 = v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      557LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v10;
}
