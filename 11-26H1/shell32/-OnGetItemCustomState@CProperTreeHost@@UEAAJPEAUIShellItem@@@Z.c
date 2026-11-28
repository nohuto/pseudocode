/*
 * XREFs of ?OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18006C7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x18006D7B8 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::OnGetItemCustomState(CProperTreeHost *this, struct IShellItem *a2)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, int *); // rdi
  __int64 (__fastcall *v6)(_QWORD, GUID *, int *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !IShellItem_IsPinnedToQuickAccess(a2) )
    return 0LL;
  *(_QWORD *)v13 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, int *))*((_QWORD *)this + 6);
  v6 = **v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  v7 = v6(v5, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x963,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v7);
    v11 = *(_QWORD *)v13;
    if ( *(_QWORD *)v13 )
    {
      *(_QWORD *)v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**(_QWORD **)v13 + 64LL))(
           *(_QWORD *)v13,
           a2,
           *((unsigned int *)this + 55));
    v8 = v9;
    if ( v9 >= 0 )
    {
      v12 = *(_QWORD *)v13;
      if ( *(_QWORD *)v13 )
      {
        *(_QWORD *)v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x964,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v9);
    v10 = *(_QWORD *)v13;
    if ( *(_QWORD *)v13 )
    {
      *(_QWORD *)v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v8;
}
