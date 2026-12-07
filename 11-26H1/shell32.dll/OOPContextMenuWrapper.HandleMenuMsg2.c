/*
 * XREFs of ?HandleMenuMsg2@OOPContextMenuWrapper@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOPContextMenuWrapper::HandleMenuMsg2(
        OOPContextMenuWrapper *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  Microsoft::WRL::AgileRef *v8; // rbx
  int v9; // ebx
  int v10; // eax
  void *v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0LL;
  v8 = (OOPContextMenuWrapper *)((char *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v9 = Microsoft::WRL::AgileRef::InternalResolve(v8, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, &v12);
  if ( v9 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 56LL))(
            v12,
            a2,
            a3,
            a4,
            a5);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        576LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}
