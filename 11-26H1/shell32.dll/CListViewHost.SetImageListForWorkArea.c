/*
 * XREFs of ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z
 * Callers:
 *     _lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::SetImageListForWorkArea(CListViewHost *this, unsigned int a2, struct _IMAGELIST *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 114);
  v6 = **v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = v6(v5, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4467LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v7);
    v13 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v8;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct _IMAGELIST *, _QWORD))(*(_QWORD *)v14 + 1168LL))(
         v14,
         a2,
         5LL,
         a3,
         0LL);
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4469LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v9);
    v10 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v8;
  }
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
