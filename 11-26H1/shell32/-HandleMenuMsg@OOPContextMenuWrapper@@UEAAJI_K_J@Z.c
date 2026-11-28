/*
 * XREFs of ?HandleMenuMsg@OOPContextMenuWrapper@@UEAAJI_K_J@Z @ 0x1802E0120
 * Callers:
 *     ?HandleMenuMsg@OOPContextMenuWrapper@@W7EAAJI_K_J@Z @ 0x1802E01E0 (-HandleMenuMsg@OOPContextMenuWrapper@@W7EAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801534A8 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x237,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
