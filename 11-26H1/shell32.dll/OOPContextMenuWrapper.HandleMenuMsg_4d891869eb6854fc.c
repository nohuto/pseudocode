/*
 * XREFs of ?HandleMenuMsg@OOPContextMenuWrapper@@UEAAJI_K_J@Z
 * Callers:
 *     ?HandleMenuMsg@OOPContextMenuWrapper@@W7EAAJI_K_J@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOPContextMenuWrapper::HandleMenuMsg(
        OOPContextMenuWrapper *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::WRL::AgileRef *v7; // rbx
  int v8; // ebx
  int v9; // eax
  void *v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  v7 = (OOPContextMenuWrapper *)((char *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v8 = Microsoft::WRL::AgileRef::InternalResolve(v7, &GUID_000214f4_0000_0000_c000_000000000046, &v11);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, a2, a3, a4);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        567LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
